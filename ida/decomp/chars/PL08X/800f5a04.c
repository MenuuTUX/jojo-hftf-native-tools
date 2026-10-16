// sub_800F5A04
int __fastcall sub_800F5A04(_DWORD *a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = a1[92];
  sub_800B428C(a1);
  sub_80026A04((int)a1);
  v3 = !sub_800B2738((int)a1);
  result = 9;
  if ( !v3 )
    return sub_800B2744((int)a1);
  if ( *(_BYTE *)(v2 + 506) != 9 )
    return sub_800AF7EC((int)a1);
  return result;
}

