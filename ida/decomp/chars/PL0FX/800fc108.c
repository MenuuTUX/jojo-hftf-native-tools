// sub_800FC108
int __fastcall sub_800FC108(int a1)
{
  int v1; // $v1
  int v2; // $v1
  int v3; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  ++*(_BYTE *)(a1 + 6);
  if ( v1 != 0 )
  {
    v2 = *(__int16 *)(a1 + 106);
    v3 = 80;
  }
  else
  {
    v2 = *(__int16 *)(a1 + 106);
    v3 = 304;
  }
  *(_DWORD *)(a1 + 112) = ((v3 - v2) << 18) / 31;
  result = (85 - *(__int16 *)(a1 + 110)) << 18 >> 31;
  *(_DWORD *)(a1 + 116) = ((85 - *(__int16 *)(a1 + 110)) << 18) / 31;
  return result;
}

