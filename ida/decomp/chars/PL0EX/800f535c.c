// sub_800F535C
int __fastcall sub_800F535C(int a1)
{
  int *v2; // $a1
  int v3; // $v1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800BB2A4(a1, 15);
    sub_800BB30C(a1);
    v2 = (int *)off_800FCAFC[0];
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 12) = *((char *)&dword_800FBE04 + v3);
    sub_800BB2A4(a1, *((_BYTE *)&dword_800FBE0C + v3));
    sub_800BB30C(a1);
    v2 = (int *)*(&off_800FC6AC + *((char *)&dword_800FBE08 + *(unsigned __int8 *)(a1 + 519)));
  }
  return sub_800268BC(a1, (int)v2);
}

