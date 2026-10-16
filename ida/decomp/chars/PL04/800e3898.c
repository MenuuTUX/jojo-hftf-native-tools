// sub_800E3898
int __fastcall sub_800E3898(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1

  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, (int)off_800EAF94);
  v2 = *(unsigned __int8 *)(a1 + 11);
  result = -57344;
  *(_DWORD *)(a1 + 112) = 294912;
  *(_DWORD *)(a1 + 120) = -57344;
  if ( v2 == 0 )
  {
    v4 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -294912;
    *(_DWORD *)(a1 + 120) = -v4;
    return -294912;
  }
  return result;
}

