// sub_800F7D1C
int __fastcall sub_800F7D1C(int a1)
{
  unsigned int v1; // $v1
  unsigned int v2; // $a1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 79);
  v2 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 79);
  result = v1 < v2;
  if ( v2 < v1 )
    return sub_80026960(a1);
  if ( v1 < v2 )
    return sub_80026AFC(a1);
  return result;
}

