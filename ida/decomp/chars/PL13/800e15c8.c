// sub_800E15C8
int __fastcall sub_800E15C8(int a1)
{
  int result; // $v0
  unsigned __int8 v3; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 506) == 12 )
  {
    result = 0;
    if ( *(_WORD *)(a1 + 110) == 35 )
    {
      if ( sub_800E1428(a1) != 0 )
      {
        v3 = *(_BYTE *)(a1 + 325);
        *(_BYTE *)(a1 + 603) = 2;
        *(_BYTE *)(a1 + 604) = v3;
        if ( v3 < 7u )
          *(_BYTE *)(a1 + 604) = 7;
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

