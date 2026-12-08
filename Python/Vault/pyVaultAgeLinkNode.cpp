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

#include "pyVaultNode.h"

PY_PLASMA_VALUE_NEW(VaultAgeLinkNode, plVaultAgeLinkNode)

PY_PROPERTY(int, VaultAgeLinkNode, unlocked, getUnlocked, setUnlocked)
PY_PROPERTY(int, VaultAgeLinkNode, volatile, getVolatile, setVolatile)

PY_GETSET_GETTER_DECL(VaultAgeLinkNode, spawnPoints)
{
    return PyUnicode_DecodeUTF8((const char*)self->fThis->getSpawnPoints().getData(),
                                self->fThis->getSpawnPoints().getSize(),
                                nullptr);
}

PY_GETSET_SETTER_DECL(VaultAgeLinkNode, spawnPoints)
{
    if (value && PyAnyString_Check(value)) {
        ST::string str = PyAnyString_AsSTString(value);
        self->fThis->getSpawnPoints().setData(str.size(), (const unsigned char*)str.c_str());
        return 0;
    } else {
        PyErr_SetString(PyExc_TypeError, "spawnPoints is a string");
        return -1;
    }
}

PY_PROPERTY_GETSET_DECL(VaultAgeLinkNode, spawnPoints)

static PyGetSetDef pyVaultAgeLinkNode_GetSet[] = {
    pyVaultAgeLinkNode_unlocked_getset,
    pyVaultAgeLinkNode_volatile_getset,
    pyVaultAgeLinkNode_spawnPoints_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyVaultAgeLinkNode_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plVaultAgeLinkNode wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyVaultAgeLinkNode_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyVaultAgeLinkNode_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    VaultAgeLinkNode, "plVaultAgeLinkNode",
    VaultNode, "plVaultNode"
) { }

PY_PLASMA_VALUE_IFC_METHODS(VaultAgeLinkNode, plVaultAgeLinkNode)
