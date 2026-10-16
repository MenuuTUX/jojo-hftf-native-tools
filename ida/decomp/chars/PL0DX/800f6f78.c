// sub_800F6F78
int __fastcall sub_800F6F78(int a1)
{
  int v1; // $v1
  int v2; // $v1
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 16;
  v2 = v1 + 396;
  v3 = *(unsigned __int8 *)(v2 + 4);
  v4 = v3 == 0;
  v5 = v3 - 1;
  if ( !v4 )
    *(_BYTE *)(v2 + 4) = v5;
  return sub_80025A50(a1, 2u);
}

