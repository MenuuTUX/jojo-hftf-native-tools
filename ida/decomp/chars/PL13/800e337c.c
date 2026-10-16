// sub_800E337C
int __fastcall sub_800E337C(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  char v5; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    *(_BYTE *)(a1 + 263) = 8;
    sub_80026A04(a1);
    result = 254;
    if ( *(unsigned __int8 *)(a1 + 77) == 254 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 8;
    if ( v2 == 2 )
    {
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      result = sub_800E2DEC(a1);
      if ( result != 0 )
      {
        result = sub_800E2D14(a1);
        *(_BYTE *)(a1 + 263) = 0;
      }
    }
  }
  else
  {
    result = 8;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(a1 + 176) = v5;
      sub_800268BC(a1, off_800E9768);
      return sub_800BB2A4(a1, 41);
    }
  }
  return result;
}

