// sub_800F6E5C
int __fastcall sub_800F6E5C(int a1)
{
  int v2; // $v0
  int v3; // $s2
  int v4; // $a0
  int v5; // $v1
  int v6; // $s1
  int result; // $v0
  int v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = 196608;
  if ( v2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 30;
    if ( v5 != 0 )
      v4 = -196608;
    *(_DWORD *)(a1 + 112) = v4;
    sub_800268BC(a1, (int)off_800FF924);
  }
  sub_80026A04(a1);
  v6 = *(unsigned __int8 *)(a1 + 8);
  result = 2;
  if ( v6 == 1 )
  {
    v8 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    *(_DWORD *)(a1 + 104) = v8;
    if ( (__int16)result == -1 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, off_800FFAE4);
    }
  }
  else if ( v6 == 2 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 270);
    }
    result = *(char *)(v3 + 6);
    if ( result != 2 )
      return sub_800AF7EC(a1);
  }
  return result;
}

