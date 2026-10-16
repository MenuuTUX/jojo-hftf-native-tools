// sub_800E49C0
int __fastcall sub_800E49C0(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int v3; // $v1
  __int16 *v4; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  v3 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 110) = v2;
  if ( v3 == 2 )
    v4 = off_800E8B50;
  else
    v4 = off_800E8B48[0];
  return sub_800268BC(a1, (int)v4);
}

