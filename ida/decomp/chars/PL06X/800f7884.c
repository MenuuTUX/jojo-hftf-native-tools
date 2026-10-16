// sub_800F7884
int __fastcall sub_800F7884(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  int (**v6)[17]; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == 1 )
    return sub_800FA2C0(a1, 19);
  if ( v2 < 2 )
  {
    if ( *(_BYTE *)(v3 + 513) != 0 )
    {
      sub_800BB2A4(a1, 20);
      v5 = *(unsigned __int8 *)(a1 + 519);
      v6 = (int (**)[17])&off_800FFBAC;
    }
    else
    {
      sub_800BB2A4(a1, 16);
      v5 = *(unsigned __int8 *)(a1 + 519);
      v6 = off_800FF75C;
    }
    sub_800268BC(a1, (int)v6[v5 + 12]);
    return sub_800BB30C(a1);
  }
  else
  {
    result = 2;
    if ( v2 == 2 )
      return sub_800FA2C0(a1, 7);
  }
  return result;
}

