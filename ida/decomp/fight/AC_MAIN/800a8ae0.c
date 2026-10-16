// sub_800A8AE0
int __fastcall sub_800A8AE0(int a1)
{
  int v2; // $s0
  int result; // $v0
  char v4[8]; // [sp+10h] [-8h] BYREF

  v2 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(v2 + 263) == 0 || (result = *(unsigned __int8 *)(v2 + 361), *(_BYTE *)(v2 + 361) != 0) )
  {
    result = sub_800AA8E8(a1, *(_DWORD *)(a1 + 384), v4);
    if ( result != 0 )
    {
      sub_800AABEC(a1, v2, v4[0]);
      return sub_800A8B5C(a1, v2);
    }
  }
  return result;
}

