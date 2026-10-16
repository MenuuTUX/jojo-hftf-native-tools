// sub_800F7BEC
int __fastcall sub_800F7BEC(_BYTE *a1)
{
  int v2; // $v1

  v2 = (unsigned __int8)a1[519];
  a1[7] = 0;
  a1[8] = *((_BYTE *)dword_800FF678 + 3 * v2);
  sub_800BB2A4((int)a1, *((_BYTE *)dword_800FF678 + 3 * v2 + 1));
  sub_800268BC((int)a1, (int)*(&off_80102774 + *((char *)dword_800FF678 + 3 * (unsigned __int8)a1[519] + 2)));
  a1[598] = 24;
  return sub_800BB30C((int)a1);
}

