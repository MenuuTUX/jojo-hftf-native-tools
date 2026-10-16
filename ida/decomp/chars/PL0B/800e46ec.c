// sub_800E46EC
int __fastcall sub_800E46EC(int a1)
{
  char v2; // $v0
  int v3; // $s1
  int v4; // $v1

  *(_WORD *)(a1 + 12) = 15;
  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 12) = byte_800E8744[*(unsigned __int8 *)(v3 + 519)];
  if ( v4 != 0 )
    *(_DWORD *)(a1 + 112) = -dword_800E8748[*(unsigned __int8 *)(v3 + 519)];
  else
    *(_DWORD *)(a1 + 112) = dword_800E8748[*(unsigned __int8 *)(v3 + 519)];
  sub_800268BC(a1, (int)*(&off_800EE6DC + 2 * *(unsigned __int8 *)(v3 + 519) + 22));
  return sub_800BB2A4(a1, *(_BYTE *)(v3 + 519) + 47);
}

