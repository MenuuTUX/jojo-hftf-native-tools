// sub_800FCAF8
int __fastcall sub_800FCAF8(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  result = 16711680;
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 && *(char *)(v1 + 77) != -1 && *(_BYTE *)(v1 + 78) == 119 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
      result = *(char *)(v1 + 77);
      if ( result != -1 )
      {
        result = *(unsigned __int8 *)(v1 + 77);
        *(_WORD *)(a1 + 16) = result;
      }
    }
    else
    {
      v3 = *(unsigned __int8 *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      result = v3 + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

