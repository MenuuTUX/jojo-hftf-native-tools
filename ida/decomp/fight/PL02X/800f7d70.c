// sub_800F7D70
int __fastcall sub_800F7D70(int a1)
{
  int v1; // $a1
  int v2; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(char *)(a1 + 78);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  if ( v2 == 2 )
  {
    *(_BYTE *)(a1 + 78) = 0;
    *(_BYTE *)(a1 + 184) = 0x80;
  }
  if ( *(char *)(a1 + 77) != -1 && *(_BYTE *)(v1 + 506) == 9 )
    return sub_80026A04(a1);
  else
    return sub_800FB75C(a1);
}

