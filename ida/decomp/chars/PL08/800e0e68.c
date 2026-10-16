// sub_800E0E68
int __fastcall sub_800E0E68(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int *v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 32 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = sub_800B2738(a1);
    if ( result == 0 )
      return result;
    return sub_800B2744(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 0x21u )
  {
    result = 16;
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( v2 != 16 )
        return result;
      result = sub_800B46A4(a1);
      if ( result != 0 )
        return result;
LABEL_28:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return result;
    }
    if ( sub_800E2104(a1) << 24 != 0 )
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
        *(_BYTE *)(a1 + 8) = 64;
      else
        *(_BYTE *)(a1 + 8) = 32;
      v5 = (int *)off_800EA8C8[0];
      return sub_800268BC(a1, (int)v5);
    }
    if ( *(_BYTE *)(a1 + 507) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 16;
      v5 = (int *)off_800EA9AC;
      return sub_800268BC(a1, (int)v5);
    }
LABEL_15:
    *(_BYTE *)(a1 + 8) = 48;
    v5 = (int *)off_800EAA0C;
    return sub_800268BC(a1, (int)v5);
  }
  if ( v2 == 49 )
    goto LABEL_28;
  result = 48;
  if ( *(unsigned __int8 *)(a1 + 8) >= 0x32u )
  {
    result = 64;
    if ( v2 != 64 )
      return result;
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = sub_800B2738(a1);
    if ( result == 0 )
      return result;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
    if ( (unsigned int)*(unsigned __int8 *)(v3 + 78) - 24 < 2 )
    {
      *(_DWORD *)(a1 + 108) = 2293760;
      goto LABEL_15;
    }
    return sub_800B2744(a1);
  }
  if ( v2 == 48 )
  {
    result = sub_800B46A4(a1);
    if ( result == 0 )
    {
      sub_80026A04(a1);
      result = -2146500608;
      if ( (unsigned int)*(unsigned __int8 *)(v3 + 78) - 24 >= 2 )
      {
        *(_BYTE *)(a1 + 8) = 49;
        v5 = (int *)off_800EAA10;
        return sub_800268BC(a1, (int)v5);
      }
    }
  }
  return result;
}

