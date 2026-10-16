// sub_800E2D74
int __fastcall sub_800E2D74(int a1)
{
  int v2; // $v1
  int v3; // $s1
  char v4; // $v0
  int v5; // $a0
  int v6; // $a1
  int v7; // $v0
  int v8; // $a2
  int v9; // $v1
  int v10; // $v1
  int v11; // $a0
  int v12; // $a1
  int v13; // $a0
  bool v14; // dc
  char v15; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
LABEL_9:
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v4 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      sub_800C7194(v3, 1u, 0);
      v5 = dword_800DF0A4[3];
      v6 = dword_800DF0A4[4];
      v7 = dword_800DF0A4[5];
      v8 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 116) = dword_800DF0A4[2];
      *(_DWORD *)(a1 + 124) = v5;
      *(_DWORD *)(a1 + 112) = v6;
      *(_DWORD *)(a1 + 120) = v7;
      if ( v8 == 0 )
      {
        v9 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -v6;
        *(_DWORD *)(a1 + 120) = -v9;
      }
    }
    goto LABEL_16;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      goto LABEL_16;
    *(_BYTE *)(a1 + 7) = 1;
    sub_800BB2A4(a1, 37);
    sub_800BB30C(a1);
    sub_80024104(a1, 274);
    sub_800268BC(a1, (int)off_800E8AD4);
    goto LABEL_9;
  }
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v10 = *(_DWORD *)(a1 + 112);
    v11 = *(_DWORD *)(a1 + 120);
    v12 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += v10;
    *(_DWORD *)(a1 + 112) = v10 + v11;
    v13 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v12;
    v14 = *(__int16 *)(a1 + 110) >= 36;
    *(_DWORD *)(a1 + 116) = v12 + v13;
    if ( !v14 )
    {
      v15 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v15 + 1;
      sub_800268BC(a1, off_800E8AEC);
    }
  }
  else if ( v2 == 3 )
  {
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1 )
      sub_800C1F38(a1);
  }
LABEL_16:
  result = *(unsigned __int8 *)(a1 + 313);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    result = 1;
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      *(_WORD *)(a1 + 14) = 1;
      return sub_8002B450(4, 2);
    }
  }
  return result;
}

