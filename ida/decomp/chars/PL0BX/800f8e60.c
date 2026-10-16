// sub_800F8E60
int __fastcall sub_800F8E60(int a1)
{
  char v2; // $v0
  int v3; // $s1
  int result; // $v0

  *(_WORD *)(a1 + 12) = 90;
  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800BB2A4(a1, 19);
  sub_800268BC(a1, (int)off_80103F2C);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    *(_DWORD *)(a1 + 112) = -dword_800FDE80[*(unsigned __int8 *)(v3 + 519)];
  else
    *(_DWORD *)(a1 + 112) = dword_800FDE80[*(unsigned __int8 *)(v3 + 519)];
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  result = *(unsigned __int16 *)(v3 + 110);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

