// sub_800FC58C
int __fastcall sub_800FC58C(int a1)
{
  int v1; // $v1
  int v2; // $a2
  int v3; // $a0
  int v4; // $a1
  int v5; // $a3
  int v6; // $t0
  int v7; // $a0
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 106);
  v2 = *(_DWORD *)(a1 + 384);
  v3 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 380) + 106) - v1;
  v4 = *(unsigned __int16 *)(v2 + 106) - v1;
  v5 = v3;
  if ( (v3 & 0x8000) != 0 )
  {
    v6 = 0;
    v5 = -v3;
  }
  else
  {
    v6 = 1;
  }
  if ( *(_BYTE *)(v2 + 517) == 0 )
    return v6;
  v7 = 1;
  if ( (v4 & 0x8000) != 0 )
  {
    v7 = 0;
    v4 = v1 - *(unsigned __int16 *)(v2 + 106);
  }
  result = v7;
  if ( v4 << 16 >= v5 << 16 )
    return v6;
  return result;
}

