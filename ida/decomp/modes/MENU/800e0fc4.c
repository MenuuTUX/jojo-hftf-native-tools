// sub_800E0FC4
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E0FC4(int a1)
{
  int result; // $v0

  result = dword_80066730 & 0x1000000;
  if ( (dword_80066730 & 0x1000000) == 0 )
  {
    result = 4;
    if ( (word_8006CEBE & 0xA | word_8006CECE & 0xA) == 0xA && *(_BYTE *)(a1 + 36) == 4 )
    {
      *(&loc_800E78A0 + 1) = 960;
      return loc_800E78A4;
    }
  }
  return result;
}

