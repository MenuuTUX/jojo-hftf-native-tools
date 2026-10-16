// sub_800E19D4
int __fastcall sub_800E19D4(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  int *v4; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 0x11;
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 0x11u )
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
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( sub_800E2C04(a1) << 24 != 0 )
    {
      *(_BYTE *)(a1 + 8) = 32;
      v4 = (int *)off_800EA7AC;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 16;
      v4 = (int *)off_800EA940;
    }
    return sub_800268BC(a1, (int)v4);
  }
  return result;
}

