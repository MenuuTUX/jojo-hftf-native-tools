// sub_8002DA98
int __fastcall sub_8002DA98(int a1)
{
  int result; // $v0

  if ( byte_800959E9 != 0 )
  {
    result = *((unsigned __int16 *)dword_8005B0D4 + byte_800959EB) - 9;
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    *(_BYTE *)a1 = 0;
    return sub_80025A50(a1, 0);
  }
  return result;
}

