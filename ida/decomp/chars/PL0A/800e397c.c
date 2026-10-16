// sub_800E397C
int __fastcall sub_800E397C(int a1)
{
  int v2; // $s2
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int result; // $v0
  __int16 v7; // $v0
  int v8; // $s1
  char v9; // $v1
  __int16 v10; // $v0
  int v11; // $v0
  __int16 v12; // $v0
  char v13; // $v0
  int v14; // $v1
  __int16 v15; // $v1
  __int16 v16; // $a0
  int v17; // $v1
  __int16 v18; // $v0
  int v19; // $v0
  __int16 v20; // $v0
  char v21; // $v1
  int v22; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 515) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    v4 = v3 != 0;
    v5 = v3 + 1;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 7) = v5;
      sub_800E7730(a1);
      sub_800BB2A4(a1, 13);
      sub_800268BC(a1, off_800ED08C);
      sub_800E78D0(a1, 1, 0);
      *(_WORD *)(a1 + 12) = 30;
    }
    sub_80026A04(a1);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      v7 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 78) = 0;
      *(_WORD *)(a1 + 30) = v7;
      return sub_800C1F38(a1);
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 7) != 8 && *(_BYTE *)(v2 + 6) == 1 && *(_BYTE *)(v2 + 545) != 0 )
      *(_BYTE *)(a1 + 7) = 8;
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 262);
      sub_800268BC(a1, (int)off_800ED024);
    }
    v8 = *(unsigned __int8 *)(a1 + 7);
    switch ( v8 )
    {
      case 1:
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_WORD *)(a1 + 110) = 35;
          sub_80024104(a1, 298);
          ++*(_BYTE *)(a1 + 7);
          return sub_800268BC(a1, (int)off_800ED028);
        }
        break;
      case 2:
        sub_80026A04(a1);
        result = 4;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v9 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 12) = 4;
          *(_BYTE *)(a1 + 507) = 2;
          *(_BYTE *)(a1 + 7) = v9 + 1;
          *(_BYTE *)(v2 + 507) = 2;
        }
        break;
      case 3:
        v10 = *(_WORD *)(a1 + 12);
        *(_BYTE *)(a1 + 1) = 0;
        LOWORD(result) = v10 - 1;
        *(_WORD *)(a1 + 12) = result;
        result = (__int16)result;
        if ( (__int16)result == -1 )
        {
          ++*(_BYTE *)(a1 + 7);
          sub_800BB2A4(a1, 13);
          sub_800268BC(a1, off_800ED08C);
          v11 = *(unsigned __int8 *)(a1 + 11);
          *(_BYTE *)(a1 + 1) = 1;
          if ( v11 != 0 )
            v12 = *(_WORD *)(a1 + 106) + word_800DF020[*(unsigned __int8 *)(a1 + 519)];
          else
            v12 = *(_WORD *)(a1 + 106) - word_800DF020[*(unsigned __int8 *)(a1 + 519)];
          *(_WORD *)(a1 + 106) = v12;
          sub_8002B1F0(a1);
          return sub_800E78D0(a1, 1, 0);
        }
        break;
      case 4:
        sub_80026A04(a1);
        result = -1;
        if ( *(_BYTE *)(a1 + 77) == 1 )
        {
          *(_BYTE *)(a1 + 29) = -1;
          v13 = *(_BYTE *)(a1 + 7);
          v14 = *(char *)(a1 + 310);
          *(_BYTE *)(a1 + 1) = 1;
          *(_BYTE *)(a1 + 7) = v13 + 1;
          result = 24 * v14 + 217;
          *(_WORD *)(a1 + 30) = result;
        }
        break;
      case 5:
        sub_80026A04(a1);
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v15 = *(_WORD *)(v2 + 106);
        else
          v15 = *(_WORD *)(a1 + 106);
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v16 = *(_WORD *)(a1 + 106);
        else
          v16 = *(_WORD *)(v2 + 106);
        v17 = (__int16)(v16 - v15) >> 2;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v18 = *(_WORD *)(a1 + 106) - v17;
        else
          v18 = *(_WORD *)(a1 + 106) + v17;
        *(_WORD *)(a1 + 106) = v18;
        v19 = v17 << 16;
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
          v19 = v17 << 16;
        }
        result = v19 >> 16 < 2;
        if ( result != 0 )
        {
          result = *(unsigned __int8 *)(a1 + 7) + 1;
          *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
          *(_BYTE *)(a1 + 7) = result;
        }
        break;
      case 6:
        sub_80026A04(a1);
        v20 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 543) = 1;
        *(_WORD *)(a1 + 30) = v20;
        LOBYTE(v20) = *(_BYTE *)(a1 + 7);
        v21 = *(_BYTE *)(v2 + 11);
        *(_BYTE *)(a1 + 507) = 1;
        *(_BYTE *)(a1 + 7) = v20 + 1;
        *(_BYTE *)(a1 + 11) = v21;
        *(_BYTE *)(v2 + 507) = 1;
        sub_800268BC(a1, (int)off_800ECFB4[0]);
        return sub_800BB708(a1);
      default:
        result = 8;
        if ( v8 == 7 )
        {
          sub_80026A04(a1);
          v22 = *(char *)(a1 + 77);
          result = -1;
          *(_BYTE *)(a1 + 318) = 0;
          *(_BYTE *)(a1 + 319) = 0;
          if ( v22 == -1 )
            return sub_800C1F38(a1);
        }
        else if ( v8 == 8 )
        {
          return sub_800E7480(a1);
        }
        break;
    }
  }
  return result;
}

