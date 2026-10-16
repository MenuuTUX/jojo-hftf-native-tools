// sub_800DF8EC
char *__fastcall sub_800DF8EC(int a1)
{
  int v2; // $v1
  int v3; // $v0
  bool v4; // dc
  BOOL v5; // $v0
  char *result; // $v0
  unsigned __int8 v7; // $a1
  unsigned __int8 v8; // [sp+10h] [-8h]

  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a1 + 18);
  sub_800E00E0();
  if ( v8 != 0 )
  {
    v2 = *((unsigned __int8 *)&loc_800E22DC + 8 * *(char *)(a1 + 18) + v8 - 1);
    if ( *((char *)&loc_800E22DC + 8 * *(char *)(a1 + 18) + v8 - 1) != -1 )
    {
      if ( (unsigned int)(v2 - 26) >= 2 )
        *(_BYTE *)(a1 + 5) = v2;
      *(_BYTE *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 18) = v2;
      sub_80024408(0x140u, *(_BYTE *)a1);
    }
  }
  else if ( (unsigned int)*(unsigned __int8 *)(a1 + 18) - 26 < 2 )
  {
    ++*(_BYTE *)(a1 + 5);
    v3 = (char)++*(_BYTE *)(a1 + 5);
    v4 = v3 != 25;
    v5 = v3 < 26;
    if ( !v4 )
      v5 = (char)++*(_BYTE *)(a1 + 5) < 26;
    if ( !v5 )
      *(_BYTE *)(a1 + 5) = 0;
  }
  result = (char *)(unsigned __int16)sub_800E0138();
  if ( result != nullptr )
  {
    *(_BYTE *)(a1 + 19) = (*(_WORD *)(a1 + 16) & 0x40) != 0;
    if ( byte_800E2F95 == 0 )
      byte_800E2F95 = *(_BYTE *)a1 + 0x80;
    v7 = *(_BYTE *)a1;
    ++*(_BYTE *)(a1 + 2);
    return sub_80024408(0x141u, v7);
  }
  return result;
}

