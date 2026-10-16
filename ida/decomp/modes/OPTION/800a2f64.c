// sub_800A2F64
int __fastcall sub_800A2F64(int a1, int a2)
{
  int result; // $v0

  (*((void (**)(void))&loc_800A7764 + *(char *)(a2 + 1)))();
  result = 1;
  if ( *(_BYTE *)(a2 + 1) == 1 )
    return sub_800A3DF8();
  return result;
}

