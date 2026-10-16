// sub_800F8124
int __fastcall sub_800F8124(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  int result; // $v0
  char v8; // $v1
  __int16 v9; // $v0
  char v10; // $a0
  int v11; // $v0
  __int16 v12; // $v0
  char v13; // $v1
  __int16 v14; // $v0
  char v15; // $a0
  int v16; // $v0
  __int16 v17; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( sub_800B2738(a1) )
      return sub_800C33D4(a1);
    goto LABEL_27;
  }
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    *(_WORD *)(a1 + 12) = 6;
  }
  v5 = *(unsigned __int8 *)(a1 + 8);
  if ( v5 == 1 )
  {
    v6 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    v3 = v6 != -1;
    result = -589824;
    if ( !v3 )
    {
      v8 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 116) = -589824;
      *(_DWORD *)(a1 + 124) = -32768;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 12) = 4;
      *(_BYTE *)(a1 + 8) = v8 + 1;
      return 4;
    }
  }
  else
  {
    if ( v5 != 2 )
    {
      v14 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v14;
      if ( v14 == -1 )
      {
        sub_800BB2A4(a1, 66);
        v15 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 12) = 4;
        v16 = sub_80025548(v15 + 4, 0, 3);
        if ( v16 != 0 )
        {
          *(_DWORD *)(v16 + 128) = a1;
          *(_BYTE *)(v16 + 4) = *(_BYTE *)(a1 + 14);
        }
        v17 = *(_WORD *)(a1 + 14) + 1;
        *(_WORD *)(a1 + 14) = v17;
        if ( v17 == 2 )
          *(_WORD *)(a1 + 14) = 0;
      }
      if ( *(_BYTE *)(a1 + 313) != 0 )
        *(_WORD *)(a1 + 110) += 8;
      if ( sub_800B2738(a1) )
        return sub_800C33D4(a1);
LABEL_27:
      sub_80026A04(a1);
      return sub_800B428C((_DWORD *)a1);
    }
    v9 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    if ( v9 == -1 )
    {
      v10 = *(_BYTE *)(a1 + 310);
      *(_WORD *)(a1 + 12) = 4;
      v11 = sub_80025548(v10 + 4, 0, 3);
      if ( v11 != 0 )
      {
        *(_DWORD *)(v11 + 128) = a1;
        *(_BYTE *)(v11 + 4) = *(_BYTE *)(a1 + 14);
      }
      v12 = *(_WORD *)(a1 + 14) + 1;
      *(_WORD *)(a1 + 14) = v12;
      if ( v12 == 2 )
        *(_WORD *)(a1 + 14) = 0;
    }
    if ( sub_800B2738(a1) )
      return sub_800C33D4(a1);
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = *(unsigned __int8 *)(a1 + 313);
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      result = *(unsigned __int16 *)(a1 + 110) + 8;
      v13 = *(_BYTE *)(a1 + 8) + 1;
      *(_WORD *)(a1 + 110) = result;
      *(_BYTE *)(a1 + 8) = v13;
    }
  }
  return result;
}

