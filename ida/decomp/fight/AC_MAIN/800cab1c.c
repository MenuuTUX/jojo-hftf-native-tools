// sub_800CAB1C
int __fastcall sub_800CAB1C(int a1)
{
  int v2; // $a0
  unsigned int v3; // $v1
  bool v4; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(v2 + 26);
  if ( v3 >= 3 && v3 != 7 )
    return ((int (__fastcall *)(int))off_800CC9D0[*(unsigned __int8 *)(a1 + 6)])(a1);
  v4 = sub_800BB784(v2);
  result = -2146631680;
  if ( !v4 )
    return ((int (__fastcall *)(int))off_800CC9D0[*(unsigned __int8 *)(a1 + 6)])(a1);
  return result;
}

