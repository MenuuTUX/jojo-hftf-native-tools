// sub_800FAA78
int __fastcall sub_800FAA78(int a1)
{
  int v2; // $a0
  int result; // $v0
  __int16 *v4; // $v0
  int v5; // $v1

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 3;
  if ( v2 == -1 )
  {
    *(_BYTE *)(a1 + 5) = 3;
  }
  else if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v4 = &a88_0[2 * *(char *)(a1 + 77)];
    *(_WORD *)(a1 + 238) = a88_0[2 * v2];
    v5 = *(char *)(a1 + 77);
    *(_WORD *)(a1 + 240) = v4[1];
    result = 3;
    if ( v5 == 3 )
    {
      result = *(unsigned __int8 *)(a1 + 248) - 16;
      *(_BYTE *)(a1 + 248) = result;
    }
  }
  return result;
}

