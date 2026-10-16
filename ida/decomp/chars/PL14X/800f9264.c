// sub_800F9264
int __fastcall sub_800F9264(int a1)
{
  int result; // $v0

  result = 20;
  if ( *(unsigned __int8 *)(a1 + 77) == 128 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 512) = 20;
  }
  return result;
}

