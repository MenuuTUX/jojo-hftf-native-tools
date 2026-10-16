// sub_800E2C6C
int __fastcall sub_800E2C6C(int a1, unsigned __int16 a2)
{
  int v2; // $a1
  int result; // $v0

  v2 = *((__int16 *)dword_800EA108 + a2);
  result = -1;
  if ( v2 != -1 )
    return (int)sub_80024104(a1, v2);
  return result;
}

