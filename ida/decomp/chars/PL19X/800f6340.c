// sub_800F6340
int __fastcall sub_800F6340(int a1)
{
  int result; // $v0
  int v2; // $v0
  __int16 v3; // $v1

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      v2 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v2;
      if ( v2 << 16 != 0 )
      {
        return sub_80026A04(a1);
      }
      else
      {
        v3 = *(_WORD *)(a1 + 460);
        *(_BYTE *)(a1 + 506) = 9;
        *(_BYTE *)(a1 + 518) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 508) = (v3 & 0x4000) != 0;
        return sub_800F48FC(a1);
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 16;
    return sub_800268BC(a1, (int)off_800F98B4);
  }
  return result;
}

