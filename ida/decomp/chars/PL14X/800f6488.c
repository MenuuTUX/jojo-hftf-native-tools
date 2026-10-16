// sub_800F6488
int __fastcall sub_800F6488(int a1)
{
  int v2; // $s3
  int v3; // $v1
  _BYTE *v4; // $s1
  __int16 v5; // $v1
  int result; // $v0
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0
  int v10; // $s2
  int v11; // $v0
  unsigned __int8 v12; // $v0
  char v13; // $v0
  int *v14; // $a1

  *(_BYTE *)(a1 + 508) = 1;
  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = (_BYTE *)(a1 + 396);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(v2 + 543) = 0;
    *(_BYTE *)(a1 + 543) = 0;
    *(_WORD *)(a1 + 786) = 0;
    sub_800268BC(a1, off_800FE574);
LABEL_29:
    result = 1;
    if ( *(_BYTE *)(a1 + 543) == 1 )
    {
      result = sub_800B9BEC(a1, (__int16 *)dword_800FDF9C, (_WORD *)(a1 + 786));
      if ( result != 0 )
      {
        v4[5] = 30;
        v4[6] = 50;
        v4[4] = 0;
        v4[7] = 0;
        *(_BYTE *)(a1 + 543) = 2;
        *(_BYTE *)(a1 + 7) = 2;
        *(_WORD *)(a1 + 12) = 50;
        *(_WORD *)(a1 + 14) = 30;
        sub_800F8288(a1, 8, 0);
        sub_80024104(a1, 299);
        v14 = (int *)off_800FE5A8;
        return sub_800268BC(a1, (int)v14);
      }
    }
    return result;
  }
  if ( v3 == 1 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      sub_80024104(a1, 300);
      v5 = *(_WORD *)(a1 + 460);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v5 < 0 )
      {
        sub_800F8228(a1, 0, 4, 2, 0);
      }
      else if ( (v5 & 0x2000) != 0 )
      {
        sub_800F8228(a1, 0, 4, 0, 0);
      }
      else
      {
        sub_800F8228(a1, 0, 4, 1, 0);
      }
    }
    if ( *(char *)(a1 + 77) != -1 )
    {
      sub_80026A04(a1);
      goto LABEL_29;
    }
    if ( *(_WORD *)(a1 + 110) != 35 )
      return sub_800F901C(a1);
    return sub_800AF7EC(a1);
  }
  if ( v3 != 2 )
  {
    sub_80026A04(a1);
    result = 35;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    if ( *(_WORD *)(a1 + 110) != 35 )
      return sub_800F901C(a1);
    return sub_800AF7EC(a1);
  }
  sub_80026A04(a1);
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  v7 = (unsigned __int8)v4[6];
  v8 = v7 == 0;
  v9 = v7 - 1;
  if ( v8 )
  {
    v13 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 7) = v13 + 1;
    v14 = (int *)off_800FE5AC;
    return sub_800268BC(a1, (int)v14);
  }
  v4[6] = v9;
  result = *(unsigned __int8 *)(v2 + 470);
  if ( *(_BYTE *)(v2 + 470) != 0 )
  {
    result = (unsigned __int8)v4[4] + 1;
    v10 = (unsigned __int8)(v4[4] + 1);
    v4[4] = result;
    if ( v10 == 1 )
    {
      *(_BYTE *)(v2 + 543) = 1;
      v11 = (unsigned __int8)v4[5];
      v4[4] = 0;
      v4[6] = v11;
      if ( v11 != 0 )
        v4[5] = v11 - 1;
      sub_800F8288(a1, 9, (char)v4[7]);
      sub_800F8228(a1, 0, 5, (unsigned __int8)v4[7], 1);
      v12 = v4[7] + 1;
      v4[7] = v12;
      result = v12 < 6u;
      if ( result == 0 )
        v4[7] = 0;
    }
  }
  return result;
}

