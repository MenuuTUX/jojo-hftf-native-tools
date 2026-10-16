// sub_800DFA34
int __fastcall sub_800DFA34(int a1)
{
  int v2; // $a0
  int v3; // $a1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
  {
    sub_800BB2A4(a1, 3);
    v2 = a1;
    v3 = 0;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    v2 = a1;
    v3 = 3;
  }
  sub_800E0578(v2, v3);
  return sub_800BB30C(a1);
}

