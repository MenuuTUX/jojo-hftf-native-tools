// sub_800F8AAC
int __fastcall sub_800F8AAC(int a1)
{
  int result; // $v0
  char v3; // $v0
  int v4; // $v1
  __int16 *v5; // $a1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v1

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    sub_80026A04(a1);
    v6 = *(_DWORD *)(a1 + 104);
    v7 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 112) = v7 + *(_DWORD *)(a1 + 120);
    v8 = *(char *)(a1 + 77);
    *(_DWORD *)(a1 + 104) = v6 + v7;
    result = 2293760;
    if ( v8 != -1 )
      return result;
    *(_DWORD *)(a1 + 108) = 2293760;
    return sub_800C1F38(a1);
  }
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    return sub_800C1F38(a1);
  }
  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
  {
    v3 = *(_BYTE *)(a1 + 9);
    *(_DWORD *)(a1 + 108) = 2293760;
    v4 = *(unsigned __int8 *)(a1 + 396);
    *(_BYTE *)(a1 + 9) = v3 + 1;
    if ( v4 == 3 )
      v5 = off_80102D54;
    else
      v5 = (__int16 *)off_80102DA8;
    return sub_800268BC(a1, (int)v5);
  }
  return result;
}

