// sub_800F6FDC
int __fastcall sub_800F6FDC(int a1)
{
  int result; // $v0
  int v3; // $a0
  char v4; // $v0

  result = *(unsigned __int8 *)(a1 + 517);
  v3 = *(_DWORD *)(a1 + 380);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      result = -2146435072;
      if ( *(_BYTE *)(a1 + 8) == 1 )
        return ((int (__fastcall *)(int))off_800FEFFC[*(unsigned __int8 *)(a1 + 356)])(a1);
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 357) = 0;
      if ( *(_BYTE *)(v3 + 311) == 5 )
        v4 = sub_80025BF8() & 3;
      else
        v4 = (unsigned __int8)sub_80025BF8() % 5u;
      *(_BYTE *)(a1 + 356) = v4;
      result = 6;
      if ( *(_BYTE *)(a1 + 529) != 0 )
        *(_BYTE *)(a1 + 356) = 0;
      else
        *(_BYTE *)(a1 + 356) = 6;
    }
  }
  return result;
}

