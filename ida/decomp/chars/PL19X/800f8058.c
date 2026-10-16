// sub_800F8058
int __fastcall sub_800F8058(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  v3 = 240;
  if ( *(_BYTE *)(v2 + 310) == 0 )
    v3 = 216;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 30) += 3;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v4 = *(_WORD *)(a1 + 106) + 48;
  else
    v4 = *(_WORD *)(a1 + 106) - 48;
  *(_WORD *)(a1 + 106) = v4;
  *(_DWORD *)(a1 + 116) = -196608;
  v5 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 12) = 10;
  *(_WORD *)(a1 + 110) = v5 + 48;
  sub_800268BC(a1, (int)off_800F9A98);
  return sub_800258F0(a1, 1u);
}

