// sub_800F8CF0
int __fastcall sub_800F8CF0(int a1)
{
  char v2; // $v0
  int result; // $v0
  int v4; // $s1
  int v5; // $v1
  char v6; // $a0
  char v7; // $a2
  int v8; // $v0
  __int16 v9; // $v0
  bool v10; // dc

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 276);
    v2 = *((_BYTE *)dword_800F4818 + *(unsigned __int8 *)(a1 + 519));
    *(_WORD *)(a1 + 12) = 0;
    *(_WORD *)(a1 + 14) = v2;
    return sub_800268BC(a1, (int)off_801021BC);
  }
  sub_80026A04(a1);
  v4 = *(unsigned __int8 *)(a1 + 7);
  if ( v4 == 1 )
  {
    v5 = *(char *)(a1 + 78);
    result = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = result;
    if ( v5 == 0 )
      return result;
    v6 = *(_BYTE *)(a1 + 310);
    v7 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 78) = 0;
    *(_WORD *)(a1 + 12) = 4;
    v8 = sub_80025548(v6 + 2, 0, v7 + 3);
    if ( v8 != 0 )
    {
      *(_BYTE *)(v8 + 4) = 1;
      *(_DWORD *)(v8 + 128) = a1;
    }
LABEL_10:
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
    return result;
  }
  result = -1;
  if ( v4 == 2 )
  {
    v9 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v9;
    v10 = v9 != -1;
    result = -2146435072;
    if ( v10 )
      return result;
    sub_800268BC(a1, (int)off_801021C0);
    goto LABEL_10;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  return result;
}

