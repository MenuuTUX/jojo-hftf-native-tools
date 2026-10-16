// sub_800DFE14
int __fastcall sub_800DFE14(int a1)
{
  char v2; // $v0
  int v3; // $a0
  char v4; // $a1
  int result; // $v0

  v2 = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
  *(_BYTE *)(a1 + 410) = v2;
  if ( v2 != 0 )
  {
    sub_800268BC(a1, (int)off_800EA3EC);
    v3 = a1;
    v4 = 58;
  }
  else if ( (*(_WORD *)(a1 + 472) & 0x4000) != 0 )
  {
    sub_800E0578(a1, *(unsigned __int8 *)(a1 + 519) + 24);
    v3 = a1;
    v4 = *(_BYTE *)(a1 + 519) + 62;
  }
  else
  {
    sub_800268BC(a1, (int)off_800E9F5C[*(unsigned __int8 *)(a1 + 519) + 20]);
    v3 = a1;
    v4 = *(_BYTE *)(a1 + 519) + 55;
  }
  sub_800BB2A4(v3, v4);
  sub_800BB30C(a1);
  if ( *(_BYTE *)(a1 + 517) == 0 )
    sub_800C7194(a1, 0, 0);
  result = -(*(int *)(a1 + 112) >> 4);
  *(_DWORD *)(a1 + 120) = result;
  return result;
}

