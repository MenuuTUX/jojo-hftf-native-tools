// sub_800E3430
int __fastcall sub_800E3430(int a1, int a2)
{
  __int16 *v2; // $v1
  int v3; // $a1
  int v4; // $v0
  int v5; // $v1

  v2 = (__int16 *)&dword_800E5EF0[2 * a2];
  if ( *(_BYTE *)(a1 + 610) != 0 )
  {
    *(_DWORD *)(a1 + 112) = v2[2] << 8;
    v3 = 1;
    v4 = v2[3] << 8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -256 * *v2;
    v3 = 0;
    v4 = -256 * v2[1];
  }
  *(_DWORD *)(a1 + 120) = v4;
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v5 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v5;
  }
  return v3;
}

