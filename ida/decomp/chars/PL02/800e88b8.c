// sub_800E88B8
int __fastcall sub_800E88B8(int a1)
{
  int v2; // $s1
  int v3; // $v1
  __int16 v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_8002B450(2, 3);
  sub_80024104(v2, 299);
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 29) = -1;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  if ( v3 == 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = *(_WORD *)(v2 + 106) + 80;
    else
      v4 = *(_WORD *)(v2 + 106) - 80;
    *(_WORD *)(a1 + 106) = v4;
  }
  *(_WORD *)(a1 + 110) = 91;
  *(_WORD *)(a1 + 12) = 6;
  *(_WORD *)(a1 + 238) = 111;
  *(_WORD *)(a1 + 240) = 111;
  sub_800C7374(a1, 0);
  sub_800268BC(a1, (int)off_800ECAE8);
  sub_800BB2A4(a1, 29);
  return sub_800258F0(a1, 2u);
}

