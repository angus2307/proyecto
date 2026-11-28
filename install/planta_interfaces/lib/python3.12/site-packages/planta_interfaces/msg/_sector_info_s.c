// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "planta_interfaces/msg/detail/sector_info__struct.h"
#include "planta_interfaces/msg/detail/sector_info__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

bool planta_interfaces__msg__medicion_electrica__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * planta_interfaces__msg__medicion_electrica__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool planta_interfaces__msg__sector_info__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("planta_interfaces.msg._sector_info.SectorInfo", full_classname_dest, 45) == 0);
  }
  planta_interfaces__msg__SectorInfo * ros_message = _ros_message;
  {  // nombre_sector
    PyObject * field = PyObject_GetAttrString(_pymsg, "nombre_sector");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->nombre_sector, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // estado
    PyObject * field = PyObject_GetAttrString(_pymsg, "estado");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->estado = (Py_True == field);
    Py_DECREF(field);
  }
  {  // medicion
    PyObject * field = PyObject_GetAttrString(_pymsg, "medicion");
    if (!field) {
      return false;
    }
    if (!planta_interfaces__msg__medicion_electrica__convert_from_py(field, &ros_message->medicion)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * planta_interfaces__msg__sector_info__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SectorInfo */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("planta_interfaces.msg._sector_info");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SectorInfo");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  planta_interfaces__msg__SectorInfo * ros_message = (planta_interfaces__msg__SectorInfo *)raw_ros_message;
  {  // nombre_sector
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->nombre_sector.data,
      strlen(ros_message->nombre_sector.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "nombre_sector", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // estado
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->estado ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "estado", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // medicion
    PyObject * field = NULL;
    field = planta_interfaces__msg__medicion_electrica__convert_to_py(&ros_message->medicion);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "medicion", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
