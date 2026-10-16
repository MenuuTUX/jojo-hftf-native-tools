// sub_800E0720
int __fastcall sub_800E0720(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else
  {
    result = 32;
    if ( *(unsigned __int8 *)(a1 + 8) >= 0x11u )
    {
      if ( v2 == 32 )
      {
        sub_80026A04(a1);
        sub_800B428C((_DWORD *)a1);
        result = *(__int16 *)(a1 + 110) < 35;
        if ( *(__int16 *)(a1 + 110) < 35 )
          return sub_800B2744(a1);
      }
    }
    else
    {
      result = 35;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_BYTE *)(a1 + 8) = 16;
          sub_800268BC(a1, off_800E8B64);
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 32;
          sub_800268BC(a1, off_800E8B6C);
          sub_800E6010(a1, dword_800E7EAC);
        }
        return (int)sub_80024104(a1, 267);
      }
    }
  }
  return result;
}

