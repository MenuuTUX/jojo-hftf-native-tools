// sub_800F8B68
int __fastcall sub_800F8B68(int a1)
{
  int result; // $v0
  int v2; // $s1
  int v3; // $s2
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int v8; // $a0
  int *v9; // $v0
  int v10; // $v0
  int v11; // $a1
  int v12; // $a2
  int v13; // $v0

  v2 = a1;
  v3 = *(_DWORD *)(a1 + 128);
  if ( result != 0 )
    return result;
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = v4 != 0;
  v6 = v4 + 1;
  if ( v5 )
  {
    if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
    {
      if ( sub_800FA8D8(a1) == 0 && *(_BYTE *)(v2 + 313) == 0 )
      {
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v10 = *(_DWORD *)(v2 + 104) + *(_DWORD *)(v2 + 112);
        else
          v10 = *(_DWORD *)(v2 + 104) - *(_DWORD *)(v2 + 112);
        *(_DWORD *)(v2 + 104) = v10;
        v11 = *(_DWORD *)(v2 + 116);
        v12 = *(_DWORD *)(v2 + 124);
        *(_DWORD *)(v2 + 112) += *(_DWORD *)(v2 + 120);
        v13 = *(_DWORD *)(v2 + 108);
        *(_DWORD *)(v2 + 116) = v11 + v12;
        *(_DWORD *)(v2 + 108) = v13 + v11;
        return sub_80026A04(v2);
      }
      a1 = v2;
    }
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  v7 = *(char *)(a1 + 136);
  *(_BYTE *)(a1 + 6) = v6;
  v8 = 3;
  if ( v7 != 9 )
  {
    v8 = sub_80025BF8() & 3;
    if ( v8 == 3 )
      v8 = 1;
  }
  if ( (*(_BYTE *)(v2 + 4) & 0xF0) != 0 && (*(_BYTE *)(v2 + 4) & 0xF0) != 0x20 )
    v9 = &dword_800FCBF4;
  else
    v9 = &dword_800FCBF0;
  sub_800BB2A4(v2, *((_BYTE *)v9 + v8));
  sub_800258F0(v2, 2u);
  *(_DWORD *)(v2 + 112) = 0x100000;
  *(_DWORD *)(v2 + 120) = 0;
  *(_DWORD *)(v2 + 116) = *((char *)dword_800FCBF8 + (sub_80025BF8() & 7)) << 13;
  *(_DWORD *)(v2 + 124) = (*((char *)dword_800FCBF8 + (sub_80025BF8() & 7)) << 12) / 4;
  result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 1);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = v2;
  return result;
}

