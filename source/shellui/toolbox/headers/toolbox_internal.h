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

#pragma once

#include "globals.h"
#include "shellui.h"
#include "system_includes.h"
#include "xml.h"

#include "defs.h"
#include "funcs.h"
#include "helpers.h"

struct ToolboxItem {
  const char *parent;
  const char *id;
  const char *title;
  const char *type;
  const char *detail;
  const char *icon;
};

#ifdef __ORBIS__
inline constexpr const char *kDebugSettingsFile =
    "DebugSettings/data/debug_settings.xml";
#define SHARE_BUTTON "Share"
#endif

#ifdef __PROSPERO__
inline constexpr const char *kDebugSettingsFile = "stock_debug_settings.xml";
#define SHARE_BUTTON "Create"
#endif

inline constexpr size_t kMaxRows = 64;

inline constexpr ToolboxItem toolbox_items[] = {
    {"", "id_pkg_installer", "Instalador de Pacotes", "setting_list",
     "De /data/" NAME "/pkgs, /data/pkgs ou pkgs num disco", "package"},
    {"id_pkg_installer", "id_pkg_queue", "Fila de Instalação", "setting_list",
     "Pacotes aguardando, instalando e concluídos", "queue"},
    {"", "id_payloads", "Payloads", "setting_list",
     "Inicie payloads e escolha o que carrega com o " NAME_SYM, "payloads"},
    {"id_payloads", "id_payload_list", "Payloads Instalados", "setting_list",
     "From /data/" NAME
     "/payloads ou plugins, /data/payloads ou payloads num disco",
     "folder"},
    {"id_payloads", "id_auto_payloads", "Carregar ao Iniciar", "setting_list",
     "Escolha os payloads automáticos", "autoload"},
    {"", "id_plugins", "Plugins", "setting_list",
     "Carrega plugins no jogo aberto", "plugins"},
    {"", "id_cheats", "Cheats", "setting_list",
     "Cheats do jogo aberto e download de cheats", "cheats"},
    {"id_cheats", "id_config_cheats_source", "Fonte dos Cheats", "list",
     "De onde os cheats são baixados", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_etahen", "etaHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_goldhen", "GoldHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_onionhen", "OnionHEN",
     "list_item", "", nullptr},
    {"id_cheats", "id_dl_cheats", "Baixar Cheats", "button",
     "Baixa os cheats mais recentes do jogo aberto", "download"},
    {"id_cheats", "id_dl_all_cheats", "Baixar Todos os Cheats", "button",
     "Baixa todos os cheats; não precisa de jogo aberto", "download_all"},
    {"", "id_config", "Configurações", "setting_list",
     "Serviços, overlay do jogo e sistema", "settings"},
    {"id_config", "id_services", "Serviços", "setting_list",
     "Servidores que iniciam com o " NAME_SYM, "services"},
#ifdef __ORBIS__
    {"id_services", "id_config_services_binsrv", "Carregador BIN", "toggle_switch",
     "binldr · porta 9090", nullptr},
#endif
    {"id_services", "id_config_services_elfldr", "Carregador ELF", "toggle_switch",
     "elfldr · porta 9021", nullptr},
    {"id_services", "id_config_services_ftpsrv", "Servidor FTP", "toggle_switch",
     "ftpsrv · porta 2121", nullptr},
    {"id_services", "id_config_services_klogsrv", "Servidor de Log do Kernel",
     "toggle_switch", "klogsrv · porta 3232", nullptr},
    {"id_services", "id_config_services_websrv", "Servidor Web", "toggle_switch",
     "websrv · porta 8080", nullptr},
    {"id_services", "id_config_services_shsrv", "Servidor Shell", "toggle_switch",
     "shsrv · porta 2323", nullptr},
    {"id_services", "id_config_services_gdbsrv", "Servidor de Depuração",
     "toggle_switch", "gdbsrv · porta 2159", nullptr},
    {"id_services", "id_config_services_rpcsrv", "Servidor Discord RPC",
     "toggle_switch", "rpcsrv · porta 8000", nullptr},
    {"id_config", "id_config_overlay", "Overlay do Jogo", "setting_list",
     "Desempenho mostrado por cima dos jogos", "overlay"},
    {"id_config_overlay", "id_config_overlay_enable", "Mostrar Overlay",
     "toggle_switch", "Liga ou desliga todo o overlay", nullptr},
    {"id_config_overlay", "id_config_overlay_position", "Posição", "list",
     "Canto da tela onde o overlay fica", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tl", "Superior Esquerdo",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tr", "Superior Direito",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bl", "Inferior Esquerdo",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_br", "Inferior Direito",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tc", "Superior Central",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bc", "Inferior Central",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_colors", "Cores", "setting_list",
     "Vermelho, verde e azul do overlay", "colors"},
    {"id_config_overlay_colors", "id_color_label_r", "Rótulo Vermelho", "button",
     "Canal vermelho dos rótulos", "channel"},
    {"id_config_overlay_colors", "id_color_label_g", "Rótulo Verde", "button",
     "Canal verde dos rótulos", "channel"},
    {"id_config_overlay_colors", "id_color_label_b", "Rótulo Azul", "button",
     "Canal azul dos rótulos", "channel"},
    {"id_config_overlay_colors", "id_color_value_r", "Valor Vermelho", "button",
     "Canal vermelho dos valores", "channel"},
    {"id_config_overlay_colors", "id_color_value_g", "Valor Verde", "button",
     "Canal verde dos valores", "channel"},
    {"id_config_overlay_colors", "id_color_value_b", "Valor Azul", "button",
     "Canal azul dos valores", "channel"},
    {"id_config_overlay_colors", "id_color_bg_r", "Fundo Vermelho", "button",
     "Canal vermelho do painel atrás do overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_g", "Fundo Verde", "button",
     "Canal verde do painel atrás do overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_b", "Fundo Azul", "button",
     "Canal azul do painel atrás do overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_a", "Opacidade do Fundo",
     "button", "Quão opaco é o painel atrás do overlay", "opacity"},
    {"id_config_overlay", "id_config_overlay_text_size", "Tamanho do Texto", "list",
     "Tamanho do texto do overlay", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_small",
     "Pequeno", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_medium",
     "Médio", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_large",
     "Grande", "list_item", "", nullptr},
    {"id_config_overlay", "id_overlay_order", "Ordem de Exibição", "link",
     "Escolha quais dados aparecem primeiro", nullptr},
    {"id_config_overlay", "id_config_overlay_fps", "FPS", "toggle_switch",
     "Quadros por segundo do jogo aberto", nullptr},
    {"id_config_overlay", "id_config_overlay_frame_time", "Tempo de Quadro",
     "toggle_switch", "Quanto cada quadro demora, em milissegundos", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_min", "FPS Mínimo",
     "toggle_switch", "O menor FPS desde que o jogo abriu", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_average", "FPS Médio",
     "toggle_switch", "O FPS médio desde que o jogo abriu", nullptr},
    {"id_config_overlay", "id_config_overlay_runtime", "Tempo de Jogo",
     "toggle_switch", "Há quanto tempo o jogo está aberto", nullptr},
    {"id_config_overlay", "id_config_overlay_uptime", "Tempo Ligado",
     "toggle_switch", "Há quanto tempo o console está ligado", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_freq", "Frequência da CPU",
     "toggle_switch", "Velocidade atual da CPU", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_average", "Uso da CPU",
     "toggle_switch", "Uso médio da CPU em todos os núcleos",
     nullptr},
    {"id_config_overlay", "id_config_overlay_threads", "Número de Threads",
     "toggle_switch", "Threads rodando no console", nullptr},
    {"id_config_overlay", "id_config_overlay_ram", "Uso da RAM", "list",
     "Memória do sistema em uso", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_off", "Desligado", "list_item",
     "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_plain", "Usado / Total",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_full", "Usado / Total (%)",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_share", "Porcentagem",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_used", "Usado", "list_item",
     "", nullptr},
    {"id_config_overlay", "id_config_overlay_vram", "Uso da VRAM", "list",
     "Memória de vídeo em uso", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_off", "Desligado", "list_item",
     "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_plain", "Usado / Total",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_full",
     "Usado / Total (%)", "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_share", "Porcentagem",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_used", "Usado",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_ip", "Endereço IP", "toggle_switch",
     "Endereço de rede deste console", nullptr},
    {"id_config_overlay", "id_config_overlay_fan", "Velocidade da Ventoinha", "toggle_switch",
     "Rotação atual da ventoinha", nullptr},
    {"id_config_overlay", "id_config_overlay_background", "Fundo",
     "toggle_switch", "Desenha um painel translúcido atrás do overlay", nullptr},
    {"id_config_overlay", "id_config_overlay_temps", "Temperaturas", "list",
     "CPU, SoC ou ambos", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_none", "Nenhuma",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_cpu", "CPU",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_soc", "SoC",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_all", "Ambas",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_fahrenheit", "Usar Fahrenheit",
     "toggle_switch", "Mostra as temperaturas em °F", nullptr},
    {"id_config", "id_system", "Sistema", "setting_list",
     "Ventoinha, discos, disco do jogo e tela inicial", "system"},
    {"id_system", "id_config_fan_target", "Temperatura Alvo da Ventoinha", "button",
     "Temperatura que a ventoinha tenta manter", "thermometer"},
    {"id_system", "id_config_fan_reset", "Restaurar Alvo da Ventoinha", "button",
     "Volta para a temperatura alvo de fábrica", "reset"},
    {"id_system", "id_config_home_screen_dev_panel", "Informações do Console",
     "toggle_switch", "Mostra informações do console na tela inicial", "panel"},
    {"id_system", "id_config_mounts_external", "Montar USB e Discos Externos",
     "toggle_switch", "Deixa os discos conectados disponíveis para os apps", "usb"},
    {"id_system", "id_config_home_screen_show_title_ids",
     "Mostrar ID dos Jogos na Tela Inicial", "toggle_switch",
     "Mostra o ID de cada jogo no ícone", "title_ids"},
#ifdef __ORBIS__
    {"id_system", "id_config_home_screen_hide_psn_tiles",
     "Esconder Itens da PSN na Tela Inicial", "toggle_switch",
     "Esconde Novidades, PlayStation Store, Live from PlayStation e outros "
     "itens da PSN",
     "title_ids"},
#endif
    {"id_system", "id_config_disc_close_player", "Fechar Player de Disco ao Carregar",
     "toggle_switch", "Fecha o player de disco depois que o " NAME " carrega por ele",
     "disc"},
    {"id_system", "id_config_disc_eject", "Ejetar Disco ao Carregar", "toggle_switch",
     "Ejeta o disco de onde o " NAME " foi carregado", "eject"},
    {"id_system", "id_remote_play", "Remote Play", "button",
     "Pareie um celular, PC ou portátil com este console", "remote_play"},
    {"id_system", "id_config_debug_menu", "Menu de Depuração", "list",
     "Quanto do menu de depuração do console aparece", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_off", "Desligado", "list_item", "",
     nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_mini", "Menu Reduzido",
     "list_item", "", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_full", "Menu Completo",
     "list_item", "", nullptr},
    {"id_config", "id_datetime", "Data e Hora", "setting_list",
     "Acerta o relógio pela internet ou numa data fixa", "clock"},
    {"id_datetime", "id_datetime_update", "Atualizar Data e Hora", "button",
     "Acerta o relógio agora pela fonte escolhida", nullptr},
    {"id_datetime", "id_config_datetime_source", "Fonte da Hora", "list",
     "De onde vêm a data e a hora", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_net",
     "Internet (time1.google.com)", "list_item", "", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_fake",
     "Data Fixa (" SHELLUI_CLOCK_FAKE_TEXT ")", "list_item", "", nullptr},
    {"id_datetime", "id_config_datetime_auto", "Atualizar ao Iniciar", "list",
     "Acerta o relógio toda vez que o " NAME " carrega", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_off", "Desligado",
     "list_item", "", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_on", "Ligado", "list_item",
     "", nullptr},
    {"id_config", "id_shortcuts", "Atalhos do Controle", "setting_list",
     "Abra o Toolbox ou os cheats de qualquer lugar", "buttons"},
    {"id_shortcuts", "id_config_shortcuts_toolbox", "Abrir Toolbox", "list",
     "Abre o Toolbox, mesmo com um jogo aberto", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_off", "Desligado",
     "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_hold",
     "Segurar " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_tap",
     "Tocar " SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_double",
     "Tocar 2x " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_ps",
     "Apertar PS 2x", "list_item", "", nullptr},
#endif
    {"id_shortcuts", "id_config_shortcuts_cheats", "Abrir Cheats", "list",
     "Abre os cheats do jogo aberto", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_off", "Desligado",
     "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_hold",
     "Segurar " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_tap",
     "Tocar " SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_double",
     "Tocar 2x " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_ps",
     "Apertar PS 2x", "list_item", "", nullptr},
#endif
    {"id_config", "id_debug", "Depuração", "setting_list",
     "Controles do app e do " NAME "", "wrench"},
    {"id_debug", "id_close_app", "Fechar App Aberto", "button",
     "Fecha o app em primeiro plano pelo ShellCore", "close"},
#ifdef __ORBIS__
    {"id_debug", "id_restart_shellui", "Recarregar ShellUI", "button",
     "Recarrega o worker ShellUI do " NAME "", "refresh"},
#endif
#ifdef __PROSPERO__
    {"id_debug", "id_restart_shellui", "Recarregar ShellUI", "button",
     "Reinicia o ShellUI e carrega o " NAME " de novo", "refresh"},
#endif
    {"id_debug", "id_restart_daemon", "Reiniciar Daemon", "button",
     "Reinicia o " NAME " mantendo os payloads de serviço rodando", "sync"},
    {"", "id_nexhen_debug_settings", "Configurações de Depuração", "link",
     "Configurações de depuração do próprio console", "wrench"},
    // v6: botao de atualizar removido (atualizacao pelo link no Sobre)
    // {"", "id_button_update_toolbox", "Atualizar " NAME_SYM, "button",
    // "Procura e instala atualizações", "update"},
    {"", "id_credits", "Sobre", "setting_list", "Versão, créditos e suporte",
     "about"},
    {"id_credits", "id_about_credits", "Créditos", "setting_list",
     "Quem fez o nexHEN", nullptr},
    {"id_credits", "id_about_testers", "Testadores", "setting_list",
     "Quem testou o nexHEN", nullptr},
    {"id_credits", "id_about_references", "Referências", "setting_list",
     "Projetos em que o nexHEN se baseia", nullptr},
    {"id_credits", "id_qr_support", "Suporte", "setting_list",
     "Doe, relate problemas, converse", nullptr},
};

