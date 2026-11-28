// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_type_hash_t *
planta_interfaces__msg__MedicionElectrica__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdf, 0xdf, 0x27, 0xd8, 0xa3, 0xa8, 0xd4, 0x31,
      0x6b, 0x53, 0x8e, 0x0a, 0x18, 0x89, 0xd7, 0x9f,
      0x52, 0xbe, 0x0e, 0xc2, 0xf5, 0x06, 0xfc, 0x0b,
      0x65, 0x0f, 0xf2, 0x9c, 0x02, 0x85, 0xba, 0x01,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char planta_interfaces__msg__MedicionElectrica__TYPE_NAME[] = "planta_interfaces/msg/MedicionElectrica";

// Define type names, field names, and default values
static char planta_interfaces__msg__MedicionElectrica__FIELD_NAME__voltaje[] = "voltaje";
static char planta_interfaces__msg__MedicionElectrica__FIELD_NAME__corriente[] = "corriente";
static char planta_interfaces__msg__MedicionElectrica__FIELD_NAME__potencia[] = "potencia";

static rosidl_runtime_c__type_description__Field planta_interfaces__msg__MedicionElectrica__FIELDS[] = {
  {
    {planta_interfaces__msg__MedicionElectrica__FIELD_NAME__voltaje, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {planta_interfaces__msg__MedicionElectrica__FIELD_NAME__corriente, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {planta_interfaces__msg__MedicionElectrica__FIELD_NAME__potencia, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
planta_interfaces__msg__MedicionElectrica__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {planta_interfaces__msg__MedicionElectrica__TYPE_NAME, 39, 39},
      {planta_interfaces__msg__MedicionElectrica__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 voltaje\n"
  "float64 corriente\n"
  "float64 potencia";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
planta_interfaces__msg__MedicionElectrica__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {planta_interfaces__msg__MedicionElectrica__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 51, 51},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
planta_interfaces__msg__MedicionElectrica__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *planta_interfaces__msg__MedicionElectrica__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
