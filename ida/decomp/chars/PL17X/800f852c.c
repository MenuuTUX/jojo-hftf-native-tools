// sub_800F852C
int __fastcall sub_800F852C(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 310);
  v2 = *(char *)(v1 + 310);
  v3 = 226;
  if ( v2 != 0 )
    v3 = 250;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v3;
  return sub_800268BC(a1, (int)off_800FCF84[0]);
}

