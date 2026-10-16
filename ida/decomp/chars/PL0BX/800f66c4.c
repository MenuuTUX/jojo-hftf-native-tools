// sub_800F66C4
int __fastcall sub_800F66C4(int a1)
{
  int v1; // $v1
  int v2; // $v0
  int v3; // $v1
  bool v4; // dc
  BOOL v5; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 519);
  v2 = v1 << 16;
  if ( *(_BYTE *)(a1 + 509) != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v1 = 2 - v1;
    v2 = v1 << 16;
  }
  v3 = v2 >> 16;
  v4 = v2 >> 16 == 1;
  v5 = v2 >> 16 < 2;
  if ( v4 )
  {
    result = HIWORD(dword_80066CE8) + 176;
    *(_WORD *)(a1 + 106) = result;
  }
  else if ( v5 )
  {
    result = -2147090432;
    if ( v3 == 0 )
    {
      result = HIWORD(dword_80066CE8) + 80;
      *(_WORD *)(a1 + 106) = result;
    }
  }
  else
  {
    result = -2147090432;
    if ( v3 == 2 )
    {
      result = HIWORD(dword_80066CE8) + 304;
      *(_WORD *)(a1 + 106) = result;
    }
  }
  return result;
}

