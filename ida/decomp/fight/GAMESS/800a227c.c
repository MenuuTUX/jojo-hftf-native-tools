// sub_800A227C
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A227C(unsigned __int8 a1)
{
  int result; // $v0

  if ( *(&loc_800F8994 + 2) == 1 )
  {
    if ( (unsigned __int16)sub_80025D40() != 0 )
    {
      *(_WORD *)(loc_800F89B8 + 14) = 0;
      *(_WORD *)(loc_800F89B8 + 12) = 0;
    }
    result = 0;
    if ( *(_WORD *)(2 * *(unsigned __int8 *)(loc_800F89B8 + 11) + *(_DWORD *)(loc_800F89B8 + 64)) == 12289 )
    {
      ++*(&loc_800F8994 + 2);
      *(&loc_800F8994 + 3) = 90;
      return 0;
    }
  }
  else if ( *(&loc_800F8994 + 2) >= 2u )
  {
    result = 0;
    if ( *(&loc_800F8994 + 2) == 2 )
      JUMPOUT(0x800A2364);
  }
  else
  {
    result = 0;
    if ( *(&loc_800F8994 + 2) == 0 )
    {
      *(&loc_800F8994 + 2) = 1;
      sub_800A23B4(&loc_800F89C0, a1);
      return 0;
    }
  }
  return result;
}

