// sub_800F58F0
int __fastcall sub_800F58F0(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v0

  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_WORD *)(a1 + 182) = 0;
    return sub_800AF7EC(a1);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    {
      v2 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 182) = -4;
      if ( v2 != 0 )
        v3 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v3 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v3;
      v4 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = v4;
      if ( v4 < 0 )
        *(_DWORD *)(a1 + 112) = 0;
    }
    return sub_80026A04(a1);
  }
}

