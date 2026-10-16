// sub_800F4DB4
int __fastcall sub_800F4DB4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  char v3; // $v0
  bool v4; // dc
  __int16 v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v1 + 240);
  v2 = *(_WORD *)(v1 + 238);
  *(_BYTE *)(a1 + 50) = 44;
  *(_WORD *)(a1 + 238) = v2;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  v3 = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = v3;
  v4 = v3 != 0;
  v5 = 80;
  if ( !v4 )
    v5 = -80;
  *(_WORD *)(a1 + 114) = v5;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FCB5C);
}

