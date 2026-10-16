// sub_800B51BC
int __fastcall sub_800B51BC(int a1, int a2)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  int v5; // $s3
  int v6; // $a0
  int v7; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 384);
  v4 = *((__int16 *)dword_800CB378 + *(unsigned __int8 *)(a2 + 3)) << 8;
  v5 = *(_DWORD *)(a2 + 4);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v4 = -256 * *((__int16 *)dword_800CB378 + *(unsigned __int8 *)(a2 + 3));
  v6 = *(_DWORD *)(a1 + 380);
  v7 = *(_DWORD *)(v2 + 104);
  if ( *(_BYTE *)(v2 + 507) != 0 )
  {
    *(_DWORD *)(v2 + 104) = v7 + v4;
    *(_DWORD *)(v3 + 104) += v4;
    sub_800BB690(v6);
    v6 = v3;
  }
  else
  {
    *(_DWORD *)(v2 + 104) = v7 + v4;
  }
  sub_800BB690(v6);
  result = *(_DWORD *)(v5 + 104) - (v7 - *(_DWORD *)(v2 + 104));
  *(_DWORD *)(v5 + 104) = result;
  return result;
}