constexpr bool same(const char *a, const char *b) {
  while (*a && *a == *b) {
    a++;
    b++;
  }

  return *a == *b;
}

constexpr const ToolboxItem &item_for(const char *id) {
  for (const ToolboxItem &item : toolbox_items)
    if (same(item.id, id))
      return item;

  return toolbox_items[0];
}

constexpr const char *icon_for(const ToolboxItem &item) {
  if (item.icon || same(item.type, "list_item") || !*item.parent)
    return item.icon;

  return icon_for(item_for(item.parent));
}

inline constexpr const char *kConfirmPhrase = "OK,Cancelar";
inline constexpr const char *kDebugNoticeText =
    "Estas são as configurações de desenvolvedor do próprio console. Só mude algo "
    "aqui se souber o que faz, porque uma configuração errada pode causar "
    "problemas.";

struct InstalledTitle {
  std::string id;
  std::string name;
};

std::vector<std::string> split_lines(const std::string &blob);
std::vector<std::string> split_fields(const std::string &line, size_t want);
std::string daemon_list(int command);
std::string display_dir(std::string dir);
std::string parent_dir(const std::string &path);

XMLElement *add_row(XMLDocument &doc, XMLElement *list, const char *tag,
                    const std::string &id, const std::string &title,
                    const std::string &second_title, const char *icon);
