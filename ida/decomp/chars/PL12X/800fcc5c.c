// sub_800FCC5C
int __fastcall sub_800FCC5C(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $s3
  int result; // $v0
  int v6; // $v1
  int v7; // $v1
  __int16 v8; // $v1
  char v9; // $a1
  int v10; // $v1
  int v11; // $v0
  char v12; // $v0
  unsigned __int16 v13; // $v0
  char v14; // $v0
  int v15; // $a1
  int v16; // $v1
  unsigned __int16 v17; // $v0
  bool v18; // dc
  unsigned __int16 v19; // $v0
  char v20; // $v0
  int v21; // $v0
  __int16 v22; // $v1
  char v23; // $v0
  int v24; // $v1
  char v25; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    if ( *(_BYTE *)(v3 + 346) != 0 )
    {
      v7 = *(unsigned __int8 *)(a1 + 23);
      *(_BYTE *)(a1 + 6) = -1;
      if ( v7 != 0 )
        sub_80025A50(a1, 2u);
    }
    switch ( *(_BYTE *)(a1 + 6) )
    {
      case 0:
        ++*(_BYTE *)(a1 + 6);
        v8 = 1600;
        if ( *(_BYTE *)(v3 + 509) != 0 )
          v8 = 600;
        v9 = *(_BYTE *)(a1 + 4);
        *(_WORD *)(a1 + 12) = v8;
        sub_800BB2A4(a1, v9 + 41);
        sub_800258F0(a1, 2u);
        goto LABEL_12;
      case 1:
LABEL_12:
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_36;
        v10 = *(__int16 *)(a1 + 106);
        result = 11;
        if ( SHIWORD(dword_80066CE8) + 480 < v10 )
          goto LABEL_36;
        result = 11;
        if ( v10 < SHIWORD(dword_80066CE8) - 96 )
          goto LABEL_36;
        result = 13;
        if ( *(_DWORD *)(a1 + 264) != 0 )
          goto LABEL_38;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          if ( *(_BYTE *)(v3 + 509) != 0 )
          {
            v11 = *(__int16 *)(v4 + 106) - v10;
            if ( v11 < 0 )
              v11 = v10 - *(__int16 *)(v4 + 106);
            if ( v11 >= 384 )
            {
LABEL_24:
              result = *(unsigned __int16 *)(a1 + 12) - 1;
              *(_WORD *)(a1 + 12) = result;
              return result;
            }
          }
          else if ( (*(_WORD *)(v2 + 460) & *((_WORD *)dword_80100414 + *(unsigned __int8 *)(a1 + 4))) != 0 )
          {
            goto LABEL_24;
          }
        }
        v12 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_WORD *)(a1 + 240) = 0;
        *(_WORD *)(a1 + 238) = 0;
        *(_BYTE *)(a1 + 6) = v12 + 1;
        sub_800268BC(a1, off_80103CEC);
        sub_80024104(a1, 299);
        goto LABEL_24;
      case 2:
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_36;
        v13 = *(_WORD *)(a1 + 240) + 10;
        *(_WORD *)(a1 + 240) = v13;
        *(_WORD *)(a1 + 238) = v13;
        if ( v13 >= 0x7Eu )
        {
          v14 = *(_BYTE *)(a1 + 6);
          *(_WORD *)(a1 + 240) = 126;
          *(_WORD *)(a1 + 238) = 126;
          *(_BYTE *)(a1 + 6) = v14 + 1;
          sub_800268BC(a1, (int)off_80103D00);
          *(_WORD *)(a1 + 12) = 30;
        }
        return sub_80026A04(a1);
      case 3:
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          ++*(_BYTE *)(a1 + 6);
          result = (int)sub_80024104(a1, 300);
          *(_WORD *)(a1 + 256) = 0;
          return result;
        }
        v15 = *(unsigned __int16 *)(a1 + 12);
        if ( *(_WORD *)(a1 + 12) == 0 )
          goto LABEL_35;
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_36;
        v16 = *(__int16 *)(a1 + 106);
        result = 11;
        if ( SHIWORD(dword_80066CE8) + 480 < v16 )
          goto LABEL_36;
        if ( v16 >= SHIWORD(dword_80066CE8) - 96 )
        {
          result = 13;
          if ( *(_DWORD *)(a1 + 264) != 0 )
          {
LABEL_38:
            *(_BYTE *)(a1 + 6) = 13;
          }
          else
          {
            *(_WORD *)(a1 + 12) = v15 - 1;
            return v15 - 1;
          }
        }
        else
        {
LABEL_35:
          result = 11;
LABEL_36:
          *(_BYTE *)(a1 + 6) = 11;
        }
        return result;
      case 4:
        if ( *(unsigned __int16 *)(a1 + 238) >= 0xFEu )
        {
          result = *(unsigned __int8 *)(a1 + 6) + 1;
          goto LABEL_52;
        }
        v17 = *(_WORD *)(a1 + 240) + 16;
        *(_WORD *)(a1 + 240) = v17;
        *(_WORD *)(a1 + 238) = v17;
        v18 = v17 < 0xFFu;
        result = 254;
        if ( v18 )
          return result;
        *(_WORD *)(a1 + 240) = 254;
        goto LABEL_47;
      case 5:
        result = 8;
        if ( *(unsigned __int16 *)(a1 + 238) < 0xDFu )
        {
          *(_BYTE *)(a1 + 6) = 8;
        }
        else
        {
          v19 = *(_WORD *)(a1 + 240) - 8;
          *(_WORD *)(a1 + 240) = v19;
          *(_WORD *)(a1 + 238) = v19;
          v18 = v19 >= 0xDEu;
          result = 222;
          if ( !v18 )
          {
            *(_WORD *)(a1 + 240) = 222;
LABEL_47:
            *(_WORD *)(a1 + 238) = result;
          }
        }
        return result;
      case 8:
        v20 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 44;
        *(_BYTE *)(a1 + 6) = v20 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_50;
      case 9:
