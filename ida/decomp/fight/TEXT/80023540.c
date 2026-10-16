// sub_80023540
int __fastcall sub_80023540(int a1, int a2, unsigned __int8 a3)
{
  unsigned int *v4; // $a2
  int result; // $v0
  unsigned int *v6; // $a0

  if ( a1 + 8 >= (unsigned int)&dword_80085BD8[4096 * dword_80066E14] )
    return 0;
  *(_BYTE *)(a1 + 3) = 1;
  *(_DWORD *)(a1 + 4) = a3 | 0xE1000200;
  v4 = ot;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFF000000 | ot[*(unsigned __int8 *)(a2 + 50)] & 0xFFFFFF;
  result = a1 + 8;
  v6 = &v4[*(unsigned __int8 *)(a2 + 50)];
  *v6 = *v6 & 0xFF000000 | a1 & 0xFFFFFF;
  return result;
}

