// sub_800E7A44
int __fastcall sub_800E7A44(int a1)
{
  int v1; // $v0
  int v3; // $s0
  bool v4; // dc
  int result; // $v0
  int v6; // $v1
  int v7; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  v4 = v1 == 0;
  result = 1;
  if ( v4 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4);
    if ( v6 == 2 || v6 == 25 || v6 == 4 || v6 == 6 || *(_BYTE *)(a1 + 4) == 0 )
    {
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
        *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      }
      sub_80026A04(a1);
      v7 = *(char *)(a1 + 77);
    }
    else
    {
      sub_80026A04(a1);
      v7 = *(char *)(a1 + 77);
      ++*(_WORD *)(a1 + 110);
    }
    if ( v7 == -1 || *(_BYTE *)(v3 + 6) != 0 || (result = 9, *(_BYTE *)(v3 + 517) == 0) || *(_BYTE *)(v3 + 506) != 9 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
  }
  return result;
}