LABEL_50:
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          result = (*(_BYTE *)(a1 + 1) + 1) & 1;
          v22 = *(_WORD *)(a1 + 12) - 1;
          *(_BYTE *)(a1 + 1) = result;
          *(_WORD *)(a1 + 12) = v22;
        }
        else
        {
          v21 = *(unsigned __int8 *)(a1 + 6);
          *(_BYTE *)(a1 + 1) = 0;
          *(_WORD *)(a1 + 12) = 80;
          result = v21 + 1;
LABEL_52:
          *(_BYTE *)(a1 + 6) = result;
        }
        return result;
      case 0xA:
        result = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
          goto LABEL_63;
        *(_WORD *)(a1 + 12) = result;
        return result;
      case 0xB:
        v23 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v23 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_57;
      case 0xC:
LABEL_57:
        result = 255;
        if ( *(char *)(a1 + 238) <= 0 )
          goto LABEL_64;
        result = *(unsigned __int16 *)(a1 + 240) - 2;
        *(_WORD *)(a1 + 238) = result;
        v24 = *(char *)(a1 + 238);
        *(_WORD *)(a1 + 240) = result;
        if ( v24 <= 0 )
        {
          *(_WORD *)(a1 + 240) = 0;
          *(_WORD *)(a1 + 238) = 0;
        }
        return result;
      case 0xD:
        v25 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v25 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_61;
      case 0xE:
LABEL_61:
        if ( *(_WORD *)(a1 + 238) != 254 || *(_WORD *)(a1 + 240) != 0 )
        {
          *(_WORD *)(a1 + 238) += 4;
          v18 = *(unsigned __int16 *)(a1 + 238) < 0xFFu;
          *(_WORD *)(a1 + 240) -= 8;
          if ( !v18 )
            *(_WORD *)(a1 + 238) = 254;
          result = *(char *)(a1 + 240);
          if ( result < 0 )
            *(_WORD *)(a1 + 240) = 0;
        }
        else
        {
LABEL_63:
          result = 255;
LABEL_64:
          *(_BYTE *)(a1 + 6) = -1;
        }
        return result;
      default:
        *(_BYTE *)(v2 + 401) &= ~(1 << *(_BYTE *)(a1 + 4));
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        return result;
    }
  }
  result = 1;
  if ( *(_DWORD *)(a1 + 264) != 0 )
  {
    *(_BYTE *)(v2 + 401) &= ~(unsigned __int8)(1 << *(_BYTE *)(a1 + 4));
    v6 = *(unsigned __int8 *)(a1 + 23);
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v6 != 0 )
      return sub_80025A50(a1, 2u);
  }
  return result;
}

