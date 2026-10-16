// sub_80023C48
int __fastcall sub_80023C48(int a1, int a2, int a3, unsigned __int16 a4, __int16 a5, char a6)
{
  int result; // $v0
  unsigned int v11; // $v1
  int v12; // $s3
  char *v13; // $s2
  unsigned int v14; // $v1
  __int16 v15; // $a2
  __int16 v16; // $a1
  __int16 v17; // $a3
  unsigned int v18; // $t1
  int v19; // $t2
  unsigned int v20; // $t0
  char v21; // $v0
  char *v22; // $v1
  int v23; // $v0
  int v24; // $a0
  int v25; // $a0
  char *v26; // $v1
  int *v27; // $s0
  bool v28; // dc
  int v29; // $a0
  int v30; // $v1
  int v31; // $v0
  int v32; // $a0
  char *v33; // $a1
  unsigned int v34; // $v1

  result = -2146893824;
  switch ( (unsigned __int8)HIBYTE(*(_WORD *)a1) >> 4 )
  {
    case 0:
      v11 = *(_DWORD *)(a1 + 4);
      v12 = (v11 >> 7) & 0x1F;
      if ( a3 != 0 )
        v12 = ((v11 >> 7) & 0x1F) + 10;
      v13 = &byte_8008A000[(__int16)v12];
      if ( (int)(HIWORD(v11) & 0x7F) >= (unsigned __int8)v13[19292] || (result = SpuGetKeyStatus(1 << v12)) != 1 )
      {
        v13[19292] = *(_WORD *)(a1 + 6) & 0x7F;
        v14 = *(_DWORD *)(a1 + 4);
        v15 = *(unsigned __int8 *)(a1 + 3);
        v16 = byte_8008A000[a2];
        v17 = (unsigned __int16)v14 >> 12;
        LOWORD(v18) = v14 & 0x7F;
        v19 = HIBYTE(v14) & 0x7F;
        LOWORD(v20) = (unsigned __int8)v18;
        if ( a6 != -1 )
        {
          if ( a6 < 2 )
          {
            v21 = *((_BYTE *)dword_8005A7DC + (unsigned __int8)byte_8008A000[a6 + 19368]);
          }
          else
          {
            if ( (byte_8008A000[a6 + 19368] & 1) == 0 )
              v12 += 6;
            v21 = *((_BYTE *)dword_8005A7E4 + (unsigned __int8)byte_8008A000[a6 + 19368]);
          }
          LOWORD(v18) = v21 + (*(_BYTE *)(a1 + 4) & 0x7F);
          LOWORD(v20) = v18;
          if ( (v18 & 0x8000) != 0 )
          {
            LOWORD(v18) = 0;
            LOWORD(v20) = 0;
          }
          v22 = &byte_8008A000[a6];
          if ( v22[19368] == 0 )
            v22[19380] = 0;
        }
        if ( *(unsigned __int8 *)(a1 + 2) == 255 )
        {
          if ( a5 == -192 )
            LOWORD(v23) = 0;
          else
            v23 = ((unsigned __int64)(715827883LL * (__int16)(a5 + 192)) >> 32) - ((__int16)(a5 + 192) >> 15);
        }
        else
        {
          LOWORD(v23) = *(unsigned __int8 *)(a1 + 2);
        }
        if ( (__int16)v23 >= 64 )
          v20 = (unsigned int)((127 - (__int16)v23) * (__int16)v20) >> 6;
        else
          v18 = (unsigned int)((__int16)v23 * (__int16)v18) >> 6;
        v24 = v12 << 16;
        if ( byte_8008EBB9 == 0 )
        {
          v18 = (unsigned int)((__int16)v18 * byte_8006CE59 + ((__int16)v18 * byte_8006CE59 < 0 ? 0x7F : 0)) >> 7;
          v20 = (unsigned int)((__int16)v20 * byte_8006CE59 + ((__int16)v20 * byte_8006CE59 < 0 ? 0x7F : 0)) >> 7;
          v24 = v12 << 16;
        }
        return SsUtKeyOnV(SHIWORD(v24), v16, v15, v17, v19, 0, v20, v18);
      }
      return result;
    case 8:
      v25 = (*(_DWORD *)(a1 + 4) >> 7) & 0x1F;
      if ( (*(_DWORD *)a1 & 0xFFF) != 1 )
        goto LABEL_31;
      v26 = &byte_8008A000[v25];
      if ( byte_8008A000[v25 + 19332] != 0 )
      {
        v26[19332] = byte_8008A000[v25 + 19332] ^ 1;
        v27 = &(**(&off_8005A7D0 + a2))[2 * *(unsigned __int16 *)(a1 + 4) + 32];
      }
      else
      {
        v26[19332] = 1;
LABEL_31:
        v27 = &(**(&off_8005A7D0 + a2))[2 * *(unsigned __int16 *)(a1 + 4)];
      }
      do
      {
        sub_80023C48((int)v27, a2, a3, a4, a5, a6);
        result = (v27[1] & 0x800000) != 0;
        v28 = (v27[1] & 0x800000) != 0;
        v27 += 2;
      }
      while ( v28 );
      return result;
    case 9:
      v29 = *(_DWORD *)a1 & 0xFFF;
      if ( v29 == 4095 )
        return SsSetMVol(*(unsigned __int8 *)(a1 + 2), *(unsigned __int8 *)(a1 + 2));
      else
        return SsUtSetVVol(v29, *(unsigned __int8 *)(a1 + 2), *(unsigned __int8 *)(a1 + 2));
    case 11:
      v30 = *(_DWORD *)a1 & 0xFFF;
      if ( v30 == 4095 )
        return sub_8003F940();
      v31 = (*(_DWORD *)a1 & 0xFFF) << 16;
      if ( a3 != 0 )
        v31 = (v30 + 10) << 16;
      v32 = v31 >> 16;
      v33 = &byte_8008A000[v31 >> 16];
      v34 = (unsigned __int8)v33[19292];
      result = *(unsigned __int8 *)(a1 + 2) < v34;
      if ( *(unsigned __int8 *)(a1 + 2) >= v34 )
      {
        v33[19292] = 0;
        return sub_8003FDEC(v32);
      }
      return result;
    default:
      return result;
  }
}

