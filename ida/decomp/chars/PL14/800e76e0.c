// sub_800E76E0
int __fastcall sub_800E76E0(int a1)
{
  int v2; // $a2
  __int16 v3; // $a0
  __int16 v4; // $a1
  __int16 v5; // $v0
  int v6; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_WORD *)(a1 + 114);
  v4 = *(_WORD *)(a1 + 118);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v5 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 110) += v4;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 106) = v5 + v3;
  if ( v6 != 6 && ((result = 3, (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100) || (result = 3, *(_BYTE *)(v2 + 506) != 9))
    || (result = (unsigned __int8)byte_80066CA2, byte_80066CA2 == 0)
    && (sub_80026A04(a1), result = 3, *(char *)(a1 + 77) == -1) )
  {
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

