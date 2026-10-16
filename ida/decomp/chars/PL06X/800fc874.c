// sub_800FC874
int __fastcall sub_800FC874(int a1)
{
  int v1; // $a1
  int v2; // $a2
  int v3; // $v0
  char v4; // $v1
  int v5; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 372);
  if ( *(_BYTE *)(a1 + 325) != 0 )
    --*(_BYTE *)(a1 + 325);
  if ( *(unsigned __int8 *)(v1 + 506) != *(char *)(a1 + 136) )
  {
    v3 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
LABEL_14:
    result = v3 + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 355) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v1 + 6) == 1 )
    {
      *(_WORD *)(a1 + 6) = 1;
      return result;
    }
    v3 = *(unsigned __int8 *)(a1 + 5);
    goto LABEL_14;
  }
  v4 = *(_BYTE *)(a1 + 319);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_BYTE *)(v1 + 319) = v4;
  *(_BYTE *)(v1 + 318) = *(_BYTE *)(a1 + 318);
  v5 = *(unsigned __int8 *)(a1 + 313);
  if ( *(unsigned __int8 *)(v1 + 313) != v5 && (unsigned int)(v5 - 1) < 2 )
    *(_BYTE *)(v1 + 313) = v5;
  return off_800FF448[*(unsigned __int8 *)(a1 + 7)]();
}

