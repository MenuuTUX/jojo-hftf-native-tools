// sub_800F754C
int __fastcall sub_800F754C(int a1)
{
  int v2; // $v0
  int v3; // $s2
  int v4; // $s3
  __int16 v5; // $a0
  int result; // $v0
  int v7; // $v1
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  v4 = *(_DWORD *)(v2 + 384);
  sub_80026A04(a1);
  v5 = *(_WORD *)(a1 + 106);
  result = 2;
  if ( SHIWORD(dword_80066CE8) - 128 >= v5 )
  {
LABEL_25:
    *(_BYTE *)(a1 + 5) = 2;
    return result;
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  if ( v7 == 1 )
    goto LABEL_18;
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = -2147090432;
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    if ( BYTE1(dword_80066CA8) != 0 )
    {
LABEL_19:
      *(_BYTE *)(a1 + 7) = 2;
      *(_BYTE *)(a1 + 50) = 12;
      return sub_800268BC(a1, (int)off_800FCAA8);
    }
    if ( (unsigned __int16)(*(_WORD *)(v3 + 106) - v5 + 240) >= 0x1E1u )
    {
      if ( *(_BYTE *)(v3 + 517) == 0 || (unsigned __int16)(*(_WORD *)(v4 + 106) - v5 + 240) >= 0x1E1u )
        goto LABEL_18;
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 12) = 14;
      if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v3 + 106) )
      {
        *(_BYTE *)(a1 + 11) = 0;
        goto LABEL_17;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 12) = 14;
      if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v3 + 106) )
      {
        *(_BYTE *)(a1 + 11) = 0;
LABEL_17:
        sub_800268BC(a1, off_800FCB88);
LABEL_18:
        if ( BYTE1(dword_80066CA8) != 0 )
          goto LABEL_19;
        v8 = *(char *)(a1 + 77);
        if ( v8 == 2 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          sub_80024104(a1, 302);
          v8 = *(char *)(a1 + 77);
        }
        if ( v8 == 1 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, 24);
        }
        goto LABEL_24;
      }
    }
    *(_BYTE *)(a1 + 11) = 1;
    goto LABEL_17;
  }
  result = 2;
  if ( v7 == 2 )
  {
LABEL_24:
    result = 2;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_25;
  }
  return result;
}

