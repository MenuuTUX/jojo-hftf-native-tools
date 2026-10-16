// sub_800F72D0
int __fastcall sub_800F72D0(int a1)
{
  int v2; // $s4
  int v3; // $s2
  int result; // $v0
  int v5; // $v0
  int v6; // $a0
  int v7; // $a0
  char v8; // $v1
  int v9; // $v1
  int v10; // $v0
  int v11; // $v1
  char v12; // $v0
  __int16 v13; // $v1
  __int16 v14; // $v0
  bool v15; // dc
  char v16; // $v0
  int v17; // $v0
  int v18; // $a1
  char v19; // $a2
  int v20; // $v1
  __int16 v21; // $v0
  int v22; // $v1
  int v23; // $a0
  int v24; // $v0
  int v25; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 348);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -2146500608;
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        sub_8002B450(4, 3);
        sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
        sub_80024104(v3, 36);
        sub_800C7CE0(8, 0xFFFFFF, 12);
        sub_8002B008(a1, 0);
        sub_8002B0FC(a1, 0);
        v12 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 0;
        *(_BYTE *)(a1 + 8) = v12 + 1;
        *(_BYTE *)(v2 + 543) = 0;
        *(_BYTE *)(a1 + 597) = 1;
        *(_BYTE *)(a1 + 346) = 1;
        *(_BYTE *)(a1 + 9) = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_WORD *)(a1 + 12) = 7;
        v13 = *(_WORD *)(v3 + 106);
        *(_DWORD *)(a1 + 116) = 786432;
        *(_DWORD *)(a1 + 124) = 49152;
        *(_WORD *)(a1 + 106) = v13;
        sub_800F8288(a1, 10, 0);
        result = sub_800268BC(a1, (int)off_800FE584);
        break;
      case 1:
        v14 = *(_WORD *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          *(_WORD *)(a1 + 12) = v14;
          v15 = v14 != 2;
          result = 12;
          if ( !v15 )
            result = sub_800C80F8(v3, 4, 0, 64, 12);
        }
        else
        {
          sub_800B42F4((_DWORD *)a1);
          result = *(__int16 *)(a1 + 110) < 259;
          if ( *(__int16 *)(a1 + 110) >= 259 )
          {
            *(_WORD *)(a1 + 12) = 69;
            *(_DWORD *)(a1 + 116) = -327680;
            v16 = *(_BYTE *)(a1 + 8);
            *(_DWORD *)(a1 + 124) = -32768;
            *(_BYTE *)(a1 + 8) = v16 + 1;
            *(_BYTE *)(v3 + 185) = 0;
            sub_800F8288(a1, 11, 0);
            sub_800268BC(a1, off_800FE588);
            goto LABEL_24;
          }
        }
        break;
      case 2:
