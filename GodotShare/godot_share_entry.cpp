//
//  godot_share_entry.cpp
//  GodotShare
//
//  Created by Syed Mohsin Bukhari on 08.01.26.
//

#include "core/config/engine.h"
#include "core/os/memory.h"
#include "core/string/string_name.h"
#include "godot_share_plugin.h"

static GodotShare *g_share = nullptr;

void godot_share_init() {
    if (g_share) return;

    g_share = memnew(GodotShare);

    Engine::Singleton s;
    s.name = StringName("GodotShare");
    s.ptr = g_share;

    Engine::get_singleton()->add_singleton(s);
}

void godot_share_deinit() {
    if (!g_share) return;

    memdelete(g_share);
    g_share = nullptr;
}
