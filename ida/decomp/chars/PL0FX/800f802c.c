// sub_800F802C
int __fastcall sub_800F802C(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0

  sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 114) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 112);
    v3 = v2 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) += v2;
    *(_DWORD *)(a1 + 112) = v3;
  }
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

