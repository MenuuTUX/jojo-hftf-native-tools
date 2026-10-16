// sub_800E69BC
int __fastcall sub_800E69BC(int a1)
{
  int v2; // $s2
  int v3; // $s3
  int result; // $v0
  bool v5; // dc
  char v6; // $v0
  __int16 v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  if ( byte_80066CA2 != 0 )
  {
    result = *(unsigned __int16 *)(v2 + 106);
    *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    *(_BYTE *)(v2 + 78) = -16;
    v5 = sub_80026A04(a1) != -1;
    result = 63;
    if ( !v5 )
    {
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      v7 = *(_WORD *)(v2 + 106);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = v7;
      *(_BYTE *)(v2 + 78) = 0;
      result = sub_800268BC(a1, off_800EA5A0);
      *(_BYTE *)(v3 + 408) = 1;
    }
  }
  return result;
}

