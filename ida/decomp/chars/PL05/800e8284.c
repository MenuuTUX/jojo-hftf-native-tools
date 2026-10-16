// sub_800E8284
int __fastcall sub_800E8284(int a1)
{
  int v1; // $s0
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $v1

  v1 = a1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      ++*(_BYTE *)(a1 + 5);
    v4 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v4;
  }
  else
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v2 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
      v3 = *(_WORD *)(v1 + 12) - 1;
      *(_DWORD *)(v1 + 108) += v2;
      *(_WORD *)(v1 + 12) = v3;
    }
    else
    {
      ++*(_BYTE *)(a1 + 6);
      sub_800268BC(a1, (int)off_800EECA8[0]);
    }
    a1 = v1;
  }
  return sub_80026A04(a1);
}

