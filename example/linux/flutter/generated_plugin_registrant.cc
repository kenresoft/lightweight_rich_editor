//
//  Generated file. Do not edit.
//

// clang-format off

#include "generated_plugin_registrant.h"

#include <lightweight_rich_editor/lightweight_rich_editor_plugin.h>

void fl_register_plugins(FlPluginRegistry* registry) {
  g_autoptr(FlPluginRegistrar) lightweight_rich_editor_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "LightweightRichEditorPlugin");
  lightweight_rich_editor_plugin_register_with_registrar(lightweight_rich_editor_registrar);
}
