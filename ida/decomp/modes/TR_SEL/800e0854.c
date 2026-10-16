// sub_800E0854
int __fastcall sub_800E0854(int a1)
{
  int result; // $v0

  result = *((unsigned __int8 *)&loc_800E20B8 + *(char *)(*(_DWORD *)(a1 + 128) + 5));
  *(_WORD *)(a1 + 16) = result;
  return result;
}

