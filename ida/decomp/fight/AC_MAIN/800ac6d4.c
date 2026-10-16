// sub_800AC6D4
int __fastcall sub_800AC6D4(int a1, int a2)
{
  _BYTE *v2; // $a0
  unsigned __int8 *v3; // $s0
  int v4; // $v1

  v2 = *(_BYTE **)(a2 + 372);
  v3 = *(unsigned __int8 **)(a2 + 376);
  v3[546] = 5;
  v2[546] = 5;
  v2[522] = 0;
  v3[522] = 0;
  v2[508] = 0;
  v4 = v3[507];
  v3[508] = 0;
  if ( v4 != 2 )
    sub_800B4AD0((int)v2, 0x3Du);
  return sub_800B4AD0((int)v3, 0x3Du);
}

