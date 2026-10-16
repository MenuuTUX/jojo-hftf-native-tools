// sub_800F5614
int __fastcall sub_800F5614(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = 35;
    if ( *(char *)(a1 + 77) == -1 )
    {
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        return sub_800AF7EC(a1);
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      *(_WORD *)(a1 + 110) -= 8;
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else
  {
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, off_800F89B8);
    sub_800BB2A4(a1, 12);
    sub_800BB30C(a1);
    sub_800F72E4(a1, 0, *(unsigned __int8 *)(a1 + 519));
    return sub_800F4A0C(a1);
  }
  return result;
}

