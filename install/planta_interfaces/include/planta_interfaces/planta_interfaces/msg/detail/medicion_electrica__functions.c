// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
planta_interfaces__msg__MedicionElectrica__init(planta_interfaces__msg__MedicionElectrica * msg)
{
  if (!msg) {
    return false;
  }
  // voltaje
  // corriente
  // potencia
  return true;
}

void
planta_interfaces__msg__MedicionElectrica__fini(planta_interfaces__msg__MedicionElectrica * msg)
{
  if (!msg) {
    return;
  }
  // voltaje
  // corriente
  // potencia
}

bool
planta_interfaces__msg__MedicionElectrica__are_equal(const planta_interfaces__msg__MedicionElectrica * lhs, const planta_interfaces__msg__MedicionElectrica * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // voltaje
  if (lhs->voltaje != rhs->voltaje) {
    return false;
  }
  // corriente
  if (lhs->corriente != rhs->corriente) {
    return false;
  }
  // potencia
  if (lhs->potencia != rhs->potencia) {
    return false;
  }
  return true;
}

bool
planta_interfaces__msg__MedicionElectrica__copy(
  const planta_interfaces__msg__MedicionElectrica * input,
  planta_interfaces__msg__MedicionElectrica * output)
{
  if (!input || !output) {
    return false;
  }
  // voltaje
  output->voltaje = input->voltaje;
  // corriente
  output->corriente = input->corriente;
  // potencia
  output->potencia = input->potencia;
  return true;
}

planta_interfaces__msg__MedicionElectrica *
planta_interfaces__msg__MedicionElectrica__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__MedicionElectrica * msg = (planta_interfaces__msg__MedicionElectrica *)allocator.allocate(sizeof(planta_interfaces__msg__MedicionElectrica), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__msg__MedicionElectrica));
  bool success = planta_interfaces__msg__MedicionElectrica__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__msg__MedicionElectrica__destroy(planta_interfaces__msg__MedicionElectrica * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__msg__MedicionElectrica__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__msg__MedicionElectrica__Sequence__init(planta_interfaces__msg__MedicionElectrica__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__MedicionElectrica * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__msg__MedicionElectrica)) {
      return false;
    }
    data = (planta_interfaces__msg__MedicionElectrica *)allocator.zero_allocate(size, sizeof(planta_interfaces__msg__MedicionElectrica), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__msg__MedicionElectrica__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__msg__MedicionElectrica__fini(&data[i - 1]);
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
planta_interfaces__msg__MedicionElectrica__Sequence__fini(planta_interfaces__msg__MedicionElectrica__Sequence * array)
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
      planta_interfaces__msg__MedicionElectrica__fini(&array->data[i]);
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

planta_interfaces__msg__MedicionElectrica__Sequence *
planta_interfaces__msg__MedicionElectrica__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__msg__MedicionElectrica__Sequence * array = (planta_interfaces__msg__MedicionElectrica__Sequence *)allocator.allocate(sizeof(planta_interfaces__msg__MedicionElectrica__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__msg__MedicionElectrica__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__msg__MedicionElectrica__Sequence__destroy(planta_interfaces__msg__MedicionElectrica__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__msg__MedicionElectrica__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__msg__MedicionElectrica__Sequence__are_equal(const planta_interfaces__msg__MedicionElectrica__Sequence * lhs, const planta_interfaces__msg__MedicionElectrica__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__msg__MedicionElectrica__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__msg__MedicionElectrica__Sequence__copy(
  const planta_interfaces__msg__MedicionElectrica__Sequence * input,
  planta_interfaces__msg__MedicionElectrica__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__msg__MedicionElectrica)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__msg__MedicionElectrica);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__msg__MedicionElectrica * data =
      (planta_interfaces__msg__MedicionElectrica *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__msg__MedicionElectrica__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__msg__MedicionElectrica__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__msg__MedicionElectrica__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
