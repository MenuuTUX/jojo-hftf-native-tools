// sub_800FC64C
int __fastcall sub_800FC64C(int a1)
{
  int v2; // $v1
  char v3; // $v0
  int v4; // $v0
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 137) = 0;
  *(_BYTE *)(a1 + 139) = 0;
  *(_BYTE *)(a1 + 136) = v3;
  v4 = *(unsigned __int8 *)(v2 + 2);
  v5 = 173;
  if ( v4 != 0 )
    v5 = 197;
  *(_WORD *)(a1 + 30) = v5;
  sub_800268BC(a1, (int)off_800FE52C);
  return sub_800258F0(a1, 1u);
}

