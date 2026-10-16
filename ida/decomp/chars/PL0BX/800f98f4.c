// sub_800F98F4
int __fastcall sub_800F98F4(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800C33D4(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800BB530(a1, 1u);
    sub_800BC074(a1, -17, 78);
    sub_80024104(a1, 260);
    *(_DWORD *)(a1 + 116) = 294912;
    *(_DWORD *)(v2 + 116) = 294912;
    return 294912;
  }
  return result;
}

