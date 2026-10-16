// sub_800E4D5C
int __fastcall sub_800E4D5C(int a1)
{
  int v2; // $a2
  int result; // $v0
  int v4; // $a0
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 78) != 0 )
  {
    result = 3;
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    {
LABEL_6:
      *(_BYTE *)(a1 + 5) = 3;
      return result;
    }
    if ( byte_80066CA2 == 0 || *(_BYTE *)(v2 + 361) == 0 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + word_800DF068[2 * *(char *)(v2 + 78) + *(unsigned __int8 *)(a1 + 4)];
      v4 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - byte_800DF048[2 * *(char *)(v2 + 78) + *(unsigned __int8 *)(a1 + 4)];
      if ( v4 != 0 )
        v5 = *(_WORD *)(a1 + 106) - word_800DF054[2 * *(char *)(v2 + 78) + *(unsigned __int8 *)(a1 + 4)];
      else
        v5 = *(_WORD *)(a1 + 106) + word_800DF054[2 * *(char *)(v2 + 78) + *(unsigned __int8 *)(a1 + 4)];
      *(_WORD *)(a1 + 106) = v5;
      return sub_800268BC(
               a1,
               *((_DWORD *)&off_800E71E4 + byte_800DF03C[2 * *(char *)(v2 + 78) + *(unsigned __int8 *)(a1 + 4)]));
    }
  }
  result = 3;
  goto LABEL_6;
}