void add_label(XMLDocument &doc, XMLElement *list, const char *id,
               const std::string &title, bool centered = false);
XMLElement *begin_settings_doc(XMLDocument &doc, const char *id,
                               const std::string &title);
std::string print_settings_doc(XMLDocument &doc);

std::string row_id(const char *prefix, const std::string &key, size_t index);
std::string running_title_id();
bool game_running();

void append_about_page(XMLDocument &doc, XMLElement *list, const char *page);
void append_qr_text(XMLDocument &doc, XMLElement *list, const char *page);
void append_cheats(XMLDocument &doc, XMLElement *list);
void append_packages(XMLDocument &doc, XMLElement *list);
void append_queue(XMLDocument &doc, XMLElement *list);
void append_payloads(XMLDocument &doc, XMLElement *list, bool automatic);
void append_plugins(XMLDocument &doc, XMLElement *list);

std::vector<InstalledTitle> read_title_list();

#ifdef __ORBIS__
void append_footer(XMLDocument &doc, XMLElement *list);
std::string decode_hex_id(const std::string &id, const char *prefix);
std::vector<std::string> split_titles(const char *list);
bool cheat_toggle_value(const std::string &id, bool &enabled);
#endif

#ifdef __PROSPERO__
std::string doubled_slashes(const std::string &path);
std::string folder_pick_xml();
#endif
