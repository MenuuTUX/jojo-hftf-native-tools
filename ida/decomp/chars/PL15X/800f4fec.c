// sub_800F4FEC
int __fastcall sub_800F4FEC(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $a0
  int v7; // $v1
  int *v8; // $a1
  int v9; // $a0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1
  char v13; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(unsigned __int16 *)(a1 + 14) - 1;
    if ( *(_WORD *)(a1 + 14) != 0 )
    {
      *(_WORD *)(a1 + 14) = result;
      return result;
    }
    v4 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v5 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v5;
    *(_DWORD *)(a1 + 104) = v4;
    v6 = 0x10000;
    if ( v5 != -1 )
      return sub_80026A04(a1);
    v7 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 8);
    if ( v7 != 0 )
      v6 = -65536;
    *(_DWORD *)(a1 + 120) = v6;
    v8 = (int *)off_800F7524;
    goto LABEL_21;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        v13 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v13 + 1;
        v8 = (int *)off_800F752C;
LABEL_21:
        sub_800268BC(a1, (int)v8);
      }
      return sub_80026A04(a1);
    }
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  sub_800B42D0((_DWORD *)a1);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  v9 = 786432;
  if ( *(_BYTE *)(a1 + 313) == 0 )
    return sub_80026A04(a1);
  v10 = *(unsigned __int8 *)(a1 + 11);
  ++*(_BYTE *)(a1 + 8);
  if ( v10 != 0 )
    v9 = -786432;
  v11 = *(unsigned __int8 *)(a1 + 11);
  v12 = -32768;
  *(_DWORD *)(a1 + 112) = v9;
  if ( v11 != 0 )
    v12 = 0x8000;
  *(_DWORD *)(a1 + 116) = 786432;
  *(_DWORD *)(a1 + 124) = -131072;
  *(_DWORD *)(a1 + 120) = v12;
  return sub_800268BC(a1, (int)off_800F7528);
}

