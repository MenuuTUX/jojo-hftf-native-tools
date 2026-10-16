// sub_800F82B4
int __fastcall sub_800F82B4(int a1)
{
  int v2; // $v1
  int v4; // $a2

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  if ( v2 == 1 )
  {
    v4 = *((char *)&loc_800F4800 + *(unsigned __int8 *)(a1 + 519));
    *(_BYTE *)(a1 + 77) = 0;
    sub_800FD0D0(a1, 0, v4);
  }
  return sub_80026A04(a1);
}

