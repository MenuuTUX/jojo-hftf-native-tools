// sub_800E3CBC
int __fastcall sub_800E3CBC(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  unsigned int v6; // $v1
  char v7; // $v0
  int v8; // $v1
  char v9; // $a1
  int v10; // $a0
  int v11; // $v1

  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  v3 = *(unsigned __int8 *)(a1 + 406);
  v4 = v3 == 0;
  v5 = v3 - 1;
  if ( !v4 )
    *(_BYTE *)(a1 + 406) = v5;
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 398);
    if ( v6 < 2 )
    {
      v7 = v6 + 1;
      if ( *(_BYTE *)(a1 + 406) == 0 )
      {
        v8 = *(unsigned __int8 *)(a1 + 408);
        *(_BYTE *)(a1 + 398) = v7;
        *(_BYTE *)(a1 + 406) = 2;
        if ( v8 != 0 )
          v9 = *(_BYTE *)(a1 + 398) + 72;
        else
          v9 = *(_BYTE *)(a1 + 398) + 45;
        sub_800BB2A4(a1, v9);
      }
    }
  }
  result = *(__int16 *)(a1 + 114);
  if ( *(_WORD *)(a1 + 114) != 0 )
  {
    v10 = *(_DWORD *)(a1 + 112);
    result = *(_DWORD *)(a1 + 104) + v10;
    v11 = v10 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 112) = v11;
  }
  return result;
}

