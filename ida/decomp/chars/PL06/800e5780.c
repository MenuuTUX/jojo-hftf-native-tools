// sub_800E5780
int __fastcall sub_800E5780(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(__int16 *)(a1 + 106);
  if ( v1 >= SHIWORD(dword_80066CE8) + 32 )
  {
    result = HIWORD(dword_80066CE8) + 352;
    if ( SHIWORD(dword_80066CE8) + 352 < v1 )
      *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    result = HIWORD(dword_80066CE8) + 32;
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 32;
  }
  return result;
}

