// sub_80034614
int __fastcall sub_80034614(int a1)
{
  unsigned int v1; // $v1
  char v2; // $v0
  int v3; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 6) != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u || *(_BYTE *)(a1 + 6) != 0 )
      goto LABEL_9;
    *(_BYTE *)(a1 + 6) = 1;
  }
  v1 = *(unsigned __int16 *)(a1 + 240);
  if ( v1 >= 0x3F )
  {
    v2 = *(_BYTE *)(a1 + 6);
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 6) = v2 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 240) = v1 + 4;
    if ( (unsigned __int16)(v1 + 4) >= 0x40u )
      *(_WORD *)(a1 + 240) = 63;
  }
LABEL_9:
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  result = v3 << 16;
  if ( result == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

