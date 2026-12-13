/*
Copyright (C) 2026 ItsJokerZz

This program is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License as published by the
Free Software Foundation; either version 3, or (at your option) any
later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; see the file COPYING. If not, see
<http://www.gnu.org/licenses/>.
*/

#include "globals.h"
#include "system_includes.h"
#include "version.h"
#include "xml.h"

#include "defs.h"
#include "funcs.h"
#include "toolbox_internal.h"

namespace {
constexpr const char *credit_lines[] = {
    "Inovare Desbloqueio",
    "Emerson Dev",
    "WhatsApp: 91 98469-8653",
    "Chame no WhatsApp para entrar no grupo",
    "de suporte, bugs e sugestoes.",
    "Doacoes via Pix (CPF): 91 98407-4247"};
    // v6 removido
    // v6 removido

constexpr const char *tester_lines[] = {
    "Para atualizar, abra pelo navegador do PS4:",
    "emersonjosielmrx.github.io/inovare"};
    // v6 removido

constexpr const char *reference_lines[] = {
    "Inovare Desbloqueio - PS4 Jailbreak",
    "Contato: Emerson Dev",
    "WhatsApp e grupo: 91 98469-8653",
    "Pix doacoes: 91 98407-4247"};

void append_lines(XMLDocument &doc, XMLElement *list, const char *prefix,
                  const std::vector<std::string> &lines, bool centered = true) {
  if (centered)
    list->SetAttribute("style", "center");

  for (size_t i = 0; i < lines.size(); i++) {
#ifdef __ORBIS__
    if (i > 0)
      add_label(doc, list,
                (std::string(prefix) + "_spacing" + std::to_string(i)).c_str(),
                "\xC2\xA0", centered);
#endif

    add_label(doc, list, (std::string(prefix) + std::to_string(i + 1)).c_str(),
              lines[i].c_str(), centered);
  }
}
}

void append_about_page(XMLDocument &doc, XMLElement *list, const char *page) {
  std::vector<std::string> lines;

  if (!strcmp(page, "id_credits")) {
    lines.push_back(std::string("Inovare Desbloqueio - PS4"));
    lines.push_back(std::string("Emerson Dev  -  WhatsApp 91 98469-8653"));
    lines.push_back(std::string("Pix para doacoes: 91 98407-4247"));
  } else if (!strcmp(page, "id_about_credits")) {
    lines.assign(std::begin(credit_lines), std::end(credit_lines));
  } else if (!strcmp(page, "id_about_testers")) {
    lines.assign(std::begin(tester_lines), std::end(tester_lines));
  } else if (!strcmp(page, "id_about_references")) {
    lines.assign(std::begin(reference_lines), std::end(reference_lines));
  } else {
    return;
  }

  append_lines(doc, list, page, lines, strcmp(page, "id_credits") != 0);
}

void append_qr_text(XMLDocument &doc, XMLElement *list, const char *page) {
  if (strcmp(page, "id_qr_support"))
    return;

#ifdef __ORBIS__
  constexpr size_t reserved = 8;
#endif
#ifdef __PROSPERO__
  constexpr size_t reserved = 4;
#endif

  static const char *const lines[] = {
      "Suporte, bugs e sugestoes:",
      // v6 removido
      "WhatsApp 91 98469-8653 (chame para entrar no grupo)",
      // v6 removido
      "Doacoes via Pix (CPF): 91 98407-4247",
      // v6 removido
      "Atualizar: emersonjosielmrx.github.io/inovare"};
      // v6 removido

  list->SetAttribute("style", "center");

  for (size_t i = 0; i < reserved; i++)
    add_label(doc, list,
              i == 0 ? "id_qr_board"
                     : ("id_qr_gap" + std::to_string(i)).c_str(),
              "\xC2\xA0", true);

  for (size_t i = 0; i < sizeof(lines) / sizeof(lines[0]); i++) {
#ifdef __ORBIS__
    if (i > 0)
      add_label(doc, list, ("id_qr_space" + std::to_string(i)).c_str(), " ",
                true);
#endif

    add_label(doc, list, ("id_qr_text" + std::to_string(i + 1)).c_str(),
              lines[i], true);
  }
}
