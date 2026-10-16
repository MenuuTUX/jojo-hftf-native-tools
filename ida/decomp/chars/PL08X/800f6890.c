// sub_800F6890
int __fastcall sub_800F6890(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int *v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else if ( v2 >= 17 )
  {
    result = 32;
    if ( v2 == 32 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else
  {
    result = 2293760;
    if ( v2 == 0 )
    {
      *(_DWORD *)(v3 + 108) = 2293760;
      if ( sub_800F7904(a1) << 24 != 0 )
      {
        *(_BYTE *)(a1 + 8) = 32;
        v5 = (int *)off_801000C8[0];
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        v5 = (int *)off_801001A8;
      }
      return sub_800268BC(a1, (int)v5);
    }
  }
  return result;
}

