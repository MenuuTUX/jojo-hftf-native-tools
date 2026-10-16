// sub_8002CB7C
int sub_8002CB7C()
{
  int result; // $v0
  int i; // $s0

  result = -2147024896;
  for ( i = dword_80073BBC; i != 0; i = *(_DWORD *)(i + 92) )
    result = ((int (__fastcall *)(int))off_8005B010[*(unsigned __int8 *)(i + 2)])(i);
  return result;
}

