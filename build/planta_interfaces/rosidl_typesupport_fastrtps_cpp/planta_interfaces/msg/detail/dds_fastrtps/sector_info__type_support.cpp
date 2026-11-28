// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/msg/detail/sector_info__rosidl_typesupport_fastrtps_cpp.hpp"
#include "planta_interfaces/msg/detail/sector_info__functions.h"
#include "planta_interfaces/msg/detail/sector_info__struct.hpp"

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
bool cdr_serialize(
  const planta_interfaces::msg::MedicionElectrica &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  planta_interfaces::msg::MedicionElectrica &);
size_t get_serialized_size(
  const planta_interfaces::msg::MedicionElectrica &,
  size_t current_alignment);
size_t
max_serialized_size_MedicionElectrica(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
bool cdr_serialize_key(
  const planta_interfaces::msg::MedicionElectrica &,
  eprosima::fastcdr::Cdr &);
size_t get_serialized_size_key(
  const planta_interfaces::msg::MedicionElectrica &,
  size_t current_alignment);
size_t
max_serialized_size_key_MedicionElectrica(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace planta_interfaces


namespace planta_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_serialize(
  const planta_interfaces::msg::SectorInfo & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: nombre_sector
  cdr << ros_message.nombre_sector;

  // Member: estado
  cdr << (ros_message.estado ? true : false);

  // Member: medicion
  planta_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.medicion,
    cdr);

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  planta_interfaces::msg::SectorInfo & ros_message)
{
  // Member: nombre_sector
  cdr >> ros_message.nombre_sector;

  // Member: estado
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.estado = tmp ? true : false;
  }

  // Member: medicion
  planta_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.medicion);

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
get_serialized_size(
  const planta_interfaces::msg::SectorInfo & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: nombre_sector
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.nombre_sector.size() + 1);

  // Member: estado
  {
    size_t item_size = sizeof(ros_message.estado);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: medicion
  current_alignment +=
    planta_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.medicion, current_alignment);

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
max_serialized_size_SectorInfo(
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

  // Member: nombre_sector
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // Member: estado
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: medicion
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        planta_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_MedicionElectrica(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = planta_interfaces::msg::SectorInfo;
    is_plain =
      (
      offsetof(DataType, medicion) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
cdr_serialize_key(
  const planta_interfaces::msg::SectorInfo & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: nombre_sector
  cdr << ros_message.nombre_sector;

  // Member: estado
  cdr << (ros_message.estado ? true : false);

  // Member: medicion
  planta_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize_key(
    ros_message.medicion,
    cdr);

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
get_serialized_size_key(
  const planta_interfaces::msg::SectorInfo & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: nombre_sector
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.nombre_sector.size() + 1);

  // Member: estado
  {
    size_t item_size = sizeof(ros_message.estado);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: medicion
  current_alignment +=
    planta_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size_key(
    ros_message.medicion, current_alignment);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_planta_interfaces
max_serialized_size_key_SectorInfo(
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

  // Member: nombre_sector
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: estado
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: medicion
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        planta_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_key_MedicionElectrica(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = planta_interfaces::msg::SectorInfo;
    is_plain =
      (
      offsetof(DataType, medicion) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _SectorInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const planta_interfaces::msg::SectorInfo *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _SectorInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<planta_interfaces::msg::SectorInfo *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _SectorInfo__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const planta_interfaces::msg::SectorInfo *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _SectorInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_SectorInfo(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _SectorInfo__callbacks = {
  "planta_interfaces::msg",
  "SectorInfo",
  _SectorInfo__cdr_serialize,
  _SectorInfo__cdr_deserialize,
  _SectorInfo__get_serialized_size,
  _SectorInfo__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _SectorInfo__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_SectorInfo__callbacks,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__SectorInfo__get_type_hash,
  &planta_interfaces__msg__SectorInfo__get_type_description,
  &planta_interfaces__msg__SectorInfo__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace planta_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_planta_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<planta_interfaces::msg::SectorInfo>()
{
  return &planta_interfaces::msg::typesupport_fastrtps_cpp::_SectorInfo__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, planta_interfaces, msg, SectorInfo)() {
  return &planta_interfaces::msg::typesupport_fastrtps_cpp::_SectorInfo__handle;
}

#ifdef __cplusplus
}
#endif
