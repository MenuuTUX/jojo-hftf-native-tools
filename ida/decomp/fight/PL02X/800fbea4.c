// sub_800FBEA4
int __fastcall sub_800FBEA4(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
    return sub_800FBF04(a1);
  result = 2;
  if ( v1 == 1 )
    return sub_800FBF48(a1);
  if ( v1 == 2 )
    return sub_800FBFA8(a1);
  return result;
}

