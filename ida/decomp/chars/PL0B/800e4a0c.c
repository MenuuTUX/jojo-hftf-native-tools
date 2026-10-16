// sub_800E4A0C
int __fastcall sub_800E4A0C(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $v0
  int v5; // $v1

  *(_WORD *)(a1 + 12) = 15;
  v2 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v3 = *(unsigned __int8 *)(a1 + 519);
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  v4 = byte_800E8744[v3];
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 12) = v4;
  if ( v5 != 0 )
    *(_DWORD *)(a1 + 112) = -dword_800E8748[*(unsigned __int8 *)(a1 + 519)];
  else
    *(_DWORD *)(a1 + 112) = dword_800E8748[*(unsigned __int8 *)(a1 + 519)];
  sub_800268BC(a1, (int)*(&off_800EE6DC + 2 * *(unsigned __int8 *)(a1 + 519) + 12));
  return sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 47);
}

