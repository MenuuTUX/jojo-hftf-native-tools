// sub_800E6550
int __fastcall sub_800E6550(int a1)
{
  int result; // $v0
  int v3; // $s0
  bool v4; // dc
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $a1
  int v8; // $v1
  __int16 v9; // $a0
  int *v10; // $a1
  int v11; // $a0
  char v12; // $v0
  int v13; // $v1
  int v14; // $v1
  int v15; // $a0
  int v16; // $v1
  BOOL v17; // $v0
  int v18; // $a0
  int v19; // $v1
  int v20; // $v0
  char v21; // $v0
  int v22; // $v1
  char v23; // $v0
  char v24; // $v0
  int v25; // $v1
  int *v26; // $a1
  int v27; // $v0
  int v28; // $v0
  int v29; // $v1
  char v30; // $v0
  int v31; // $v1
  char v32; // $v0
  int v33; // $a0
  char v34; // $a2
  int v35; // $v0
  int v36; // $v1
  __int16 v37; // $v0
  int v38; // $a0
  int v39; // $v1
  char v40; // $v0
  int v41; // $v1
  int v42; // $v1
  int v43; // $v1
  char v44; // $v0
  int v45; // $v1
  __int16 v46; // $v0
  int v47; // $v0
  int v48; // $a0
  int v49; // $v1
  int v50; // $a0
  int v51; // $a1
  int v52; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    v4 = sub_800E705C(*(_DWORD *)(a1 + 128)) == 0;
    result = 1;
    if ( v4 )
    {
      v5 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 1) = 1;
      switch ( v5 )
      {
        case 0:
          v6 = *(unsigned __int8 *)(v3 + 513);
          if ( *(unsigned __int8 *)(a1 + 7) != v6 )
          {
            *(_BYTE *)(a1 + 7) = v6;
            v7 = 0;
            if ( *(_BYTE *)(v3 + 513) != 0 )
            {
              v11 = *(unsigned __int8 *)(a1 + 256);
              *(_BYTE *)(a1 + 177) = 8 - *(_BYTE *)(v3 + 310);
              if ( v11 != 0 )
                v7 = 24;
              *(_WORD *)(a1 + 30) = v7;
              v10 = (int *)off_800E7B94;
            }
            else
            {
              v8 = *(unsigned __int8 *)(a1 + 256);
              v9 = 169;
              *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 310);
              if ( v8 != 0 )
                v9 = 193;
              *(_WORD *)(a1 + 30) = v9;
              v10 = (int *)off_800E7B58;
            }
            goto LABEL_144;
          }
          if ( *(_BYTE *)(v3 + 506) == 19 )
          {
            if ( BYTE2(dword_80066CA8) == 0 )
            {
              *(_BYTE *)(a1 + 6) = 17;
              v10 = (int *)off_800E7B70;
              goto LABEL_144;
            }
            if ( *(_BYTE *)(v3 + 529) != 0 )
            {
              sub_80024104(v3, 283);
              *(_BYTE *)(a1 + 6) = 13;
              *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
              v10 = (int *)off_800E7B6C;
              goto LABEL_144;
            }
            if ( byte_80066CAD[1] != 0 )
            {
              v12 = *(_BYTE *)(a1 + 11);
              *(_BYTE *)(a1 + 6) = 14;
              *(_BYTE *)(a1 + 11) = (v12 + 1) & 1;
              *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
              goto LABEL_143;
            }
          }
          if ( *(_BYTE *)(v3 + 513) != 0 )
          {
            v13 = *(unsigned __int8 *)(v3 + 506);
            if ( v13 == 9 )
            {
              *(_BYTE *)(a1 + 6) = 6;
              return 6;
            }
          }
          else
          {
            v13 = *(unsigned __int8 *)(v3 + 506);
          }
          if ( v13 == 8 && *(_BYTE *)(v3 + 518) == 4 )
          {
            *(_BYTE *)(a1 + 6) = 10;
            sub_80024104(v3, 283);
            v10 = (int *)off_800E7B6C;
            goto LABEL_144;
          }
          if ( *(_BYTE *)(v3 + 6) == 1 )
          {
            v14 = *(unsigned __int8 *)(a1 + 7);
            *(_BYTE *)(a1 + 6) = 3;
            if ( v14 != 0 )
              v10 = (int *)off_800E7B90;
            else
              v10 = (int *)off_800E7B68;
            goto LABEL_144;
          }
          if ( (unsigned int)*(unsigned __int8 *)(v3 + 506) - 12 < 2 )
          {
            *(_BYTE *)(a1 + 6) = 4;
            v10 = (int *)off_800E7B64;
            goto LABEL_144;
          }
          if ( *(_BYTE *)(v3 + 506) == 11 )
          {
            *(_BYTE *)(a1 + 6) = 5;
            sub_80024104(v3, 281);
            v10 = (int *)off_800E7B78;
            goto LABEL_144;
          }
          v15 = *(__int16 *)(v3 + 106);
          v16 = *(__int16 *)(a1 + 106);
          v17 = v15 < v16;
          if ( v16 >= v15 || (v17 = v15 < v16, *(_BYTE *)(a1 + 11) != 0) )
          {
            if ( !v17 || *(_BYTE *)(a1 + 11) == 0 )
            {
              v18 = *(__int16 *)(a1 + 106);
              if ( v18 < SHIWORD(dword_80066CE8) || SHIWORD(dword_80066CE8) + 384 < v18 )
              {
                v19 = *(unsigned __int8 *)(a1 + 7);
                *(_BYTE *)(a1 + 6) = 9;
                *(_WORD *)(a1 + 12) = 64;
                if ( v19 != 0 )
                  v10 = (int *)off_800E7B8C;
                else
                  v10 = (int *)off_800E7B5C;
                goto LABEL_144;
              }
              if ( *(_WORD *)(a1 + 12) == 0 )
              {
                v20 = *(__int16 *)(v3 + 106) - v18;
                if ( v20 < 0 )
                  v20 = v18 - *(__int16 *)(v3 + 106);
                if ( v20 >= 97 )
                {
                  *(_BYTE *)(a1 + 6) = 2;
                  v21 = sub_80025BF8();
                  v22 = *(unsigned __int8 *)(a1 + 7);
                  *(_WORD *)(a1 + 12) = (v21 & 0x1F) + 16;
                  if ( v22 != 0 )
                    v10 = (int *)off_800E7B8C;
                  else
                    v10 = (int *)off_800E7B5C;
                  goto LABEL_144;
                }
              }
              if ( *(_BYTE *)(a1 + 77) == 1 )
                sub_80024104(v3, 293);
              if ( *(_WORD *)(a1 + 12) != 0 )
                --*(_WORD *)(a1 + 12);
              goto LABEL_150;
            }
          }
          if ( *(_BYTE *)(v3 + 513) == 0 )
          {
            *(_BYTE *)(a1 + 6) = 1;
            v10 = (int *)off_800E7B60;
            goto LABEL_144;
          }
          result = (*(_BYTE *)(a1 + 11) + 1) & 1;
          *(_BYTE *)(a1 + 11) = result;
          return result;
        case 1:
          if ( *(char *)(a1 + 77) != -1 )
            goto LABEL_150;
          v23 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 11) = (v23 + 1) & 1;
          goto LABEL_148;
        case 2:
          if ( *(_WORD *)(a1 + 12) == 0 || *(unsigned __int8 *)(a1 + 7) != *(unsigned __int8 *)(v3 + 513) )
          {
            *(_BYTE *)(a1 + 6) = 0;
            v24 = sub_80025BF8();
            v25 = *(unsigned __int8 *)(a1 + 7);
            *(_WORD *)(a1 + 12) = (v24 & 0x1F) + 16;
            if ( v25 == 0 )
              goto LABEL_148;
            v26 = (int *)off_800E7B94;
            goto LABEL_149;
          }
          if ( *(_BYTE *)(v3 + 506) == 8 && *(_BYTE *)(v3 + 518) == 4 )
          {
            *(_BYTE *)(a1 + 6) = 10;
            v10 = (int *)off_800E7B6C;
            goto LABEL_144;
          }
          if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) )
          {
            v27 = *(_DWORD *)(a1 + 104) + 0x20000;
            goto LABEL_71;
          }
          v28 = *(_DWORD *)(a1 + 104);
          v29 = -131072;
          goto LABEL_70;
        case 3:
          if ( *(_BYTE *)(v3 + 6) == 1
            && *(_BYTE *)(v3 + 506) != 19
            && *(unsigned __int8 *)(a1 + 7) == *(unsigned __int8 *)(v3 + 513) )
          {
            goto LABEL_150;
          }
          v30 = *(_BYTE *)(a1 + 11);
          v31 = *(unsigned __int8 *)(a1 + 7);
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 11) = (v30 + 1) & 1;
          if ( v31 == 0 )
            goto LABEL_148;
          v26 = (int *)off_800E7B94;
          goto LABEL_149;
        case 4:
          if ( (unsigned int)*(unsigned __int8 *)(v3 + 506) - 12 < 2 )
            goto LABEL_150;
          v32 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 11) = (v32 + 1) & 1;
          goto LABEL_148;
        case 5:
          if ( *(char *)(a1 + 77) != -1 || *(_BYTE *)(v3 + 506) == 11 )
            goto LABEL_150;
          *(_BYTE *)(a1 + 6) = 0;
          goto LABEL_148;
        case 6:
          ++*(_BYTE *)(a1 + 6);
          *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
          if ( *(__int16 *)(v3 + 110) < 36 )
          {
            *(_BYTE *)(a1 + 4) = 0;
            v26 = (int *)off_800E7B84;
          }
          else
          {
            *(_BYTE *)(a1 + 4) = 1;
            v26 = (int *)off_800E7B88;
          }
          goto LABEL_149;
        case 7:
          v33 = *(char *)(a1 + 77);
          if ( v33 == -1 && *(_BYTE *)(v3 + 506) != 9 || *(unsigned __int8 *)(a1 + 7) != *(unsigned __int8 *)(v3 + 513) )
          {
            *(_BYTE *)(a1 + 6) = 0;
            v26 = (int *)off_800E7B94;
            goto LABEL_149;
          }
          if ( v33 == 1 )
          {
            sub_80024104(v3, 292);
            v34 = *(_BYTE *)(a1 + 4) != 0 ? 14 : 13;
            v35 = sub_80025548(*(_BYTE *)(v3 + 310) + 2, 0, v34);
            v36 = v35;
            if ( v35 != 0 )
            {
              *(_DWORD *)(v35 + 128) = v3;
              if ( *(_BYTE *)(a1 + 11) != 0 )
                v37 = *(_WORD *)(a1 + 106) + 76;
              else
                v37 = *(_WORD *)(a1 + 106) - 76;
              *(_WORD *)(v36 + 106) = v37;
              *(_WORD *)(v36 + 110) = *(_WORD *)(a1 + 110) + 16;
            }
          }
          goto LABEL_150;
        case 8:
          if ( *(__int16 *)(a1 + 110) < 35 )
          {
            sub_80024104(v3, 293);
            *(_WORD *)(a1 + 110) = 35;
            *(_BYTE *)(a1 + 6) = 0;
            v10 = (int *)off_800E7B58;
            goto LABEL_144;
          }
          v38 = *(_DWORD *)(a1 + 116);
          v39 = v38 + *(_DWORD *)(a1 + 124);
          *(_DWORD *)(a1 + 108) += v38;
          *(_DWORD *)(a1 + 116) = v39;
          goto LABEL_150;
        case 9:
          if ( *(_WORD *)(a1 + 12) == 0 || *(unsigned __int8 *)(a1 + 7) != *(unsigned __int8 *)(v3 + 513) )
          {
            *(_BYTE *)(a1 + 6) = 0;
            v40 = sub_80025BF8();
            v41 = *(unsigned __int8 *)(a1 + 7);
            *(_WORD *)(a1 + 12) = (v40 & 0x1F) + 16;
            if ( v41 != 0 )
              v26 = (int *)off_800E7B94;
            else
LABEL_148:
              v26 = (int *)off_800E7B58;
            goto LABEL_149;
          }
          if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(v3 + 106) )
          {
            v28 = *(_DWORD *)(a1 + 104);
            v29 = -262144;
LABEL_70:
            v27 = v28 + v29;
          }
          else
          {
            v27 = *(_DWORD *)(a1 + 104) + 0x40000;
          }
