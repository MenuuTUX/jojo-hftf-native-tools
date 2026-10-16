// sub_800E1B18
int __fastcall sub_800E1B18(int a1)
{
  char *v1; // $v1
  unsigned int v2; // $a1

  v1 = &byte_800E9C78[*(char *)(a1 + 310)];
  v2 = (unsigned __int8)*v1;
  if ( v2 < 7 )
    *v1 = v2 + 1;
  return (unsigned __int8)byte_800E9C78[*(char *)(a1 + 310)];
}

