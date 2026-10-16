// sub_8001F4C8
int __fastcall sub_8001F4C8(int a1, int a2)
{
  _WORD *v4; // $s3
  int *v5; // $a0
  int v6; // $a0
  int v7; // $v1
  unsigned int *v8; // $s1
  int v9; // $a2
  int v10; // $a3
  int v11; // $v1
  __int16 v12; // $v0
  _BYTE *v13; // $v1
  char v14; // $v0
  int *v15; // $v0
  unsigned int v16; // $v1
  __int16 v17; // $t3
  int v18; // $t2
  int v19; // $a3
  unsigned int v20; // $v0
  unsigned int v21; // $a0
  unsigned int *v22; // $a0
  unsigned int *v23; // $v1
  unsigned int v24; // $v0
  int result; // $v0

  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 4);
  if ( *(_BYTE *)a2 != 0 && *(_BYTE *)(a2 + 1) != 0 )
  {
    v4 = *(_WORD **)(a2 + 64);
    *(_WORD *)(a1 + 50) = *(_WORD *)(a2 + 106);
    *(_WORD *)(a1 + 52) = 240 - *(_WORD *)(a2 + 110);
    HIBYTE(dword_80089DC8[16 * dword_80066E14 + 4 * (unsigned __int16)word_80081BCC]) = 1;
    v5 = &dword_80089DC8[16 * dword_80066E14 + 4 * (unsigned __int16)word_80081BCC];
    v5[1] = ((*(_BYTE *)(a2 + 179) & 0x10) + (*(unsigned __int8 *)(a2 + 178) >> 2)) | 0xE1000200;
    *((_BYTE *)v5 + 11) = 1;
    v6 = 12 * dword_80066E14;
    v7 = 3 * (unsigned __int16)word_80081BCC;
    dword_80089DC8[16 * dword_80066E14 + 3 + 4 * (unsigned __int16)word_80081BCC] = ((*(unsigned __int8 *)(a2 + 178) >> 2)
                                                                                   + (*(_BYTE *)(a2 + 179) & 0x10)
                                                                                   + 1)
                                                                                  | 0xE1000200;
    v8 = (unsigned int *)&dword_80089D68[v7 + v6];
    ClearOTag(v8, 3);
    v9 = 0;
    v10 = 0;
    if ( *(_BYTE *)(a2 + 11) != 0 )
    {
      while ( 1 )
      {
        v11 = (unsigned __int16)*v4;
        if ( v11 == 12288 )
          break;
        if ( v11 != 12291 )
        {
          if ( *v4 != 0 )
          {
            *(_BYTE *)(*(_DWORD *)(a1 + 68) + 3) = 4;
            *(_BYTE *)(*(_DWORD *)(a1 + 68) + 7) = 100;
            *(_BYTE *)(*(_DWORD *)(a1 + 68) + 7) = 100;
            *(_BYTE *)(*(_DWORD *)(a1 + 68) + 12) = 8 * (v9 & 0x1F);
            *(_BYTE *)(*(_DWORD *)(a1 + 68) + 13) = ((unsigned __int8)(v9 & 0xE0) >> 1) + 16 * *(_BYTE *)(a2 + 179);
            *(_WORD *)(*(_DWORD *)(a1 + 68) + 8) = *(_WORD *)(a1 + 50);
            *(_WORD *)(*(_DWORD *)(a1 + 68) + 10) = *(_WORD *)(a1 + 52);
            *(_WORD *)(*(_DWORD *)(a1 + 68) + 14) = ((*(_WORD *)(a1 + 144) + *(_WORD *)(a2 + 30) / 0x18u) << 6)
                                                  | (*(_WORD *)(a2 + 30) % 0x18u);
            v13 = *(_BYTE **)(a1 + 68);
            v14 = byte_8006CEE0[24 * *(unsigned __int16 *)(a1 + 144)
                              - 11520
                              + 24 * (*(_WORD *)(a2 + 30) / 0x18u)
                              + *(_WORD *)(a2 + 30) % 0x18u];
            v13[6] = v14;
            v13[5] = v14;
            v13[4] = v14;
            *(_WORD *)(*(_DWORD *)(a1 + 68) + 16) = 8;
            *(_WORD *)(*(_DWORD *)(a1 + 68) + 18) = 16;
            **(_DWORD **)(a1 + 68) = **(_DWORD **)(a1 + 68) & 0xFF000000 | *v8 & 0xFFFFFF;
            v15 = &dword_8007D3C8[3840 * dword_80066E14];
            *v8 = *v8 & 0xFF000000 | *(_DWORD *)(a1 + 68) & 0xFFFFFF;
            v16 = *(_DWORD *)(a1 + 68);
            if ( v16 >= (unsigned int)(v15 - 5) )
              goto LABEL_15;
            *(_DWORD *)(a1 + 68) = v16 + 20;
          }
          else
          {
            --v9;
          }
          v12 = *(_WORD *)(a1 + 50) + 8;
          goto LABEL_13;
        }
        --v9;
        ++v10;
        ++v4;
LABEL_14:
        ++v4;
        ++v10;
        ++v9;
        if ( (unsigned __int16)v10 >= (unsigned int)*(unsigned __int8 *)(a2 + 11) )
          goto LABEL_15;
      }
      *(_WORD *)(a1 + 52) += 16;
      v12 = *(_WORD *)(a2 + 106);
      --v9;
LABEL_13:
      *(_WORD *)(a1 + 50) = v12;
      goto LABEL_14;
    }
LABEL_15:
    v17 = word_80081BCC;
    v18 = 4 * (unsigned __int16)word_80081BCC;
    v19 = (dword_80066E14 << 6) + v18 * 4;
    v20 = (unsigned int)&dword_80089DC8[16 * dword_80066E14 + v18] & 0xFFFFFF;
    v21 = (unsigned int)&dword_80089DD0[16 * dword_80066E14 + v18];
    *(int *)((char *)dword_80089DC8 + v19) = *(int *)((char *)dword_80089DC8 + v19) & 0xFF000000 | *v8 & 0xFFFFFF;
    *v8 = *v8 & 0xFF000000 | v20;
    *(int *)((char *)dword_80089DD0 + v19) = *(int *)((char *)dword_80089DD0 + v19) & 0xFF000000 | v8[1] & 0xFFFFFF;
    v8[1] = v8[1] & 0xFF000000 | v21 & 0xFFFFFF;
    v22 = ot;
    v8[2] = v8[2] & 0xFF000000 | ot[*(unsigned __int8 *)(a2 + 50)] & 0xFFFFFF;
    v23 = &v22[*(unsigned __int8 *)(a2 + 50)];
    v24 = *v23;
    word_80081BCC = v17 + 1;
    *v23 = v24 & 0xFF000000 | (unsigned int)v8 & 0xFFFFFF;
  }
  result = *(_DWORD *)(a1 + 68);
  *(_DWORD *)(a1 + 4) = result;
  return result;
}

