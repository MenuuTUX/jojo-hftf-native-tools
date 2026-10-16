// sub_800E4E54
int __fastcall sub_800E4E54(int a1)
{
  int v1; // $s2
  int v2; // $s0
  int v3; // $s3
  int v4; // $v1
  int v5; // $a2
  int result; // $v0
  __int16 v7; // $v1
  int v8; // $s1
  int v9; // $s4
  char v10; // $v0
  char v11; // $v0
  int v12; // $v1
  int v13; // $v1
  char v14; // $v0
  int v15; // $v0
  int v16; // $a1
  int v17; // $v1
  int v18; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(unsigned __int8 *)(v3 + 5);
  v5 = *(_DWORD *)(v3 + 380);
  if ( v4 == 1 && *(_BYTE *)(v3 + 6) != 0
    || v4 == 2
    || *(_BYTE *)(v5 + 5) == 2
    || *(_BYTE *)(v3 + 506) == 8 && *(_BYTE *)(v3 + 518) == 1
    || *(_BYTE *)(a1 + 313) != 0 )
  {
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 354) = 0;
    *(_BYTE *)(v3 + 543) = 1;
    *(_BYTE *)(v2 + 404) = 0;
    result = *(unsigned __int8 *)(a1 + 23);
    if ( *(_BYTE *)(a1 + 23) != 0 )
      return sub_80025A50(a1, 2u);
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      switch ( *(_BYTE *)(a1 + 8) )
      {
        case 0:
          *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
          v7 = *(_WORD *)(v3 + 110);
          ++*(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 90;
          *(_WORD *)(a1 + 110) = v7;
          goto LABEL_13;
        case 1:
LABEL_13:
          *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
          *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
          v8 = *(__int16 *)(v5 + 106) - *(__int16 *)(a1 + 106);
          if ( v8 < 0 )
            v8 = *(__int16 *)(a1 + 106) - *(__int16 *)(v5 + 106);
          v9 = 2 * (*(int (__fastcall **)(int))(*(_DWORD *)(v3 + 300) + 88))(v3);
          if ( v8 < *(unsigned __int16 *)((char *)dword_800E6A7C + v9) )
          {
            ++*(_BYTE *)(v1 + 8);
            *(_BYTE *)(v3 + 543) = 1;
            sub_80024104(v1, 288);
            *(_WORD *)(v1 + 12) = *(_WORD *)((char *)dword_800E6A8C + v9);
            sub_800268BC(v1, off_800E6C80);
          }
          if ( *(_WORD *)(v1 + 12) == 0 )
          {
            *(_BYTE *)(v3 + 543) = -1;
            *(_BYTE *)(v1 + 8) = -1;
            sub_80025A50(v1, 2u);
            sub_800268BC(v1, off_800E6C7C);
          }
          a1 = v1;
          --*(_WORD *)(v1 + 12);
          goto LABEL_39;
        case 2:
          sub_80026A04(a1);
          if ( *(_BYTE *)(v1 + 77) != 0 )
          {
            result = *(unsigned __int8 *)(v1 + 8) + 1;
            *(_BYTE *)(v1 + 8) = result;
          }
          else
          {
            *(_WORD *)(v1 + 106) = *(_WORD *)(v3 + 106);
            result = *(unsigned __int16 *)(v3 + 110);
            *(_WORD *)(v1 + 110) = result;
          }
          return result;
        case 3:
          if ( sub_800E5530(a1) != 0 )
          {
            v10 = *(_BYTE *)(v1 + 5);
            *(_BYTE *)(v1 + 1) = 0;
            *(_BYTE *)(v1 + 5) = v10 + 1;
            *(_BYTE *)(v2 + 404) = 0;
            return sub_80025A50(v1, 2u);
          }
          if ( *(_WORD *)(v1 + 12) == 0 )
          {
            *(_DWORD *)(v1 + 116) = -65536;
            v11 = *(_BYTE *)(v1 + 8);
            *(_DWORD *)(v1 + 124) = -32768;
            *(_BYTE *)(v1 + 8) = v11 + 1;
            return sub_80025A50(v1, 2u);
          }
          v12 = *(unsigned __int8 *)(v1 + 11);
          --*(_WORD *)(v1 + 12);
          if ( v12 != 0 )
            v13 = 0x40000;
          else
            v13 = -262144;
          *(_DWORD *)(v1 + 104) += v13;
          a1 = v1;
          goto LABEL_39;
        case 4:
          if ( *(__int16 *)(a1 + 110) >= 35 )
          {
            if ( *(_BYTE *)(a1 + 11) != 0 )
              v15 = *(_DWORD *)(a1 + 104) + 0x40000;
            else
              v15 = *(_DWORD *)(a1 + 104) - 0x40000;
            *(_DWORD *)(a1 + 104) = v15;
            v16 = *(_DWORD *)(a1 + 116);
            v17 = v16 + *(_DWORD *)(a1 + 124);
            *(_DWORD *)(a1 + 108) += v16;
            *(_DWORD *)(a1 + 116) = v17;
LABEL_39:
            result = sub_80026A04(a1);
          }
          else
          {
            v14 = *(_BYTE *)(a1 + 8);
            *(_WORD *)(a1 + 110) = 35;
            *(_BYTE *)(a1 + 8) = v14 + 1;
            result = sub_800268BC(a1, off_800E6C8C);
          }
          break;
        default:
          if ( *(char *)(a1 + 77) != -1 )
            goto LABEL_39;
          v18 = *(unsigned __int8 *)(a1 + 5);
          *(_BYTE *)(a1 + 1) = 0;
          result = v18 + 1;
          *(_BYTE *)(a1 + 5) = result;
          *(_BYTE *)(v2 + 404) = 0;
          return result;
      }
    }
  }
  return result;
}

