// sub_8003559C
int __fastcall sub_8003559C(int a1, int a2)
{
  int v4; // $v1
  int result; // $v0

  sub_800359E8(a2);
  sub_800359B4(a2);
  v4 = *(_WORD *)(a1 + 34) & 0xF;
  --*(_WORD *)(a2 + 4);
  if ( v4 != 0 )
    *(_WORD *)(a2 + 4) = 0;
  result = *(unsigned __int16 *)(a2 + 4);
  if ( *(_WORD *)(a2 + 4) == 0 )
    return sub_8003525C(a1);
  return result;
}

