// sub_800F7318
int __fastcall sub_800F7318(int a1)
{
  char *v1; // $v1
  unsigned int v2; // $a1

  v1 = &byte_800FF478[*(char *)(a1 + 310)];
  v2 = (unsigned __int8)*v1;
  if ( v2 < 7 )
    *v1 = v2 + 1;
  return (unsigned __int8)byte_800FF478[*(char *)(a1 + 310)];
}

