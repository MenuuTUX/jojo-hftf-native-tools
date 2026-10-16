// sub_800E0A70
int __fastcall sub_800E0A70(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $v1
  int *v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 0x11;
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    result = 8;
    if ( *(_BYTE *)(v3 + 506) != 8 )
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
      v6 = (int *)off_800EA7AC;
    }
    else
    {
      v5 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 8) = 16;
      if ( v5 == 2 )
        v6 = (int *)off_800EA8DC;
      else
        v6 = (int *)off_800EA8F4;
    }
    return sub_800268BC(a1, (int)v6);
  }
  return result;
}

