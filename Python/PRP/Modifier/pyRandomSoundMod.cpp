/* This file is part of HSPlasma.
 *
 * HSPlasma is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * HSPlasma is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with HSPlasma.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "pyRandomSoundMod.h"
#include "pyRandomCommandMod.h"

#include "pyModifier.h"
#include "PRP/pyCreatable.h"


/* plRandomSoundModGroup */
PY_PLASMA_VALUE_DEALLOC(RandomSoundModGroup)

PY_PLASMA_VALUE_NEW(RandomSoundModGroup, plRandomSoundModGroup)

PY_METHOD_VA(RandomSoundModGroup, addIndex,
    "Params: index\n"
    "Add an index to this RandomSoundModGroup")
{
    unsigned short index;
    if (!PyArg_ParseTuple(args, "H", &index)) {
        PyErr_SetString(PyExc_TypeError, "addIndex expects an unsigned short");
        return nullptr;
    }
    self->fThis->addIndex(index);
    Py_RETURN_NONE;
}

PY_METHOD_VA(RandomSoundModGroup, delIndex,
    "Params: idx\n"
    "Delete an index from this RandomSoundModGroup")
{
    Py_ssize_t idx;
    if (!PyArg_ParseTuple(args, "n", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delGroup expects an int");
        return nullptr;
    }
    if ((size_t)idx < self->fThis->getIndices().size()) {
        self->fThis->delIndex(idx);
        Py_RETURN_NONE;
    } else {
        PyErr_SetNone(PyExc_IndexError);
        return nullptr;
    }
}

PY_METHOD_NOARGS(RandomSoundModGroup, clearIndices,
    "Remove all indices from this RandomSoundModGroup")
{
    self->fThis->clearIndices();
    Py_RETURN_NONE;
}

static PyMethodDef pyRandomSoundModGroup_Methods[] = {
    pyRandomSoundModGroup_addIndex_method,
    pyRandomSoundModGroup_delIndex_method,
    pyRandomSoundModGroup_clearIndices_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(unsigned short, RandomSoundModGroup, indices, getIndices, setIndices)

static PyGetSetDef pyRandomSoundModGroup_GetSet[] = {
    pyRandomSoundModGroup_indices_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyRandomSoundModGroup_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plRandomSoundModGroup wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyRandomSoundModGroup_dealloc),
    PY_TYPE_SLOT(Py_tp_getset, pyRandomSoundModGroup_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyRandomSoundModGroup_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyRandomSoundModGroup_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(RandomSoundModGroup, "plRandomSoundModGroup") { }

PY_PLASMA_VALUE_IFC_METHODS(RandomSoundModGroup, plRandomSoundModGroup)


/* plRandomSoundMod */
PY_PLASMA_NEW(RandomSoundMod, plRandomSoundMod)

PY_METHOD_VA(RandomSoundMod, addGroup,
    "Params: group\n"
    "Add a RandomSoundModGroup to this RandomSoundMod")
{
    pyRandomSoundModGroup* group;
    if (!PyArg_ParseTuple(args, "O", &group)) {
        PyErr_SetString(PyExc_TypeError, "addGroup expects a plRandomSoundModGroup");
        return nullptr;
    }
    if (!pyRandomSoundModGroup_Check((PyObject*)group)) {
        PyErr_SetString(PyExc_TypeError, "addGroup expects a plRandomSoundModGroup");
        return nullptr;
    }
    self->fThis->addGroup(*group->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(RandomSoundMod, delGroup,
    "Params: idx\n"
    "Delete a RandomSoundModGroup from this RandomSoundMod")
{
    Py_ssize_t idx;
    if (!PyArg_ParseTuple(args, "n", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delGroup expects an int");
        return nullptr;
    }
    if ((size_t)idx < self->fThis->getGroups().size()) {
        self->fThis->delGroup(idx);
        Py_RETURN_NONE;
    } else {
        PyErr_SetNone(PyExc_IndexError);
        return nullptr;
    }
}

PY_METHOD_NOARGS(RandomSoundMod, clearGroups,
    "Remove all RandomSoundModGroups from this RandomSoundMod")
{
    self->fThis->clearGroups();
    Py_RETURN_NONE;
}

static PyMethodDef pyRandomSoundMod_Methods[] = {
    pyRandomSoundMod_addGroup_method,
    pyRandomSoundMod_delGroup_method,
    pyRandomSoundMod_clearGroups_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(plRandomSoundModGroup, RandomSoundMod, groups, getGroups, setGroups)

static PyGetSetDef pyRandomSoundMod_GetSet[] = {
    pyRandomSoundMod_groups_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyRandomSoundMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plRandomSoundMod wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyRandomSoundMod_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyRandomSoundMod_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyRandomSoundMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    RandomSoundMod, "plRandomSoundMod",
    RandomCommandMod, "plRandomCommandMod"
) { }

PY_PLASMA_IFC_METHODS(RandomSoundMod, plRandomSoundMod)
