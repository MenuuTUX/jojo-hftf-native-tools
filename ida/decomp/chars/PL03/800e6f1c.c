// sub_800E6F1C
int __fastcall sub_800E6F1C(int a1)
{
  char v2; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 186);
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 176) = v2;
  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( sub_800C36F4(a1) )
      return sub_800C3EF8(a1);
    result = 1;
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(_BYTE *)(a1 + 8) != 1 )
        return result;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_800BB708(a1);
    }
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}

