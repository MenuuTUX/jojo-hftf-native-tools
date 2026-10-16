// sub_8002721C
int __fastcall sub_8002721C(int a1)
{
  unsigned __int16 *v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  result = HIBYTE(*v1);
  *(_DWORD *)(a1 + 60) = (char *)v1 + result;
  return result;
}

