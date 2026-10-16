// sub_800E1FBC
int __fastcall sub_800E1FBC(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $a0
  __int16 v5; // $v1
  unsigned int v6; // $v1
  int v7; // $v0
  int (**v8)[42]; // $a0
  int v9; // $v1

  sub_800BB2A4(a1, *((_BYTE *)dword_800E9D90 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  *(_BYTE *)(a1 + 8) = 0;
  sub_800E7730(a1);
  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 176) = -125;
  if ( v2 == 1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    v4 = -2;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v4 = 2;
      v3 = *(unsigned __int8 *)(a1 + 11);
    }
    v5 = -48;
    *(_WORD *)(a1 + 114) = v4;
    if ( v3 != 0 )
      v5 = 48;
    *(_WORD *)(a1 + 180) = v5;
    *(_WORD *)(a1 + 182) = 58;
  }
  v6 = *(unsigned __int8 *)(a1 + 519);
  if ( v6 >= 4 )
  {
    v9 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 543) = 0;
    v7 = *((char *)dword_800E9D98 + v9);
    v8 = &off_800ECF74;
  }
  else
  {
    if ( v6 != 3 )
      sub_80024104(a1, 278);
    v7 = *((char *)dword_800E9D98 + *(unsigned __int8 *)(a1 + 519));
    v8 = (int (**)[42])&off_800ED0BC;
  }
  return sub_800268BC(a1, (int)v8[v7]);
}

