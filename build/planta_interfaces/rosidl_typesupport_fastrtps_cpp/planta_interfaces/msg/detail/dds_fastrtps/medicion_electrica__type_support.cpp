// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/msg/detail/medicion_electrica__rosidl_typesupport_fastrtps_cpp.hpp"
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"
#include "planta_interfaces/msg/detail/medicion_electrica__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace planta_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_serialize(
  const planta_interfaces::msg::MedicionElectrica & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: voltaje
  cdr << ros_message.voltaje;

  // Member: corriente
  cdr << ros_message.corriente;

  // Member: potencia
  cdr << ros_message.potencia;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  planta_interfaces::msg::MedicionElectrica & ros_message)
{
  // Member: voltaje
  cdr >> ros_message.voltaje;

  // Member: corriente
  cdr >> ros_message.corriente;

  // Member: potencia
  cdr >> ros_message.potencia;

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
get_serialized_size(
  const planta_interfaces::msg::MedicionElectrica & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: voltaje
  {
    size_t item_size = sizeof(ros_message.voltaje);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: corriente
  {
    size_t item_size = sizeof(ros_message.corriente);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: potencia
  {
    size_t item_size = sizeof(ros_message.potencia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
max_serialized_size_MedicionElectrica(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: voltaje
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: corriente
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: potencia
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = planta_interfaces::msg::MedicionElectrica;
    is_plain =
      (
      offsetof(DataType, potencia) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_serialize_key(
  const planta_interfaces::msg::MedicionElectrica & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: voltaje
  cdr << ros_message.voltaje;

  // Member: corriente
  cdr << ros_message.corriente;

  // Member: potencia
  cdr << ros_message.potencia;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
get_serialized_size_key(
  const planta_interfaces::msg::MedicionElectrica & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: voltaje
  {
    size_t item_size = sizeof(ros_message.voltaje);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: corriente
  {
    size_t item_size = sizeof(ros_message.corriente);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: potencia
  {
    size_t item_size = sizeof(ros_message.potencia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
max_serialized_size_key_MedicionElectrica(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: voltaje
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: corriente
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: potencia
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = planta_interfaces::msg::MedicionElectrica;
    is_plain =
      (
      offsetof(DataType, potencia) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _MedicionElectrica__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const planta_interfaces::msg::MedicionElectrica *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _MedicionElectrica__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<planta_interfaces::msg::MedicionElectrica *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _MedicionElectrica__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const planta_interfaces::msg::MedicionElectrica *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _MedicionElectrica__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_MedicionElectrica(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _MedicionElectrica__callbacks = {
  "planta_interfaces::msg",
  "MedicionElectrica",
  _MedicionElectrica__cdr_serialize,
  _MedicionElectrica__cdr_deserialize,
  _MedicionElectrica__get_serialized_size,
  _MedicionElectrica__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _MedicionElectrica__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_MedicionElectrica__callbacks,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__MedicionElectrica__get_type_hash,
  &planta_interfaces__msg__MedicionElectrica__get_type_description,
  &planta_interfaces__msg__MedicionElectrica__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace planta_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_planta_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<planta_interfaces::msg::MedicionElectrica>()
{
  return &planta_interfaces::msg::typesupport_fastrtps_cpp::_MedicionElectrica__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, planta_interfaces, msg, MedicionElectrica)() {
  return &planta_interfaces::msg::typesupport_fastrtps_cpp::_MedicionElectrica__handle;
}

#ifdef __cplusplus
}
#endif
