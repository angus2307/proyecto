// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

#include "planta_interfaces/msg/detail/sector_info__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_type_hash_t *
planta_interfaces__msg__SectorInfo__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe5, 0x50, 0xf9, 0x9f, 0xb4, 0xf6, 0x3b, 0x49,
      0x9b, 0xc1, 0x1e, 0x9a, 0x30, 0x99, 0x27, 0x7b,
      0x7e, 0x70, 0x01, 0x0b, 0xa4, 0x5c, 0x0c, 0x5d,
      0x01, 0x84, 0xae, 0x5d, 0x43, 0x45, 0x0b, 0x5b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t planta_interfaces__msg__MedicionElectrica__EXPECTED_HASH = {1, {
    0xdf, 0xdf, 0x27, 0xd8, 0xa3, 0xa8, 0xd4, 0x31,
    0x6b, 0x53, 0x8e, 0x0a, 0x18, 0x89, 0xd7, 0x9f,
    0x52, 0xbe, 0x0e, 0xc2, 0xf5, 0x06, 0xfc, 0x0b,
    0x65, 0x0f, 0xf2, 0x9c, 0x02, 0x85, 0xba, 0x01,
  }};
#endif

static char planta_interfaces__msg__SectorInfo__TYPE_NAME[] = "planta_interfaces/msg/SectorInfo";
static char planta_interfaces__msg__MedicionElectrica__TYPE_NAME[] = "planta_interfaces/msg/MedicionElectrica";

// Define type names, field names, and default values
static char planta_interfaces__msg__SectorInfo__FIELD_NAME__nombre_sector[] = "nombre_sector";
static char planta_interfaces__msg__SectorInfo__FIELD_NAME__estado[] = "estado";
static char planta_interfaces__msg__SectorInfo__FIELD_NAME__medicion[] = "medicion";

static rosidl_runtime_c__type_description__Field planta_interfaces__msg__SectorInfo__FIELDS[] = {
  {
    {planta_interfaces__msg__SectorInfo__FIELD_NAME__nombre_sector, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {planta_interfaces__msg__SectorInfo__FIELD_NAME__estado, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {planta_interfaces__msg__SectorInfo__FIELD_NAME__medicion, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {planta_interfaces__msg__MedicionElectrica__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription planta_interfaces__msg__SectorInfo__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {planta_interfaces__msg__MedicionElectrica__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
planta_interfaces__msg__SectorInfo__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {planta_interfaces__msg__SectorInfo__TYPE_NAME, 32, 32},
      {planta_interfaces__msg__SectorInfo__FIELDS, 3, 3},
    },
    {planta_interfaces__msg__SectorInfo__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&planta_interfaces__msg__MedicionElectrica__EXPECTED_HASH, planta_interfaces__msg__MedicionElectrica__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = planta_interfaces__msg__MedicionElectrica__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string nombre_sector\n"
  "bool estado\n"
  "MedicionElectrica medicion";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
planta_interfaces__msg__SectorInfo__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {planta_interfaces__msg__SectorInfo__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 60, 60},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
planta_interfaces__msg__SectorInfo__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *planta_interfaces__msg__SectorInfo__get_individual_type_description_source(NULL),
    sources[1] = *planta_interfaces__msg__MedicionElectrica__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
