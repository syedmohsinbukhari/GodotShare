//
//  godot_share_plugin.cpp
//  GodotShare
//
//  Created by Syed Mohsin Bukhari on 08.01.26.
//

#include "godot_share_plugin.h"

#include "core/object/method_bind.h"

extern void ios_share_text(const char *text_utf8);

void GodotShare::_bind_methods() {
    ClassDB::bind_method(
        D_METHOD("share_text", "text"),
        &GodotShare::share_text
    );
}

void GodotShare::share_text(const String &text) {
    ios_share_text(text.utf8().get_data());
}
