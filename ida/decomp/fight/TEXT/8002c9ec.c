// sub_8002C9EC
unsigned int sub_8002C9EC()
{
  sub_8002B5EC((int)&dword_80066CD8, (unsigned int *)&dword_8008EBD8[1728 * dword_80066E14]);
  if ( word_80066DA2 != 0 )
  {
    ++word_80066DA2;
  }
  else
  {
    dword_80066D80 -= 0x10000;
    *(_DWORD *)byte_80066DE4 = dword_80066D80;
    dword_80066D84 -= 0x10000;
    *(_DWORD *)byte_80066DE8 = dword_80066D84;
  }
  return sub_8002B5EC((int)byte_80066D70, (unsigned int *)&dword_800921D8[1728 * dword_80066E14]);
}

