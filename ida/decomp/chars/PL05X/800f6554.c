// sub_800F6554
int __fastcall sub_800F6554(int a1)
{
  int v1; // $v1
  int result; // $v0
  char v3; // $v0
  int v4; // $v1
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int v8; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  if ( v1 == 1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 543);
    result = 16;
    *(_BYTE *)(a1 + 263) = 16;
    if ( v4 == 0 )
      return result;
    v5 = *(_BYTE *)(a1 + 8);
    v6 = *(unsigned __int8 *)(a1 + 518);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    if ( v6 == 6 || v6 == 8 )
    {
      if ( byte_80066CC4 != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          return sub_800F7D88(a1, 192);
        return sub_800F7D88(a1, -192);
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        goto LABEL_22;
    }
    else
    {
      if ( byte_80066CC4 != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) == 0 )
          return sub_800F7D88(a1, 192);
        return sub_800F7D88(a1, -192);
      }
      if ( *(_BYTE *)(a1 + 11) == 0 )
      {
LABEL_22:
        result = *(unsigned __int16 *)(a1 + 106) + 192;
        *(_WORD *)(a1 + 106) = result;
        return result;
      }
    }
    result = *(unsigned __int16 *)(a1 + 106) - 192;
    *(_WORD *)(a1 + 106) = result;
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v3 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 16;
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      return sub_800268BC(a1, (int)off_800FF7D4);
    }
    goto LABEL_25;
  }
  result = 16;
  if ( v1 != 2 )
  {
LABEL_25:
    *(_BYTE *)(a1 + 263) = 0;
    return sub_800AF7EC(a1);
  }
  v7 = *(unsigned __int8 *)(a1 + 543);
  *(_BYTE *)(a1 + 263) = 16;
  if ( v7 != 0 )
  {
    v8 = *(unsigned __int8 *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 1) = 1;
    result = v8 + 1;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}

