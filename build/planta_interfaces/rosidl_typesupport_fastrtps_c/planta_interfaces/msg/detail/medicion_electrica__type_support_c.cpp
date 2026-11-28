// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/msg/detail/medicion_electrica__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "planta_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "planta_interfaces/msg/detail/medicion_electrica__struct.h"
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _MedicionElectrica__ros_msg_type = planta_interfaces__msg__MedicionElectrica;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_serialize_planta_interfaces__msg__MedicionElectrica(
  const planta_interfaces__msg__MedicionElectrica * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: voltaje
  {
    cdr << ros_message->voltaje;
  }

  // Field name: corriente
  {
    cdr << ros_message->corriente;
  }

  // Field name: potencia
  {
    cdr << ros_message->potencia;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_deserialize_planta_interfaces__msg__MedicionElectrica(
  eprosima::fastcdr::Cdr & cdr,
  planta_interfaces__msg__MedicionElectrica * ros_message)
{
  // Field name: voltaje
  {
    cdr >> ros_message->voltaje;
  }

  // Field name: corriente
  {
    cdr >> ros_message->corriente;
  }

  // Field name: potencia
  {
    cdr >> ros_message->potencia;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t get_serialized_size_planta_interfaces__msg__MedicionElectrica(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _MedicionElectrica__ros_msg_type * ros_message = static_cast<const _MedicionElectrica__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: voltaje
  {
    size_t item_size = sizeof(ros_message->voltaje);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: corriente
  {
    size_t item_size = sizeof(ros_message->corriente);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: potencia
  {
    size_t item_size = sizeof(ros_message->potencia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t max_serialized_size_planta_interfaces__msg__MedicionElectrica(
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

  // Field name: voltaje
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: corriente
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: potencia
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
    using DataType = planta_interfaces__msg__MedicionElectrica;
    is_plain =
      (
      offsetof(DataType, potencia) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_serialize_key_planta_interfaces__msg__MedicionElectrica(
  const planta_interfaces__msg__MedicionElectrica * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: voltaje
  {
    cdr << ros_message->voltaje;
  }

  // Field name: corriente
  {
    cdr << ros_message->corriente;
  }

  // Field name: potencia
  {
    cdr << ros_message->potencia;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t get_serialized_size_key_planta_interfaces__msg__MedicionElectrica(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _MedicionElectrica__ros_msg_type * ros_message = static_cast<const _MedicionElectrica__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: voltaje
  {
    size_t item_size = sizeof(ros_message->voltaje);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: corriente
  {
    size_t item_size = sizeof(ros_message->corriente);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: potencia
  {
    size_t item_size = sizeof(ros_message->potencia);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t max_serialized_size_key_planta_interfaces__msg__MedicionElectrica(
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
  // Field name: voltaje
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: corriente
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: potencia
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
    using DataType = planta_interfaces__msg__MedicionElectrica;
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
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const planta_interfaces__msg__MedicionElectrica * ros_message = static_cast<const planta_interfaces__msg__MedicionElectrica *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_planta_interfaces__msg__MedicionElectrica(ros_message, cdr);
}

static bool _MedicionElectrica__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  planta_interfaces__msg__MedicionElectrica * ros_message = static_cast<planta_interfaces__msg__MedicionElectrica *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_planta_interfaces__msg__MedicionElectrica(cdr, ros_message);
}

static uint32_t _MedicionElectrica__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_planta_interfaces__msg__MedicionElectrica(
      untyped_ros_message, 0));
}

static size_t _MedicionElectrica__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_planta_interfaces__msg__MedicionElectrica(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_MedicionElectrica = {
  "planta_interfaces::msg",
  "MedicionElectrica",
  _MedicionElectrica__cdr_serialize,
  _MedicionElectrica__cdr_deserialize,
  _MedicionElectrica__get_serialized_size,
  _MedicionElectrica__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _MedicionElectrica__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_MedicionElectrica,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__MedicionElectrica__get_type_hash,
  &planta_interfaces__msg__MedicionElectrica__get_type_description,
  &planta_interfaces__msg__MedicionElectrica__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, planta_interfaces, msg, MedicionElectrica)() {
  return &_MedicionElectrica__type_support;
}

#if defined(__cplusplus)
}
#endif
