// sub_800FC534
int __fastcall sub_800FC534(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  result = 16711680;
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_DWORD *)(*(_DWORD *)(v1 + 128) + 4) & 0xFFFF00) == 0x100 && *(__int16 *)(a1 + 110) >= 35 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
      return sub_80026A04(a1);
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

