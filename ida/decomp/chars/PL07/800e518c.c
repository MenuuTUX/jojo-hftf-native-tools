// sub_800E518C
int __fastcall sub_800E518C(int a1)
{
  int v2; // $v1
  bool v3; // dc
  __int16 v4; // $v1
  __int16 v5; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 238);
  v3 = v2 == 63;
  v4 = v2 + 8;
  if ( !v3 )
  {
    v5 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v4;
    *(_WORD *)(a1 + 240) = v5 + 8;
  }
  result = 3;
  if ( *(char *)(a1 + 77) == -1 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