LABEL_24:
        v17 = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          *(_WORD *)(a1 + 12) = v17;
          v15 = v17 << 16 != 0;
          result = 1;
          if ( !v15 )
          {
            *(_BYTE *)(v3 + 185) = 1;
            result = HIWORD(dword_80066CE8) + 192;
            *(_WORD *)(a1 + 106) = result;
          }
        }
        else
        {
          if ( *(unsigned __int8 *)(a1 + 543) == *(unsigned __int8 *)(a1 + 9) )
          {
            sub_800B42F4((_DWORD *)a1);
          }
          else
          {
            *(_DWORD *)(a1 + 116) = 0x20000;
            *(_DWORD *)(a1 + 124) = -65536;
            sub_80024104(v3, 36);
            sub_800BC384(a1, 2 * (*(unsigned __int8 *)(a1 + 543) - *(unsigned __int8 *)(a1 + 9)));
            *(_BYTE *)(a1 + 9) = *(_BYTE *)(a1 + 543);
            sub_80026AFC(a1);
          }
          if ( *(_BYTE *)(a1 + 543) == 16 || (result = *(__int16 *)(a1 + 110) < 68) != 0 )
          {
            *(_BYTE *)(a1 + 346) = 0;
            sub_80024104(v3, 36);
            sub_800BC858(v2, 17);
            v18 = *(unsigned __int8 *)(a1 + 543);
            *(_WORD *)(a1 + 12) = 29;
            sub_800BC384(a1, (2 * (16 - v18)) | 1);
            *(_BYTE *)(v3 + 516) = 1;
            *(_BYTE *)(v3 + 325) = 0;
            v19 = *(_BYTE *)(a1 + 11);
            *(_BYTE *)(v3 + 7) = 22;
            *(_BYTE *)(v3 + 6) = 1;
            *(_BYTE *)(v3 + 8) = 0;
            *(_BYTE *)(v3 + 329) = 0;
            *(_BYTE *)(v3 + 330) = 4;
            *(_BYTE *)(v3 + 355) = 0;
            *(_BYTE *)(v3 + 331) = 0;
            *(_BYTE *)(v3 + 345) = 1;
            *(_BYTE *)(v3 + 344) = 1;
            *(_BYTE *)(v3 + 262) = v19;
            ++*(_BYTE *)(a1 + 8);
            *(_BYTE *)(v2 + 354) = 0;
            *(_BYTE *)(a1 + 354) = 0;
            result = sub_80029714((unsigned __int8 *)a1, 0xFu, 10);
          }
        }
        break;
      case 3:
        result = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          v20 = *(unsigned __int8 *)(a1 + 11);
          ++*(_BYTE *)(a1 + 8);
          if ( v20 != 0 )
            v21 = HIWORD(dword_80066CE8) - 16;
          else
            v21 = HIWORD(dword_80066CE8) + 400;
          v22 = *(unsigned __int8 *)(a1 + 11);
          v23 = -655360;
          *(_WORD *)(a1 + 106) = v21;
          *(_WORD *)(a1 + 110) = 179;
          if ( v22 != 0 )
            v23 = 655360;
          v24 = *(unsigned __int8 *)(a1 + 11);
          v25 = -16384;
          *(_DWORD *)(a1 + 112) = v23;
          if ( v24 != 0 )
            v25 = 0x4000;
          *(_DWORD *)(a1 + 116) = -655360;
          *(_DWORD *)(a1 + 124) = 0x2000;
          *(_DWORD *)(a1 + 120) = v25;
          sub_800268BC(a1, (int)off_800FE45C);
          goto LABEL_43;
        }
        *(_WORD *)(a1 + 12) = result;
        break;
      case 4:
LABEL_43:
        sub_800B428C((_DWORD *)a1);
        if ( *(__int16 *)(a1 + 110) >= 36 )
          return sub_80026A04(a1);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 597) = 0;
        sub_8002B08C(2u);
        sub_8002B180(2u);
        return sub_800AF7EC(a1);
      default:
        return result;
    }
  }
  else if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    v5 = *(char *)(a1 + 77);
    v6 = *(_DWORD *)(a1 + 348);
    if ( v5 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(v6, 36);
      sub_800C80F8(a1, 4, 4, 68, *(_BYTE *)(a1 + 50) + 1);
      sub_800F8288(a1, 7, 0);
      sub_800BC384(a1, 4);
    }
    if ( *(_BYTE *)(a1 + 77) == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 346) = 0;
      sub_80024104(v3, 36);
      sub_8002B450(4, 3);
      sub_800BC384(a1, 4);
      sub_800C80F8(a1, 4, 4, 68, 12);
      sub_800C80F8(a1, 4, 16, 84, 12);
      v7 = 917504;
      *(_BYTE *)(v3 + 516) = 1;
      *(_BYTE *)(v3 + 325) = 0;
      v8 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v3 + 7) = 22;
      *(_BYTE *)(v3 + 329) = 4;
      *(_BYTE *)(v3 + 6) = 1;
      *(_BYTE *)(v3 + 8) = 0;
      *(_BYTE *)(v3 + 330) = 7;
      *(_BYTE *)(v3 + 355) = 0;
      *(_BYTE *)(v3 + 331) = 0;
      *(_BYTE *)(v3 + 262) = v8;
      *(_BYTE *)(v2 + 354) = 0;
      v9 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 116) = 0x40000;
      *(_BYTE *)(a1 + 354) = 0;
      *(_DWORD *)(a1 + 124) = -16384;
      if ( v9 != 0 )
        v7 = -917504;
      v10 = *(unsigned __int8 *)(a1 + 11);
      v11 = -131072;
      *(_DWORD *)(a1 + 112) = v7;
      if ( v10 != 0 )
        v11 = 0x20000;
      *(_DWORD *)(a1 + 120) = v11;
    }
    if ( *(_DWORD *)(a1 + 112) != 0 )
      sub_800B42D0((_DWORD *)a1);
    if ( *(char *)(a1 + 77) == -1 )
    {
      if ( *(__int16 *)(a1 + 110) < 36 )
        return sub_800AF7EC(a1);
      else
        return sub_800F901C(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 346) = 1;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    *(_BYTE *)(v3 + 516) = 0;
    return sub_800268BC(a1, (int)off_800FE578);
  }
  return result;
}

