// sub_800C1B3C
int __fastcall sub_800C1B3C(unsigned __int8 *a1)
{
  int v2; // $v0
  int result; // $v0

  v2 = a1[514];
  a1[538] = 0;
  if ( v2 != 0 || (result = (unsigned __int8)byte_80066CB0, byte_80066CB0 == 0) )
  {
    ((void (__fastcall *)(unsigned __int8 *))off_800CBE08[a1[5]])(a1);
    return sub_800BB690((int)a1);
  }
  return result;
}

