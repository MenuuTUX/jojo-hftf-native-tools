// sub_800E2738
int __fastcall sub_800E2738(int a1)
{
  int v1; // $s0
  int v2; // $v1
  char v3; // $v0
  int v4; // $v0
  char v5; // $v0
  int result; // $v0
  __int16 v7; // $v0
  char v8; // $v0

  v1 = a1;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(unsigned __int8 *)(a1 + 555);
      if ( v2 == 1 )
        goto LABEL_11;
      if ( *(unsigned __int8 *)(a1 + 555) >= 2u )
      {
        if ( v2 == 2 )
        {
LABEL_11:
          *(_BYTE *)(a1 + 8) = 4;
          *(_WORD *)(a1 + 12) = 60;
LABEL_13:
          a1 = v1;
          return sub_80026A04(a1);
        }
        *(_BYTE *)(a1 + 8) = 16;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 555) == 0 )
        {
          v3 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 40;
          *(_BYTE *)(a1 + 8) = v3 + 1;
          sub_80024104(a1, 297);
          sub_800268BC(v1, (int)off_800E9EB8);
          v4 = sub_80025548(*(_BYTE *)(v1 + 310) + 4, 1, 3);
          if ( v4 != 0 )
            *(_DWORD *)(v4 + 128) = v1;
          *(_WORD *)(v1 + 110) = 163;
          *(_DWORD *)(v1 + 120) = 0;
          *(_DWORD *)(v1 + 116) = 0;
          *(_DWORD *)(v1 + 124) = -8192;
          goto LABEL_13;
        }
        *(_BYTE *)(a1 + 8) = 16;
      }
      *(_WORD *)(a1 + 12) = 60;
      sub_800268BC(a1, off_800E9E9C);
      goto LABEL_13;
    case 1:
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(v1 + 110) < 36 )
      {
        v5 = *(_BYTE *)(v1 + 8);
        *(_WORD *)(v1 + 110) = 35;
        *(_BYTE *)(v1 + 8) = v5 + 1;
        sub_80024104(v1, 101);
        *(_BYTE *)(v1 + 516) = 1;
        *(_BYTE *)(v1 + 597) = 0;
        sub_800268BC(v1, (int)off_800E9F10);
      }
      a1 = v1;
      return sub_80026A04(a1);
    case 2:
      if ( *(char *)(a1 + 77) == -1 )
        goto LABEL_18;
      return sub_80026A04(a1);
    case 4:
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
      }
      else
      {
LABEL_18:
        *(_BYTE *)(a1 + 8) = -1;
        sub_800268BC(a1, (int)off_800E9FF4);
        a1 = v1;
      }
      return sub_80026A04(a1);
    case 0x10:
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = result;
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 0x11:
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        *(_DWORD *)(a1 + 104) += 0x40000;
        if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 80 )
          goto LABEL_30;
        ++*(_BYTE *)(a1 + 8);
        v7 = HIWORD(dword_80066CE8) + 80;
      }
      else
      {
        *(_DWORD *)(a1 + 104) -= 0x40000;
        if ( SHIWORD(dword_80066CE8) + 304 < *(__int16 *)(a1 + 106) )
          goto LABEL_30;
        ++*(_BYTE *)(a1 + 8);
        v7 = HIWORD(dword_80066CE8) + 304;
      }
      *(_WORD *)(a1 + 106) = v7;
      sub_800268BC(a1, off_800E9F78);
LABEL_30:
      a1 = v1;
      return sub_80026A04(a1);
    case 0x12:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 8) = -1;
        *(_BYTE *)(a1 + 516) = 1;
        *(_BYTE *)(a1 + 597) = 0;
        sub_800268BC(a1, (int)off_800E9FF4);
        a1 = v1;
      }
      return sub_80026A04(a1);
    default:
      v8 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 6) = v8 + 1;
      return sub_80026A04(a1);
  }
}

