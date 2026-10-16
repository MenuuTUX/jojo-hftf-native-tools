// sub_800E66A4
int __fastcall sub_800E66A4(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
    return sub_800E6704();
  result = 2;
  if ( v1 == 1 )
    return sub_800E6748();
  if ( v1 == 2 )
    return sub_800E67A8();
  return result;
}

