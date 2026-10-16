// sub_80014F28
int __fastcall sub_80014F28(_BYTE *a1)
{
  int result; // $v0
  int v3; // [sp+10h] [-8h] BYREF

  sub_8005149C((char)a1[26], (int)&v3);
  sub_800510BC(0, nullptr, nullptr);
  if ( v3 != 0 )
  {
    a1[30] = 21;
    sub_80015BBC((int)a1);
    a1[22] = 1;
    a1[1] = -1;
    a1[5] = 0;
    return -1;
  }
  else
  {
    result = (unsigned __int8)a1[2] + 1;
    a1[2] = result;
  }
  return result;
}

