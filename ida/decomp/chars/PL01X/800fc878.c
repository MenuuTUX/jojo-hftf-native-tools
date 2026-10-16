// sub_800FC878
int __fastcall sub_800FC878(int a1)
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
    v7 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    switch ( v7 )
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
        goto LABEL_9;
      case 1:
LABEL_9:
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_33;
        v10 = *(__int16 *)(a1 + 106);
        result = 11;
        if ( SHIWORD(dword_80066CE8) + 480 < v10 )
          goto LABEL_33;
        result = 11;
        if ( v10 < SHIWORD(dword_80066CE8) - 96 )
          goto LABEL_33;
        result = 13;
        if ( *(_DWORD *)(a1 + 264) != 0 )
          goto LABEL_35;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          if ( *(_BYTE *)(v3 + 509) != 0 )
          {
            v11 = *(__int16 *)(v4 + 106) - v10;
            if ( v11 < 0 )
              v11 = v10 - *(__int16 *)(v4 + 106);
            if ( v11 >= 384 )
            {
LABEL_21:
              result = *(unsigned __int16 *)(a1 + 12) - 1;
              *(_WORD *)(a1 + 12) = result;
              return result;
            }
          }
          else if ( (*(_WORD *)(v2 + 460) & *((_WORD *)dword_800FF910 + *(unsigned __int8 *)(a1 + 4))) != 0 )
          {
            goto LABEL_21;
          }
        }
        v12 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_WORD *)(a1 + 240) = 0;
        *(_WORD *)(a1 + 238) = 0;
        *(_BYTE *)(a1 + 6) = v12 + 1;
        sub_800268BC(a1, (int)off_8010347C);
        sub_80024104(a1, 299);
        goto LABEL_21;
      case 2:
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_33;
        v13 = *(_WORD *)(a1 + 240) + 10;
        *(_WORD *)(a1 + 240) = v13;
        *(_WORD *)(a1 + 238) = v13;
        if ( v13 >= 0x7Eu )
        {
          v14 = *(_BYTE *)(a1 + 6);
          *(_WORD *)(a1 + 240) = 126;
          *(_WORD *)(a1 + 238) = 126;
          *(_BYTE *)(a1 + 6) = v14 + 1;
          sub_800268BC(a1, off_80103490);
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
          goto LABEL_32;
        result = 11;
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          goto LABEL_33;
        v16 = *(__int16 *)(a1 + 106);
        result = 11;
        if ( SHIWORD(dword_80066CE8) + 480 < v16 )
          goto LABEL_33;
        if ( v16 >= SHIWORD(dword_80066CE8) - 96 )
        {
          result = 13;
          if ( *(_DWORD *)(a1 + 264) != 0 )
          {
LABEL_35:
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
LABEL_32:
          result = 11;
LABEL_33:
          *(_BYTE *)(a1 + 6) = 11;
        }
        return result;
      case 4:
        if ( *(unsigned __int16 *)(a1 + 238) >= 0xFEu )
        {
          result = *(unsigned __int8 *)(a1 + 6) + 1;
          goto LABEL_49;
        }
        v17 = *(_WORD *)(a1 + 240) + 16;
        *(_WORD *)(a1 + 240) = v17;
        *(_WORD *)(a1 + 238) = v17;
        v18 = v17 < 0xFFu;
        result = 254;
        if ( v18 )
          return result;
        *(_WORD *)(a1 + 240) = 254;
        goto LABEL_44;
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
LABEL_44:
            *(_WORD *)(a1 + 238) = result;
          }
        }
        return result;
      case 8:
        v20 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 44;
        *(_BYTE *)(a1 + 6) = v20 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_47;
      case 9:
LABEL_47:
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
LABEL_49:
          *(_BYTE *)(a1 + 6) = result;
        }
        return result;
      case 10:
        result = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
          goto LABEL_60;
        *(_WORD *)(a1 + 12) = result;
        return result;
      case 11:
        v23 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v23 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_54;
      case 12:
LABEL_54:
        result = 255;
        if ( *(char *)(a1 + 238) <= 0 )
          goto LABEL_61;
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
      case 13:
        v25 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v25 + 1;
        sub_80025A50(a1, 2u);
        goto LABEL_58;
      case 14:
LABEL_58:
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
LABEL_60:
          result = 255;
LABEL_61:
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

