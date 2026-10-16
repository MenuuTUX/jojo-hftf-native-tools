// sub_800FE54C
int __fastcall sub_800FE54C(int a1)
{
  unsigned int v1; // $v1
  bool v2; // dc
  __int16 v3; // $v1
  int v4; // $v0
  int result; // $v0
  int v6; // $v0

  v1 = *(unsigned __int16 *)(a1 + 238);
  v2 = v1 < 0x40;
  v3 = v1 - 4;
  if ( v2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 14) = 6;
    result = v6 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v3;
    result = v4 - 4;
    *(_WORD *)(a1 + 240) = result;
  }
  return result;
}

