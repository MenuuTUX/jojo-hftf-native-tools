// sub_800E67CC
int __fastcall sub_800E67CC(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $v0

  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 8);
    if ( v3 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
      {
        if ( v3 == 2 )
        {
          *(_BYTE *)(a1 + 8) = 3;
          sub_800268BC(a1, (int)off_800EAD80);
          sub_800B28AC(a1);
        }
        return sub_80026A04(a1);
      }
      if ( *(_BYTE *)(a1 + 8) != 0 )
        return sub_80026A04(a1);
      v4 = *(unsigned __int8 *)(a1 + 529);
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 12) = 140;
      if ( v4 != 0 )
      {
        *(_BYTE *)(a1 + 398) = 0;
        sub_800268BC(a1, off_800EAC3C);
        sub_80024104(a1, 270);
      }
      else
      {
        *(_BYTE *)(a1 + 398) = 5;
        sub_800268BC(a1, off_800EAC34);
      }
    }
    sub_80026A04(a1);
    v5 = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( (*(_WORD *)(a1 + 12) == 0 || (*(_WORD *)(a1 + 12) = v5, v5 << 16 == 0)) && *(_BYTE *)(a1 + 77) != 0
      || (result = -1, *(char *)(a1 + 77) == -1) )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  return result;
}

