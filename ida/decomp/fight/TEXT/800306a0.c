// sub_800306A0
int __fastcall sub_800306A0(int a1)
{
  int result; // $v0

  result = *((unsigned __int16 *)&dword_8005B274[*(unsigned __int8 *)(a1 + 4)] + byte_80077EB3);
  *(_WORD *)(a1 + 106) = result;
  return result;
}

