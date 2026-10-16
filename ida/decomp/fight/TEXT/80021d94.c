// sub_80021D94
int *__fastcall sub_80021D94(int a1, int *a2, int a3)
{
  __int16 v3; // $s2
  unsigned __int16 *v7; // $s7
  char v8; // $v0
  int v9; // $a3
  int v10; // $a2
  char v11; // $v1
  _WORD *v12; // $s3
  unsigned __int16 v13; // $v0
  int v14; // $v1
  __int16 v15; // $v0
  __int16 v16; // $v0
  __int16 v17; // $v0
  int v18; // $s5
  int v19; // $s4
  char v20; // $fp
  int *result; // $v0
  int v22; // $a0
  unsigned int v23; // $s2
  int v24; // $v0
  int v25; // $v1
  int v26; // $a0
  unsigned int v27; // $a0
  __int16 v28; // $a1
  __int16 v29; // $a2
  __int16 i; // $a3
  int v31; // $v0
  int *v32; // $s0
  char v33; // $v0
  int *v34; // $a0
  int *v35; // $a1
  unsigned int *v36; // $a0
  unsigned int *v37; // $a1
  unsigned int *v38; // $a2
  unsigned int *v39; // $a0
  _BYTE v40[16]; // [sp+0h] [-30h] BYREF
  _BYTE v41[8]; // [sp+10h] [-20h] BYREF
  _BYTE v42[8]; // [sp+18h] [-18h] BYREF
  __int16 v43; // [sp+20h] [-10h]
  int v44; // [sp+28h] [-8h]

  if ( (*(_WORD *)(a3 + 16) & 0x8000) != 0 )
    return a2;
  sub_800209AC(a1, a3);
  v7 = *(unsigned __int16 **)(a1 + 40);
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = a2;
  v8 = *(_BYTE *)(a3 + 11);
  v9 = *(_DWORD *)(a1 + 24);
  v10 = *v7;
  *(_BYTE *)(a1 + 61) = v8;
  v11 = *(_BYTE *)(a3 + 18);
  v12 = (_WORD *)(v9 + 2 * v10);
  *(_BYTE *)(a1 + 143) = v11;
  *(_BYTE *)(a1 + 62) = 2 * (v8 & 1 ^ v11 & 1) + ((v11 & 2) != 0);
  sub_80022674((_DWORD *)a1, a3);
  *(_WORD *)(a1 + 50) = v7[2];
  *(_WORD *)(a1 + 52) = v7[3];
  v13 = *(_WORD *)(a3 + 30);
  *(_WORD *)(a1 + 66) = v13;
  *(_BYTE *)(a1 + 62) = byte_8006CEE0[24 * *(unsigned __int16 *)(a1 + 144) - 11520 + 24 * (v13 / 0x18u) + v13 % 0x18u];
  sub_800229E0(a1, a3);
  v14 = *(unsigned __int8 *)(a1 + 60);
  switch ( v14 )
  {
    case 132:
      v15 = *(_WORD *)(a1 + 28);
      v43 = 8;
      v3 = v15 << 6;
      break;
    case 133:
      v16 = *(_WORD *)(a1 + 28);
      v43 = 9;
      v3 = v16 << 7;
      break;
    case 134:
      v17 = *(_WORD *)(a1 + 28);
      v43 = 10;
      v3 = v17 << 8;
      break;
    default:
      break;
  }
  v18 = 0;
  if ( *((_BYTE *)v7 + 2) == 0 )
  {
LABEL_46:
    v34 = *(int **)(a1 + 8);
    v35 = *(int **)(a1 + 12);
    if ( v34 != v35 )
    {
      v36 = ot;
      *v35 = *v35 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
      v37 = &v36[*(unsigned __int8 *)(a3 + 50)];
      *v37 = *v37 & 0xFF000000 | *(_DWORD *)(a1 + 8) & 0xFFFFFF;
      return a2;
    }
    if ( v34 != a2 )
    {
      v38 = ot;
      *v34 = *v34 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
      v39 = &v38[*(unsigned __int8 *)(a3 + 50)];
      *v39 = *v39 & 0xFF000000 | *(_DWORD *)(a1 + 8) & 0xFFFFFF;
    }
    return a2;
  }
  v44 = v3;
  while ( 1 )
  {
    v19 = 0;
    if ( *((_BYTE *)v7 + 3) != 0 )
      break;
LABEL_45:
    if ( ++v18 >= *((unsigned __int8 *)v7 + 2) )
      goto LABEL_46;
  }
  v20 = v43;
  while ( 1 )
  {
    result = nullptr;
    if ( a2 + 10 >= &dword_80085BD8[4096 * dword_80066E14] )
      return result;
    if ( v18 == 0 )
      sub_80022D18(a1, a3, 0, v19 + 1);
    v22 = a1;
    if ( v19 == 0 )
    {
      sub_80022EA0(a1, a3, v18 + 1);
      v22 = a1;
    }
    sub_80022F58(v22, (_WORD *)a3, v18, (unsigned __int16)v19);
    if ( (unsigned __int16)*v12 != 0xFFFF )
    {
      sub_800227A8((_DWORD *)a1, a3, 4);
      if ( sub_8002344C(a1, 4) == 0 )
      {
        v23 = (unsigned int)a2;
        *a2++ = 150994944;
        sub_800235F0(v41, v42, (unsigned __int8 *)a1, (unsigned __int16)*v12);
        if ( *(char *)(a1 + 72) >= 0 )
        {
          if ( *(_BYTE *)(a1 + 72) != 0 )
          {
            LOWORD(v25) = *(_WORD *)(a1 + 66);
          }
          else if ( *(unsigned __int8 *)(a1 + 60) == 132 )
          {
            v25 = (unsigned __int16)*v12 >> 11;
          }
          else
          {
            v25 = (unsigned __int16)*v12 >> 12;
          }
        }
        else
        {
          if ( *(unsigned __int8 *)(a1 + 60) == 132 )
            v24 = (unsigned __int16)*v12 >> 11;
          else
            v24 = (unsigned __int16)*v12 >> 12;
          LOWORD(v25) = *(_WORD *)(a1 + 66) + v24;
        }
        v26 = *(unsigned __int16 *)(a1 + 144);
        if ( *(unsigned __int8 *)(a1 + 60) == 132 )
        {
          word_80081BCA = *(unsigned __int8 *)(a1 + 65) + ((v44 + (*v12 & 0x7FF)) >> v20) + (*(_WORD *)(a1 + 30) & 0x10);
          v27 = (v26 + (unsigned __int16)v25 / 0x18u) << 6;
          v28 = (unsigned __int16)v25 % 0x18u;
        }
        else
        {
          v29 = *v12 & 1;
          word_80081BCA = *(unsigned __int8 *)(a1 + 65) + ((v44 + (*v12 & 0xFFF)) >> v20) + (*(_WORD *)(a1 + 30) & 0x10);
          v27 = (v26 + (unsigned __int16)v25 / 0x18u) << 6;
          LOBYTE(v28) = (unsigned __int16)v25 % 0x18u + v29;
        }
        for ( i = 0; i < 4; ++i )
        {
          v31 = 2 * i;
          if ( i == 0 )
          {
            *a2++ = ((*(unsigned __int8 *)(a3 + 224) * *(unsigned __int8 *)(a1 + 62)) >> 7)
                  | ((*(unsigned __int8 *)(a3 + 228) * *(unsigned __int8 *)(a1 + 62)) >> 7 << 8)
                  | ((*(unsigned __int8 *)(a3 + 232) * *(unsigned __int8 *)(a1 + 62)) >> 7 << 16)
                  | 0x2C000000;
            v31 = 0;
          }
          *a2 = *(unsigned __int16 *)(a1 + v31 + 120) | (*(__int16 *)(a1 + v31 + 128) << 16);
          v32 = a2 + 1;
          if ( i != 0 )
            *v32 = (unsigned __int8)v40[i + 16]
                 | ((unsigned __int8)v42[i] << 8)
                 | ((unsigned __int16)word_80081BCA << 16);
          else
            *v32 = v41[0] | (v42[0] << 8) | ((v27 | v28 & 0x3F) << 16);
          a2 = v32 + 1;
        }
        if ( *(_BYTE *)(a1 + 64) != 0 )
          v33 = *(_BYTE *)(v23 + 7) | 2;
        else
          v33 = *(_BYTE *)(v23 + 7) & 0xFD;
        *(_BYTE *)(v23 + 7) = v33;
        if ( *(_DWORD *)(a1 + 8) != v23 )
        {
          **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | v23 & 0xFFFFFF;
          *(_DWORD *)(a1 + 12) = v23;
        }
      }
    }
    ++v19;
    ++v12;
    if ( v19 >= *((unsigned __int8 *)v7 + 3) )
      goto LABEL_45;
  }
}

