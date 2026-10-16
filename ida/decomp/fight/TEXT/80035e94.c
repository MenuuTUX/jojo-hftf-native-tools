// SetGraphDebug
int __fastcall SetGraphDebug(char a1)
{
  int v1; // $s0
  int result; // $v0

  v1 = (unsigned __int8)byte_8005C0F2;
  byte_8005C0F2 = a1;
  result = v1;
  if ( a1 != 0 )
  {
    off_8005C0EC(
      "SetGraphDebug:level:%d,type:%d reverse:%d\n",
      (unsigned __int8)byte_8005C0F2,
      (unsigned __int8)byte_8005C0F0,
      (unsigned __int8)byte_8005C0F3);
    return v1;
  }
  return result;
}

