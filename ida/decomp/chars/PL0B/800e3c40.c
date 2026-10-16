// sub_800E3C40
int __fastcall sub_800E3C40(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $a0
  int v5; // $v1

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == 2 )
  {
    ++*(_BYTE *)(a1 + 7);
    return (int)sub_80024104(a1, 109);
  }
  else if ( v2 != 1 )
  {
    v4 = *(_DWORD *)(a1 + 112);
    result = *(_DWORD *)(a1 + 104) + v4;
    v5 = v4 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 112) = v5;
  }
  return result;
}

