// sub_800FAAA8
int __fastcall sub_800FAAA8(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int v6; // $v1
  int v7; // $a1
  int v8; // $v0
  bool v9; // dc
  int result; // $v0
  char v11; // $v0
  int v12; // $v1
  int *v13; // $a1

  v2 = a1 + 396;
  sub_80026A04(a1);
  v3 = *(_DWORD *)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 116);
  v5 = *(_DWORD *)(a1 + 108) + v4;
  *(_DWORD *)(a1 + 104) += v3;
  *(_DWORD *)(a1 + 108) = v5;
  v6 = v4;
  v7 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 112) = v3 + *(_DWORD *)(a1 + 120);
  v8 = *(__int16 *)(a1 + 110);
  *(_DWORD *)(a1 + 116) = v6 + v7;
  if ( v8 >= dword_800FFCB0 )
  {
    LOWORD(result) = sub_800FCFD0(a1, *(unsigned __int8 *)(a1 + 11), word_800FFCB4);
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      result = (__int16)result < *(__int16 *)(a1 + 106);
      if ( result != 0 )
        return result;
    }
    else
    {
      result = (__int16)result;
      if ( *(__int16 *)(a1 + 106) < (__int16)result )
        return result;
    }
    v11 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 1;
    v12 = *(unsigned __int8 *)(a1 + 518);
    *(_BYTE *)(a1 + 8) = v11 + 1;
    if ( v12 == 15 )
      *(_WORD *)(a1 + 12) = 4;
    else
      *(_WORD *)(a1 + 12) = 0;
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 518) - 13 >= 2 )
      v13 = (int *)off_80102ECC;
    else
      v13 = (int *)off_80102EB8;
    return sub_800268BC(a1, (int)v13);
  }
  else
  {
    v9 = !sub_800B2738(a1);
    result = 16;
    if ( !v9 )
    {
      *(_BYTE *)(a1 + 8) = 16;
      *(_BYTE *)(v2 + 9) = 2;
      return 2;
    }
  }
  return result;
}

