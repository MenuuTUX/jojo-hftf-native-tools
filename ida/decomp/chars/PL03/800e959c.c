// sub_800E959C
int __fastcall sub_800E959C(int a1)
{
  unsigned int v2; // $v1
  __int16 v3; // $v0
  int result; // $v0

  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  else
  {
    v2 = *(unsigned __int16 *)(a1 + 238);
    v3 = v2 + 6;
    if ( v2 >= 0x7F )
      v3 = 127;
    *(_WORD *)(a1 + 238) = v3;
    result = *(unsigned __int16 *)(a1 + 238);
    *(_WORD *)(a1 + 240) = result;
  }
  return result;
}