LABEL_71:
          *(_DWORD *)(a1 + 104) = v27;
LABEL_140:
          --*(_WORD *)(a1 + 12);
          goto LABEL_150;
        case 10:
          v42 = *(unsigned __int8 *)(v3 + 6);
          if ( v42 == 1 )
          {
            v43 = *(unsigned __int8 *)(a1 + 7);
            *(_BYTE *)(a1 + 6) = 3;
            if ( v43 != 0 )
              v10 = (int *)off_800E7B90;
            else
              v10 = (int *)off_800E7B68;
            goto LABEL_144;
          }
          if ( v42 == 2 )
          {
            ++*(_BYTE *)(a1 + 6);
            *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
            sub_80024104(v3, 285);
            sub_800268BC(a1, off_800E7B70);
          }
          if ( *(char *)(v3 + 77) == -1 )
          {
            *(_BYTE *)(a1 + 6) += 2;
            v26 = (int *)off_800E7B74;
LABEL_149:
            sub_800268BC(a1, (int)v26);
          }
          goto LABEL_150;
        case 11:
          if ( *(_BYTE *)(v3 + 6) == 2 )
            goto LABEL_150;
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 50) = 39;
          sub_80024104(v3, 280);
          goto LABEL_148;
        case 12:
          if ( *(char *)(a1 + 77) != -1 || *(_BYTE *)(v3 + 506) == 8 )
            goto LABEL_150;
          *(_BYTE *)(a1 + 6) = 0;
          goto LABEL_148;
        case 13:
          if ( *(_BYTE *)(v3 + 506) != 19 )
            ++*(_BYTE *)(a1 + 5);
          goto LABEL_150;
        case 14:
          if ( *(_BYTE *)(v3 + 506) != 19 )
            ++*(_BYTE *)(a1 + 5);
          if ( *(_BYTE *)(v3 + 77) == 1 )
          {
            v44 = *(_BYTE *)(a1 + 6);
            *(_WORD *)(a1 + 12) = 5;
            *(_BYTE *)(a1 + 6) = v44 + 1;
            sub_800C80F8(a1, 1, 0, 16, 24);
            v10 = off_800E7BA0;
            goto LABEL_144;
          }
          v45 = *(__int16 *)(a1 + 106);
          if ( SHIWORD(dword_80066CE8) + 448 >= v45 )
          {
            if ( v45 >= SHIWORD(dword_80066CE8) - 64 )
              goto LABEL_132;
            *(_BYTE *)(a1 + 11) = (*(_BYTE *)(a1 + 11) + 1) & 1;
            v46 = HIWORD(dword_80066CE8) - 64;
          }
          else
          {
            *(_BYTE *)(a1 + 11) = (*(_BYTE *)(a1 + 11) + 1) & 1;
            v46 = HIWORD(dword_80066CE8) + 448;
          }
          *(_WORD *)(a1 + 106) = v46;
