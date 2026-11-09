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

#include "pySoundBuffer.h"

#include <PRP/Audio/plSoundBuffer.h>
#include "Stream/pyStream.h"

PY_PLASMA_DEALLOC(WAVHeader)
PY_PLASMA_NEW(WAVHeader, plWAVHeader)

PY_METHOD_VA(WAVHeader, read,
    "Params: stream\n"
    "Reads this object from `stream`")
{
    pyStream* stream;
    if (!PyArg_ParseTuple(args, "O", &stream)) {
        PyErr_SetString(PyExc_TypeError, "read expects a hsStream");
        return nullptr;
    }
    if (!pyStream_Check((PyObject*)stream)) {
        PyErr_SetString(PyExc_TypeError, "read expects a hsStream");
        return nullptr;
    }
    self->fThis->read(stream->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(WAVHeader, write,
    "Params: stream\n"
    "Writes this object to `stream`")
{
    pyStream* stream;
    if (!PyArg_ParseTuple(args, "O", &stream)) {
        PyErr_SetString(PyExc_TypeError, "write expects a hsStream");
        return nullptr;
    }
    if (!pyStream_Check((PyObject*)stream)) {
        PyErr_SetString(PyExc_TypeError, "write expects a hsStream");
        return nullptr;
    }
    self->fThis->write(stream->fThis);
    Py_RETURN_NONE;
}

static PyMethodDef pyWAVHeader_Methods[] = {
    pyWAVHeader_read_method,
    pyWAVHeader_write_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY(unsigned short, WAVHeader, formatTag, getFormatTag, setFormatTag)
PY_PROPERTY(unsigned short, WAVHeader, numChannels, getNumChannels, setNumChannels)
PY_PROPERTY(unsigned int, WAVHeader, samplesPerSec, getNumSamplesPerSec, setNumSamplesPerSec)
PY_PROPERTY(unsigned int, WAVHeader, avgBytesPerSec, getAvgBytesPerSec, setAvgBytesPerSec)
PY_PROPERTY(unsigned short, WAVHeader, blockAlign, getBlockAlign, setBlockAlign)
PY_PROPERTY(unsigned short, WAVHeader, bitsPerSample, getBitsPerSample, setBitsPerSample)

static PyGetSetDef pyWAVHeader_GetSet[] = {
    pyWAVHeader_formatTag_getset,
    pyWAVHeader_numChannels_getset,
    pyWAVHeader_samplesPerSec_getset,
    pyWAVHeader_avgBytesPerSec_getset,
    pyWAVHeader_blockAlign_getset,
    pyWAVHeader_bitsPerSample_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyWAVHeader_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plWAVHeader wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyWAVHeader_dealloc),
    PY_TYPE_SLOT(Py_tp_getset, pyWAVHeader_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyWAVHeader_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyWAVHeader_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(WAVHeader, "plWAVHeader")
{
    PY_TYPE_ADD_CONST(WAVHeader, "kPCMFormatTag", plWAVHeader::kPCMFormatTag);
}

PY_PLASMA_IFC_METHODS(WAVHeader, plWAVHeader)
