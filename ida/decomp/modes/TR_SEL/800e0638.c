// sub_800E0638
// jumptable 800E052C case 10
int __fastcall sub_800E0638(int a1)
{
  __int16 *v1; // $v1
  _BYTE *v2; // $a1
  int v3; // $v0
  int result; // $v0
  int v5; // $v0
  __int16 v6; // $v0

  v1 = &word_80066C48;
  v2 = *(_BYTE **)(a1 + 128);
  if ( (byte_80066C6A[0] & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) == 0 )
    {
      v3 = (unsigned __int16)word_80066C4C;
      goto LABEL_7;
    }
  }
  else if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    v3 = (unsigned __int16)word_80066C4C;
    goto LABEL_7;
  }
  v3 = (unsigned int)(unsigned __int16)word_80066C4C - 2 < 3;
LABEL_7:
  if ( v3 != 0 )
    *(_BYTE *)(a1 + 1) = 1;
  if ( *(unsigned __int8 *)(a1 + 4) >= 2u )
  {
    if ( word_80066C4C == 3 )
    {
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 == 0 )
      {
        v6 = *(_WORD *)(a1 + 30);
        *(_WORD *)(a1 + 12) = 2;
        *(_WORD *)(a1 + 30) = ((_BYTE)v6 + 1) & 3;
      }
      *(_WORD *)(a1 + 16) = 79;
    }
    else
    {
      *(_WORD *)(a1 + 30) = 1;
    }
    *(_WORD *)(a1 + 106) = *((_WORD *)sub_800E2064 + 2 * (char)v2[10]) + 192;
    result = *((unsigned __int16 *)sub_800E2064 + 2 * (char)v2[10] + 1) + 40;
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    if ( v2[4] != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
    }
    else
    {
      *(_WORD *)(a1 + 12) = 1;
      v1 = (__int16 *)-2146566144;
    }
    *(_WORD *)(a1 + 106) = *(__int16 *)((char *)v1 + (char)v2[18]) + 192;
    result = (unsigned __int16)v1[2 * (char)v2[18] + 1] + 104;
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}

