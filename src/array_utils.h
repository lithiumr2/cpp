#pragma once

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/array.hpp>

class ArrayUtils : public godot::RefCounted {
	GDCLASS(ArrayUtils, godot::RefCounted)

protected:
	static void _bind_methods();

public:
	static godot::Array filter_valid_instances(const godot::Array &p_array, bool p_include_not = false);
};
