// sub_800FA7BC
int __fastcall sub_800FA7BC(int a1)
{
  int v2; // $v0
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  char v6; // $a0
  int v7; // $v1

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 == 0 )
    ++*(_BYTE *)(a1 + 8);
  LOBYTE(result) = *(_BYTE *)(a1 + 408) - 1;
  *(_BYTE *)(a1 + 408) = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 404);
    v5 = v4 == 0;
    result = v4 - 1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 404) = result;
      v6 = *(_BYTE *)(a1 + 310);
      *(_BYTE *)(a1 + 408) = 8;
      v7 = sub_80025548(v6 + 4, 2, 1);
      result = 2;
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 128) = a1;
        *(_BYTE *)(v7 + 4) = 2;
      }
    }
  }
  return result;
}

