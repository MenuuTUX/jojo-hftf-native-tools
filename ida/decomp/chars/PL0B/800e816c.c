// sub_800E816C
int __fastcall sub_800E816C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int result; // $v0
  int v5; // $v1
  __int16 v6; // $a1

  v2 = *(unsigned __int16 *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = --v2;
  if ( v2 << 16 != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    result = *(__int16 *)(a1 + 12) < 12;
    if ( *(__int16 *)(a1 + 12) < 12 )
    {
      result = *(_BYTE *)(a1 + 12) & 1;
      *(_BYTE *)(a1 + 1) = result;
    }
  }
  else
  {
    v5 = *(__int16 *)(a1 + 114);
    ++*(_BYTE *)(a1 + 5);
    v6 = 299;
    if ( v5 > 0 )
      v6 = 300;
    return (int)sub_80024104(v3, v6);
  }
  return result;
}

