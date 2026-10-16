// sub_800F6938
int __fastcall sub_800F6938(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(v3 + 506) != 8 || *(_BYTE *)(a1 + 517) == 0 )
      sub_800AF7EC(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v5;
    sub_800268BC(a1, (int)off_800FE5C0);
  }
  return sub_800BB7BC(a1);
}

