// sub_800A4CD4
int sub_800A4CD4()
{
  unsigned int v0; // $a0

  v0 = *((unsigned __int8 *)&dword_800A5728 + byte_80066CA5[1]);
  if ( *(unsigned __int8 *)(dword_800CDE80[228 * (unsigned __int8)byte_80066CAF] + 35) < v0
    && *(unsigned __int8 *)(*(int *)((char *)&dword_800CDD50[228 * ((unsigned __int8)byte_80066CAF ^ 1)]
                                   + (_DWORD)(&dword_800CE210 + 536659912))
                          + 35) < v0 )
  {
    return 0;
  }
  BYTE2(dword_80066CA8) = 1;
  return 1;
}

