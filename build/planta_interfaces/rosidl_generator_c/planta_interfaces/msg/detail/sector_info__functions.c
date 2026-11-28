// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/msg/detail/sector_info__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `nombre_sector`
#include "rosidl_runtime_c/string_functions.h"
// Member `medicion`
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"

bool
planta_interfaces__msg__SectorInfo__init(planta_interfaces__msg__SectorInfo * msg)
{
  if (!msg) {
    return false;
  }
  // nombre_sector
  if (!rosidl_runtime_c__String__init(&msg->nombre_sector)) {
    planta_interfaces__msg__SectorInfo__fini(msg);
    return false;
  }
  // estado
  // medicion
  if (!planta_interfaces__msg__MedicionElectrica__init(&msg->medicion)) {
    planta_interfaces__msg__SectorInfo__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__msg__SectorInfo__fini(planta_interfaces__msg__SectorInfo * msg)
{
  if (!msg) {
    return;
  }
  // nombre_sector
  rosidl_runtime_c__String__fini(&msg->nombre_sector);
  // estado
  // medicion
  planta_interfaces__msg__MedicionElectrica__fini(&msg->medicion);
}

bool
planta_interfaces__msg__SectorInfo__are_equal(const planta_interfaces__msg__SectorInfo * lhs, const planta_interfaces__msg__SectorInfo * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // nombre_sector
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->nombre_sector), &(rhs->nombre_sector)))
  {
    return false;
  }
  // estado
  if (lhs->estado != rhs->estado) {
    return false;
  }
  // medicion
  if (!planta_interfaces__msg__MedicionElectrica__are_equal(
      &(lhs->medicion), &(rhs->medicion)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__msg__SectorInfo__copy(
  const planta_interfaces__msg__SectorInfo * input,
  planta_interfaces__msg__SectorInfo * output)
{
  if (!input || !output) {
    return false;
  }
  // nombre_sector
  if (!rosidl_runtime_c__String__copy(
      &(input->nombre_sector), &(output->nombre_sector)))
  {
    return false;
  }
  // estado
  output->estado = input->estado;
  // medicion
  if (!planta_interfaces__msg__MedicionElectrica__copy(
      &(input->medicion), &(output->medicion)))
  {
    return false;
  }
  return true;
}

planta_interfaces__msg__SectorInfo *
planta_interfaces__msg__SectorInfo__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__SectorInfo * msg = (planta_interfaces__msg__SectorInfo *)allocator.allocate(sizeof(planta_interfaces__msg__SectorInfo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__msg__SectorInfo));
  bool success = planta_interfaces__msg__SectorInfo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__msg__SectorInfo__destroy(planta_interfaces__msg__SectorInfo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__msg__SectorInfo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__msg__SectorInfo__Sequence__init(planta_interfaces__msg__SectorInfo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__SectorInfo * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__msg__SectorInfo)) {
      return false;
    }
    data = (planta_interfaces__msg__SectorInfo *)allocator.zero_allocate(size, sizeof(planta_interfaces__msg__SectorInfo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__msg__SectorInfo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__msg__SectorInfo__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__msg__SectorInfo__Sequence__fini(planta_interfaces__msg__SectorInfo__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__msg__SectorInfo__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__msg__SectorInfo__Sequence *
planta_interfaces__msg__SectorInfo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__SectorInfo__Sequence * array = (planta_interfaces__msg__SectorInfo__Sequence *)allocator.allocate(sizeof(planta_interfaces__msg__SectorInfo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__msg__SectorInfo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__msg__SectorInfo__Sequence__destroy(planta_interfaces__msg__SectorInfo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__msg__SectorInfo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__msg__SectorInfo__Sequence__are_equal(const planta_interfaces__msg__SectorInfo__Sequence * lhs, const planta_interfaces__msg__SectorInfo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__msg__SectorInfo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__msg__SectorInfo__Sequence__copy(
  const planta_interfaces__msg__SectorInfo__Sequence * input,
  planta_interfaces__msg__SectorInfo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__msg__SectorInfo)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__msg__SectorInfo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__msg__SectorInfo * data =
      (planta_interfaces__msg__SectorInfo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__msg__SectorInfo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__msg__SectorInfo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__msg__SectorInfo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