LABEL_132:
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v47 = *(_DWORD *)(a1 + 104) + 0x20000;
          else
            v47 = *(_DWORD *)(a1 + 104) - 0x20000;
          *(_DWORD *)(a1 + 104) = v47;
          goto LABEL_150;
        case 15:
          v48 = -196608;
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            v49 = *(unsigned __int8 *)(a1 + 11);
            ++*(_BYTE *)(a1 + 6);
            if ( v49 != 0 )
              v48 = 196608;
            *(_DWORD *)(a1 + 116) = 327680;
            *(_DWORD *)(a1 + 112) = v48;
            *(_DWORD *)(a1 + 124) = -16384;
          }
          goto LABEL_140;
        case 16:
          if ( *(__int16 *)(a1 + 110) >= 35 )
          {
            v50 = *(_DWORD *)(a1 + 116);
            v51 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            v52 = *(_DWORD *)(a1 + 108);
            *(_DWORD *)(a1 + 116) = v50 + v51;
            *(_DWORD *)(a1 + 108) = v52 + v50;
LABEL_150:
            result = sub_80026A04(a1);
          }
          else
          {
            *(_BYTE *)(a1 + 6) = 14;
            *(_WORD *)(a1 + 110) = 35;
LABEL_143:
            v10 = (int *)off_800E7B9C;
LABEL_144:
            result = sub_800268BC(a1, (int)v10);
          }
          break;
        case 17:
          if ( *(_BYTE *)(v3 + 506) == 19 )
            goto LABEL_150;
          *(_BYTE *)(a1 + 50) = 39;
          *(_BYTE *)(a1 + 6) = 0;
          goto LABEL_148;
        default:
          goto LABEL_150;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
  }
  return result;
}

