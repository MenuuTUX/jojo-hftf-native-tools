// sub_800F7404
int __fastcall sub_800F7404(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $s1
  int v5; // $v1
  char v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $a0
  int v13; // $v0
  int v14; // $v1
  __int16 v15; // $v1
  char v16; // $v0
  int v17; // $v0
  int v18; // $a1
  int v19; // $a2
  int v20; // $v0
  int *v21; // $a1
  int v22; // $v1
  int v23; // $v0
  int v24; // $v1
  __int16 v25; // $v0
  int v26; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 8);
    if ( v5 == 5 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v17 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      else
        v17 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v17;
      v18 = *(_DWORD *)(a1 + 116);
      v19 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v18;
      *(_DWORD *)(a1 + 116) = v18 + v19;
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 597) = 0;
        return sub_800B2744(a1);
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 8) < 6u )
      {
        if ( v5 != 2 )
        {
          if ( *(unsigned __int8 *)(a1 + 8) < 3u )
          {
            result = 1;
            if ( *(_BYTE *)(a1 + 8) != 0 )
            {
              if ( v5 != 1 )
                return result;
              goto LABEL_24;
            }
            *(_BYTE *)(a1 + 543) = 0;
            *(_BYTE *)(v2 + 543) = 0;
            sub_800268BC(a1, (int)off_800FF684);
            if ( *(_BYTE *)(v4 + 311) == 5 )
              v6 = 0x80;
            else
              v6 = *(_BYTE *)(a1 + 8) + 1;
            *(_BYTE *)(a1 + 8) = v6;
            v7 = *(unsigned __int8 *)(a1 + 8);
            *(_BYTE *)(a1 + 597) = 1;
            if ( v7 != 128 )
            {
LABEL_24:
              if ( *(_BYTE *)(v2 + 543) != 0 )
              {
                *(_BYTE *)(a1 + 543) = 0;
                *(_BYTE *)(v2 + 543) = 0;
                v8 = *(unsigned __int8 *)(a1 + 507);
                ++*(_BYTE *)(a1 + 8);
                if ( v8 != 0 )
                  v9 = 3 * *(char *)(v4 + 311) + 1;
                else
                  v9 = 3 * *(char *)(v4 + 311);
                *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800FF06C + v9) << 12;
                v10 = *((__int16 *)&dword_800FF06C[1] + 3 * *(char *)(v4 + 311));
                *(_DWORD *)(a1 + 124) = -24576;
                *(_DWORD *)(a1 + 116) = v10 << 12;
                sub_800B4AD0(a1, 0xAu);
              }
              return sub_80026A04(a1);
            }
LABEL_46:
            if ( *(_BYTE *)(v2 + 543) != 0 )
            {
              *(_BYTE *)(a1 + 543) = 0;
              *(_BYTE *)(v2 + 543) = 0;
              ++*(_BYTE *)(a1 + 8);
              v20 = 0x40000;
              if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v4 + 106) )
                v20 = -262144;
              *(_DWORD *)(a1 + 112) = v20;
              v21 = (int *)off_800FF6A4;
              goto LABEL_58;
            }
            return sub_80026A04(a1);
          }
          result = 4;
          if ( v5 != 3 )
          {
            if ( v5 != 4 )
              return result;
            result = *(unsigned __int16 *)(a1 + 12) - 1;
            if ( *(_WORD *)(a1 + 12) == 0 )
            {
              *(_BYTE *)(a1 + 8) = 5;
              sub_800BC384(a1, 16);
              *(_BYTE *)(a1 + 543) = 1;
              sub_800268BC(a1, (int)off_800FF7B8);
              *(_DWORD *)(a1 + 112) = 0x80000;
              *(_DWORD *)(a1 + 116) = 0;
              *(_DWORD *)(a1 + 124) = -32768;
              return -32768;
            }
LABEL_66:
            *(_WORD *)(a1 + 12) = result;
            return result;
          }
          if ( *(char *)(a1 + 77) != -1 )
            return sub_80026A04(a1);
          v16 = 4;
LABEL_61:
          *(_BYTE *)(a1 + 8) = v16;
          *(_WORD *)(a1 + 12) = 10;
          sub_80024104(a1, 290);
          v26 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 12);
          if ( v26 != 0 )
            *(_DWORD *)(v26 + 128) = a1;
          return sub_80026A04(a1);
        }
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v11 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
        else
          v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 104) = v11;
        v12 = *(_DWORD *)(a1 + 116);
        v13 = v12 + *(_DWORD *)(a1 + 124);
        *(_DWORD *)(a1 + 108) += v12;
        *(_DWORD *)(a1 + 116) = v13;
        if ( v13 > 0 )
          return sub_80026A04(a1);
        v14 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v14 != 0 )
          v15 = *(_WORD *)(v4 + 106) - *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311));
        else
          v15 = *(_WORD *)(v4 + 106) + *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311));
        *(_WORD *)(a1 + 106) = v15;
        *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110) + *((char *)dword_800FF108 + 2 * *(char *)(v4 + 311) + 1);
        sub_80024104(v4, 108);
        sub_800C80F8(a1, 1, 0, 0, *(_BYTE *)(a1 + 50) - 1);
LABEL_57:
        v21 = (int *)off_800FF7AC;
LABEL_58:
        sub_800268BC(a1, (int)v21);
        return sub_80026A04(a1);
      }
      if ( v5 == 130 )
      {
        if ( *(char *)(a1 + 77) != -1 )
          return sub_80026A04(a1);
        v16 = -125;
        goto LABEL_61;
      }
      if ( *(unsigned __int8 *)(a1 + 8) >= 0x83u )
      {
        result = 132;
        if ( v5 == 131 )
        {
          result = *(unsigned __int16 *)(a1 + 12) - 1;
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            *(_BYTE *)(a1 + 8) = -124;
            sub_800BC384(a1, 16);
            *(_BYTE *)(a1 + 543) = 1;
            sub_800268BC(a1, (int)off_800FF6E4);
            result = -*(_DWORD *)(a1 + 112);
            *(_DWORD *)(a1 + 112) = result;
            return result;
          }
          goto LABEL_66;
        }
        if ( v5 == 132 )
        {
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          sub_80026A04(a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
          {
            *(_BYTE *)(a1 + 543) = 1;
            *(_BYTE *)(a1 + 597) = 0;
            return sub_800AF7EC(a1);
          }
        }
      }
      else
      {
        result = 129;
        if ( v5 == 128 )
          goto LABEL_46;
        if ( v5 == 129 )
        {
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          v22 = *(__int16 *)(a1 + 106);
          v23 = *(__int16 *)(v4 + 106) - v22;
          if ( v23 < 0 )
            v23 = v22 - *(__int16 *)(v4 + 106);
          if ( v23 >= 25 )
            return sub_80026A04(a1);
          v24 = *(__int16 *)(a1 + 114);
          ++*(_BYTE *)(a1 + 8);
          if ( v24 <= 0 )
            v25 = *(_WORD *)(v4 + 106) + 24;
          else
            v25 = *(_WORD *)(v4 + 106) - 24;
          *(_WORD *)(a1 + 106) = v25;
          goto LABEL_57;
        }
      }
    }
  }
  return result;
}

