// SpuSetVoiceAttr
BOOL __fastcall SpuSetVoiceAttr(int a1)
{
  int v2; // $s4
  int v3; // $s1
  int *v4; // $s5
  int v5; // $s3
  int v6; // $a0
  __int16 v7; // $a1
  int v8; // $v1
  int v9; // $a0
  __int16 v10; // $a1
  int v11; // $v1
  int v12; // $v0
  int v13; // $v0
  unsigned int v14; // $a1
  __int16 v15; // $a2
  unsigned int v16; // $a1
  unsigned int v17; // $a1
  __int16 v18; // $a2
  int v19; // $v1
  unsigned int v20; // $a1
  __int16 v21; // $a2
  unsigned int v22; // $a1
  BOOL result; // $v0
  int i; // [sp+10h] [-8h]
  int v25; // [sp+14h] [-4h]

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 4);
  v4 = dword_8006299C;
  do
  {
    if ( (*(_DWORD *)a1 & (1 << v2)) != 0 )
    {
      v5 = 8 * v2;
      if ( v3 == 0 || (v3 & 0x10) != 0 )
        *(_WORD *)(16 * v2 + dword_800629E0 + 4) = *(_WORD *)(a1 + 20);
      if ( v3 == 0 || (v3 & 0x40) != 0 )
        *(_WORD *)v4 = *(_WORD *)(a1 + 24);
      if ( v3 == 0 || (v3 & 0x20) != 0 )
        *(_WORD *)(16 * v2 + dword_800629E0 + 4) = spu_note2pitch(
                                                     HIBYTE(*(_WORD *)v4),
                                                     (unsigned __int8)*(_WORD *)v4,
                                                     HIBYTE(*(_WORD *)(a1 + 22)),
                                                     (unsigned __int8)*(_WORD *)(a1 + 22));
      if ( v3 == 0 || (v3 & 1) != 0 )
      {
        v6 = 0;
        v7 = *(_WORD *)(a1 + 8) & 0x7FFF;
        if ( v3 == 0 || (v3 & 4) != 0 )
        {
          switch ( *(_WORD *)(a1 + 12) )
          {
            case 1:
              v6 = 0x8000;
              break;
            case 2:
              v6 = 36864;
              break;
            case 3:
              v6 = 40960;
              break;
            case 4:
              v6 = 45056;
              break;
            case 5:
              v6 = 49152;
              break;
            case 6:
              v6 = 53248;
              break;
            case 7:
              v6 = 57344;
              break;
            default:
              break;
          }
        }
        if ( v6 != 0 )
        {
          v8 = *(__int16 *)(a1 + 8);
          if ( v8 < 128 )
          {
            if ( v8 < 0 )
              v7 = 0;
          }
          else
          {
            v7 = 127;
          }
        }
        *(_WORD *)(16 * v2 + dword_800629E0) = v7 | v6;
      }
      if ( v3 == 0 || (v3 & 2) != 0 )
      {
        v9 = 0;
        v10 = *(_WORD *)(a1 + 10) & 0x7FFF;
        if ( v3 == 0 || (v3 & 8) != 0 )
        {
          switch ( *(_WORD *)(a1 + 14) )
          {
            case 1:
              v9 = 0x8000;
              break;
            case 2:
              v9 = 36864;
              break;
            case 3:
              v9 = 40960;
              break;
            case 4:
              v9 = 45056;
              break;
            case 5:
              v9 = 49152;
              break;
            case 6:
              v9 = 53248;
              break;
            case 7:
              v9 = 57344;
              break;
            default:
              break;
          }
        }
        if ( v9 != 0 )
        {
          v11 = *(__int16 *)(a1 + 10);
          if ( v11 < 128 )
          {
            if ( v11 < 0 )
              v10 = 0;
          }
          else
          {
            v10 = 127;
          }
        }
        *(_WORD *)(16 * v2 + dword_800629E0 + 2) = v10 | v9;
      }
      if ( v3 == 0 || (v3 & 0x80) != 0 )
        spu_FsetRXXa(v5 | 3, *(_DWORD *)(a1 + 28));
      if ( v3 == 0 || (v3 & 0x10000) != 0 )
        spu_FsetRXXa(v5 | 7, *(_DWORD *)(a1 + 32));
      v12 = 16 * v2;
      if ( v3 == 0 || (v12 = 16 * v2, (v3 & 0x20000) != 0) )
        *(_WORD *)(v12 + dword_800629E0 + 8) = *(_WORD *)(a1 + 58);
      v13 = 16 * v2;
      if ( v3 == 0 || (v13 = 16 * v2, (v3 & 0x40000) != 0) )
        *(_WORD *)(v13 + dword_800629E0 + 10) = *(_WORD *)(a1 + 60);
      if ( v3 == 0 || (v3 & 0x800) != 0 )
      {
        v14 = *(unsigned __int16 *)(a1 + 48);
        if ( v14 >= 0x80 )
          LOWORD(v14) = 127;
        v15 = 0;
        if ( (v3 == 0 || (v3 & 0x100) != 0) && *(_DWORD *)(a1 + 36) == 5 )
          v15 = 128;
        *(_WORD *)(16 * v2 + dword_800629E0 + 8) = (unsigned __int8)*(_WORD *)(16 * v2 + dword_800629E0 + 8)
                                                 | (unsigned __int16)(((unsigned __int16)v14 | (unsigned __int16)v15) << 8);
      }
      if ( v3 == 0 || (v3 & 0x1000) != 0 )
      {
        v16 = *(unsigned __int16 *)(a1 + 50);
        if ( v16 >= 0x10 )
          LOWORD(v16) = 15;
        *(_WORD *)(16 * v2 + dword_800629E0 + 8) = *(_WORD *)(16 * v2 + dword_800629E0 + 8) & 0xFF0F | (16 * v16);
      }
      if ( v3 == 0 || (v3 & 0x2000) != 0 )
      {
        v17 = *(unsigned __int16 *)(a1 + 52);
        if ( v17 >= 0x80 )
          LOWORD(v17) = 127;
        v18 = 256;
        if ( v3 == 0 || (v3 & 0x200) != 0 )
        {
          v19 = *(_DWORD *)(a1 + 40);
          if ( v19 == 5 )
          {
            v18 = 512;
          }
          else if ( v19 >= 6 )
          {
            if ( v19 == 7 )
              v18 = 768;
          }
          else if ( v19 == 1 )
          {
            v18 = 0;
          }
        }
        *(_WORD *)(16 * v2 + dword_800629E0 + 10) = *(_WORD *)(16 * v2 + dword_800629E0 + 10) & 0x3F
                                                  | (((unsigned __int16)v17 | (unsigned __int16)v18) << 6);
      }
      if ( v3 == 0 || (v3 & 0x4000) != 0 )
      {
        v20 = *(unsigned __int16 *)(a1 + 54);
        if ( v20 >= 0x20 )
          LOWORD(v20) = 31;
        v21 = 0;
        if ( (v3 == 0 || (v3 & 0x400) != 0) && *(_DWORD *)(a1 + 44) == 7 )
          v21 = 32;
        *(_WORD *)(16 * v2 + dword_800629E0 + 10) = *(_WORD *)(16 * v2 + dword_800629E0 + 10) & 0xFFC0 | v20 | v21;
      }
      if ( v3 == 0 || (v3 & 0x8000) != 0 )
      {
        v22 = *(unsigned __int16 *)(a1 + 56);
        if ( v22 >= 0x10 )
          LOWORD(v22) = 15;
        *(_WORD *)(16 * v2 + dword_800629E0 + 8) = *(_WORD *)(16 * v2 + dword_800629E0 + 8) & 0xFFF0 | v22;
      }
    }
    ++v2;
    v4 = (int *)((char *)v4 + 2);
  }
  while ( v2 < 24 );
  v25 = 1;
  for ( i = 0; ; ++i )
  {
    result = i < 2;
    if ( i >= 2 )
      break;
    v25 *= 13;
  }
  return result;
}

