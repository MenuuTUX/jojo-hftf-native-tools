// sub_800DFDAC
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800DFDAC(_WORD *a1)
{
  __int16 v2; // $s2
  int result; // $v0
  __int16 v4; // $v0

  v2 = word_8006CEBE;
  sub_80026158((unsigned __int8 *)&loc_800E7868);
  result = v2 & 0x840;
  if ( loc_800E7874 != *(&loc_800E7868 + 1) )
  {
    loc_800E7874 = *(&loc_800E7868 + 1);
    sub_8002438C(260);
    result = v2 & 0x840;
  }
  if ( result != 0 )
  {
    sub_8002438C(261);
    v4 = a1[1];
    a1[6] = 40;
    a1[1] = v4 + 1;
    loc_800E7870 = 1;
    if ( *(&loc_800E7868 + 1) == 3 )
    {
      result = sub_80024EF0();
      a1[28] = 0;
    }
    else
    {
      if ( byte_800782C8[4 * *(&loc_800E7868 + 1) + 12 + 4 * *(&loc_800E7868 + 1)] != 0 )
      {
        sub_800156FC();
        sub_80015794(*(&loc_800E7868 + 1));
      }
      else
      {
        sub_80024EF0();
      }
      a1[28] = *(&loc_800E7868 + 1);
      return *(&loc_800E7868 + 1);
    }
  }
  return result;
}

