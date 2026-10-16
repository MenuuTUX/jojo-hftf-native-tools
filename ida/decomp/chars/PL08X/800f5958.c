// sub_800F5958
int __fastcall sub_800F5958(_DWORD *a1)
{
  bool v2; // dc
  int result; // $v0

  sub_80026A04((int)a1);
  sub_800B428C(a1);
  v2 = !sub_800B2738((int)a1);
  result = 2293760;
  if ( !v2 )
  {
    a1[27] = 2293760;
    sub_800AF7EC((int)a1);
    return sub_800244D4((int)a1);
  }
  return result;
}

