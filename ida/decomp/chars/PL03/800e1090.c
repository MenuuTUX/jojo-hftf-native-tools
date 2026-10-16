// sub_800E1090
int __fastcall sub_800E1090(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int *v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 0x11;
  if ( v2 == 16 )
  {
    if ( *(_BYTE *)(a1 + 507) == 1 )
      sub_800BB708(a1);
    sub_80026A04(a1);
    result = *(unsigned __int8 *)(v3 + 543);
    if ( *(_BYTE *)(v3 + 543) != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      v5 = (int *)off_800EA928;
      return sub_800268BC(a1, (int)v5);
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 0x11u )
    {
      if ( *(_BYTE *)(a1 + 8) != 0 )
        return result;
      if ( sub_800E2C04(a1) << 24 != 0 )
      {
        *(_BYTE *)(a1 + 8) = 32;
        v5 = (int *)off_800EA7AC;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        v5 = (int *)off_800EA924;
      }
      return sub_800268BC(a1, (int)v5);
    }
    result = 32;
    if ( v2 == 17 )
    {
      sub_80026A04(a1);
      result = 8;
      if ( *(_BYTE *)(v3 + 506) != 8 )
        return sub_800AF7EC(a1);
    }
    else if ( v2 == 32 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  return result;
}

