// sub_800DFF10
int __fastcall sub_800DFF10(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v5; // $v0
  int (**v6)[17]; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == 0 || *(_BYTE *)(a1 + 507) != 0 )
  {
    if ( *(_BYTE *)(v3 + 513) != 0 )
    {
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 20);
      v5 = *(unsigned __int8 *)(a1 + 519);
      v6 = (int (**)[17])&off_800EA3AC;
    }
    else
    {
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 16);
      v5 = *(unsigned __int8 *)(a1 + 519);
      v6 = off_800E9F5C;
    }
    sub_800268BC(a1, (int)v6[v5 + 12]);
    return sub_800BB30C(a1);
  }
  else
  {
    if ( v2 == 2 )
      sub_80024104(a1, 280);
    return sub_800E1E60(a1, (unsigned __int8)(*(_BYTE *)(a1 + 519) + 7));
  }
}

