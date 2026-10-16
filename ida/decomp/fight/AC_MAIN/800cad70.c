// sub_800CAD70
int __fastcall sub_800CAD70(int a1)
{
  char v2; // $v0
  int v3; // $a0
  int result; // $v0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    if ( LOBYTE(dword_80066CB4[3]) != 0 )
      goto LABEL_7;
    v2 = *(_BYTE *)(a1 + 5);
  }
  else
  {
    if ( byte_80066CB0 != 0 )
      goto LABEL_7;
    v2 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
  }
  *(_BYTE *)(a1 + 5) = v2 + 1;
LABEL_7:
  v3 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      result = v3 + 1;
      if ( *(__int16 *)(a1 + 106) >= 385 )
      {
        result = *(_DWORD *)(a1 + 104) - 0x100000;
        goto LABEL_13;
      }
      goto LABEL_18;
    }
    if ( *(__int16 *)(a1 + 106) < -2 )
    {
      result = *(_DWORD *)(a1 + 104) + 0x100000;
LABEL_13:
      *(_DWORD *)(a1 + 104) = result;
      return result;
    }
LABEL_17:
    result = v3 + 1;
LABEL_18:
    *(_BYTE *)(a1 + 6) = result;
    return result;
  }
  if ( *(_BYTE *)(a1 + 6) == 1 && *(_BYTE *)(a1 + 3) != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) == 0 )
      goto LABEL_17;
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    result = 2;
    if ( *(_BYTE *)(a1 + 6) == 2 )
    {
      result = *(unsigned __int8 *)(a1 + 3);
      if ( *(_BYTE *)(a1 + 3) != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          LOWORD(v5) = sub_80025BF8() & 0xF;
        else
          v5 = -(sub_80025BF8() & 0xF);
        *(_WORD *)(a1 + 180) = v5;
        result = (sub_80025BF8() & 0xF) - 8;
        *(_WORD *)(a1 + 182) = result;
      }
    }
  }
  return result;
}

