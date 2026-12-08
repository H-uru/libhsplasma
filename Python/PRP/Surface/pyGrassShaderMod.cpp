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

#include "pyGrassShaderMod.h"

#include "PRP/KeyedObject/pyKey.h"
#include "PRP/Modifier/pyModifier.h"
#include <PRP/Surface/plGrassShaderMod.h>

PY_PLASMA_NEW(GrassShaderMod, plGrassShaderMod)

PY_GETSET_GETTER_DECL(GrassShaderMod, waves)
{
    PyObject* waves = PyTuple_New(plGrassShaderMod::kNumWaves);
    for (size_t i = 0; i < plGrassShaderMod::kNumWaves; ++i)
        PyTuple_SET_ITEM(waves, i, pyGrassWave_FromGrassWave(&self->fThis->getWave(i)));
    return waves;
}

PY_PROPERTY_GETSET_RO_DECL(GrassShaderMod, waves)
PY_PROPERTY(plKey, GrassShaderMod, material, getMaterial, setMaterial)

static PyGetSetDef pyGrassShaderMod_GetSet[] = {
    pyGrassShaderMod_waves_getset,
    pyGrassShaderMod_material_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyGrassShaderMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plGrassShaderMod wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyGrassShaderMod_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyGrassShaderMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(GrassShaderMod, "plGrassShaderMod", Modifier, "plModifier") { }

PY_PLASMA_IFC_METHODS(GrassShaderMod, plGrassShaderMod)
