// sub_800BBB50
int __fastcall sub_800BBB50(int a1)
{
  int v2; // $s0
  int v3; // $s3
  char v4; // $a1
  int v5; // $v1
  int v6; // $a0
  unsigned __int16 *v7; // $s1
  char v8; // $v0
  int result; // $v0
  int v10; // $v1
  int v11; // $v1
  int v12; // $s1

  v2 = *(_DWORD *)(a1 + 348);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_BYTE *)(v2 + 11);
  v5 = (int)*(&off_800CB940 + *(char *)(v2 + 310));
  v6 = 8 * *(unsigned __int8 *)(v2 + 321);
  *(_BYTE *)(a1 + 11) = v4 ^ 1;
  v7 = (unsigned __int16 *)(v5 + v6);
  if ( (*(_BYTE *)(v5 + v6 + 5) & 0x80) != 0 )
    *(_BYTE *)(a1 + 11) = v4;
  *(_BYTE *)(a1 + 357) = (*((_BYTE *)v7 + 5) & 0x40) != 0;
  if ( *(unsigned __int8 *)(v2 + 321) == *(unsigned __int8 *)(v2 + 322) )
    sub_80026A04(a1);
  else
    sub_800268BC(a1, off_800CB938[*(char *)(v2 + 310)][*((unsigned __int8 *)v7 + 4)]);
  if ( (*((_BYTE *)v7 + 5) & 0x10) != 0 )
    v8 = *(_BYTE *)(a1 + 18) | 2;
  else
    v8 = *(_BYTE *)(a1 + 18) & 0xFD;
  *(_BYTE *)(a1 + 18) = v8;
  result = *((_BYTE *)v7 + 5) & 0x20;
  if ( (*((_BYTE *)v7 + 5) & 0x20) == 0 )
  {
    v10 = *v7;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v10 = -v10;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v10;
    v11 = *(unsigned __int16 *)(a1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v7[1];
    v12 = v11 - *(unsigned __int16 *)(v2 + 106);
    sub_800BB690(a1);
    result = *(unsigned __int8 *)(a1 + 596);
    if ( *(_BYTE *)(a1 + 596) != 0 )
    {
      *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 106) - v12;
      result = 8;
      if ( *(_BYTE *)(v2 + 26) != 2 && *(_BYTE *)(v2 + 311) != 8 )
      {
        result = *(unsigned __int8 *)(v2 + 507);
        if ( result != 2 )
        {
          result = *(unsigned __int16 *)(a1 + 106) - v12;
          *(_WORD *)(v3 + 106) = result;
        }
      }
    }
  }
  return result;
}

