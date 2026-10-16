// SpuSetCommonAttr
int __fastcall SpuSetCommonAttr(int *a1)
{
  __int16 v1; // $a2
  int v2; // $t1
  BOOL v3; // $t2
  __int16 v4; // $t0
  int v5; // $a1
  __int16 v6; // $v0
  int v7; // $a3
  __int16 v8; // $a2
  int v9; // $a1
  __int16 v10; // $v0
  int v11; // $a2
  __int16 v12; // $t0
  __int16 v13; // $v0
  __int16 v14; // $v0
  __int16 v15; // $v0
  int result; // $v0

  v1 = 0;
  v2 = *a1;
  v3 = *a1 == 0;
  v4 = 0;
  if ( *a1 == 0 )
    goto LABEL_4;
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) == 0 )
    {
LABEL_12:
      v1 = *((_WORD *)a1 + 2);
      v5 = 0;
LABEL_13:
      v6 = v1 & 0x7FFF;
      if ( v5 != 0 )
      {
        v7 = *((__int16 *)a1 + 2);
        v8 = 127;
        if ( v7 < 128 )
        {
          v8 = 0;
          if ( v7 >= 0 )
            v8 = *((_WORD *)a1 + 2);
        }
        v6 = v8 & 0x7FFF;
      }
      *(__int16 *)((char *)&SPU_MAIN_VOL_L + dword_800629E0 - 528489472) = v6 | v5;
      goto LABEL_19;
    }
LABEL_4:
    switch ( *((_WORD *)a1 + 4) )
    {
      case 1:
        v5 = 0x8000;
        break;
      case 2:
        v5 = 36864;
        break;
      case 3:
        v5 = 40960;
        break;
      case 4:
        v5 = 45056;
        break;
      case 5:
        v5 = 49152;
        break;
      case 6:
        v5 = 53248;
        break;
      case 7:
        v5 = 57344;
        break;
      default:
        goto LABEL_12;
    }
    goto LABEL_13;
  }
LABEL_19:
  if ( v3 )
    goto LABEL_22;
  if ( (v2 & 2) == 0 )
    goto LABEL_37;
  if ( (v2 & 8) != 0 )
  {
LABEL_22:
    switch ( *((_WORD *)a1 + 5) )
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
        goto LABEL_30;
    }
  }
  else
  {
LABEL_30:
    v4 = *((_WORD *)a1 + 3);
    v9 = 0;
  }
  v10 = v4 & 0x7FFF;
  if ( v9 != 0 )
  {
    v11 = *((__int16 *)a1 + 3);
    v12 = 127;
    if ( v11 < 128 )
    {
      v12 = 0;
      if ( v11 >= 0 )
        v12 = *((_WORD *)a1 + 3);
    }
    v10 = v12 & 0x7FFF;
  }
  *(__int16 *)((char *)&SPU_MAIN_VOL_R + dword_800629E0 - 528489472) = v10 | v9;
LABEL_37:
  if ( v3 || (v2 & 0x40) != 0 )
    *(__int16 *)((char *)&SPU_CD_VOL_L + dword_800629E0 - 528489472) = *((_WORD *)a1 + 8);
  if ( v3 || (v2 & 0x80) != 0 )
    *(__int16 *)((char *)&SPU_CD_VOL_R + dword_800629E0 - 528489472) = *((_WORD *)a1 + 9);
  if ( v3 || (v2 & 0x400) != 0 )
    *(__int16 *)((char *)&SPU_EXT_VOL_L + dword_800629E0 - 528489472) = *((_WORD *)a1 + 14);
  if ( v3 || (v2 & 0x800) != 0 )
    *(__int16 *)((char *)&SPU_EXT_VOL_R + dword_800629E0 - 528489472) = *((_WORD *)a1 + 15);
  if ( v3 || (v2 & 0x100) != 0 )
  {
    if ( a1[5] != 0 )
      v13 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) | 4;
    else
      v13 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0xFFFB;
    *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = v13;
  }
  if ( v3 || (v2 & 0x200) != 0 )
  {
    if ( a1[6] != 0 )
      v14 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) | 1;
    else
      v14 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0xFFFE;
    *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = v14;
  }
  if ( v3 || (v2 & 0x1000) != 0 )
  {
    if ( a1[8] != 0 )
      v15 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) | 8;
    else
      v15 = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0xFFF7;
    *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = v15;
  }
  result = v2 & 0x2000;
  if ( v3 || (v2 & 0x2000) != 0 )
  {
    if ( a1[9] != 0 )
      result = *(unsigned __int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) | 2;
    else
      result = *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0xFFFD;
    *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = result;
  }
  return result;
}

