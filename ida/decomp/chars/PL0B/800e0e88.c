// sub_800E0E88
int __fastcall sub_800E0E88(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  result = v1 << 16;
  if ( result == 0 )
    return sub_800AF7EC(a1);
  return result;
}

