// sub_800A3D14
int __fastcall sub_800A3D14(int a1)
{
  int result; // $v0

  result = *(unsigned __int16 *)(a1 + 6) + 1;
  *(_WORD *)(a1 + 6) = result;
  return result;
}

