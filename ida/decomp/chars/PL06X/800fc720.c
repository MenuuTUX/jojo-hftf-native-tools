// sub_800FC720
int __fastcall sub_800FC720(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v1
  int v5; // $a0
  int v6; // $v0
  char v7; // $v1
  int v8; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 325);
  v4 = *(_BYTE *)(a1 + 325);
  v5 = *(_DWORD *)(v2 + 372);
  if ( v3 != 0 )
    *(_BYTE *)(a1 + 325) = v4 - 1;
  if ( *(unsigned __int8 *)(v2 + 506) != *(char *)(a1 + 136) )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
LABEL_18:
    result = v6 + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v5 + 355) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v2 + 6) == 1 )
    {
      *(_WORD *)(a1 + 6) = 1;
      return result;
    }
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 325) == 0 && byte_80066CA2 == 0 )
    sub_80026A04(a1);
  v7 = *(_BYTE *)(a1 + 319);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  *(_BYTE *)(v2 + 319) = v7;
  *(_BYTE *)(v2 + 318) = *(_BYTE *)(a1 + 318);
  v8 = *(unsigned __int8 *)(a1 + 313);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  if ( *(unsigned __int8 *)(v2 + 313) != v8 && (unsigned int)(v8 - 1) < 2 )
    *(_BYTE *)(v2 + 313) = v8;
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
LABEL_17:
    v6 = *(unsigned __int8 *)(a1 + 5);
    goto LABEL_18;
  }
  return result;
}

