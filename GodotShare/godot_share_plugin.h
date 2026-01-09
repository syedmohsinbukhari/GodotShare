//
//  godot_share_plugin.h
//  GodotShare
//
//  Created by Syed Mohsin Bukhari on 08.01.26.
//

#pragma once

#include "core/string/ustring.h"
#include "core/object/class_db.h"
#include "core/object/object.h"

class GodotShare : public Object {
    GDCLASS(GodotShare, Object);
    
protected:
    static void _bind_methods();

public:
    void share_text(const String &text);
};
