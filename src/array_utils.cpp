#include "array_utils.h"

#include <godot_cpp/core/object.hpp>
#include <godot_cpp/variant/utility_functions.hpp>

using namespace godot;

void ArrayUtils::_bind_methods() {
	ClassDB::bind_static_method(
		"ArrayUtils",
		D_METHOD("filter_valid_instances", "ins_array", "include_not"),
		&ArrayUtils::filter_valid_instances,
		DEFVAL(false)
	);
}

Array ArrayUtils::filter_valid_instances(const Array &p_array, bool p_include_not) {
	Array result;

	// Copia el tipado del Array de entrada (ej. Array[Building]) si está tipado
	if (p_array.is_typed()) {
		result.set_typed(
			p_array.get_typed_builtin(),
			p_array.get_typed_class_name(),
			p_array.get_typed_script()
		);
	}

	const int64_t size = p_array.size();
	result.resize(size);
	int64_t write_idx = 0;

	for (int64_t i = 0; i < size; ++i) {
		const Variant item = p_array[i];
		Object *obj = UtilityFunctions::is_instance_valid(item)
			? static_cast<Object *>(item)
			: nullptr;

		if (obj != nullptr) {
			result[write_idx++] = item;
		} else if (p_include_not) {
			// Nota: si el Array es tipado a una clase (ej. Array[Building]),
			// asignar Variant() / null se comporta igual que en GDScript si el tipo lo permite.
			result[write_idx++] = Variant();
		}
	}

	result.resize(write_idx);
	return result;
}
