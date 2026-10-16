// sub_800490C0
int __fastcall sub_800490C0(char a1, char *a2)
{
  int *v3; // $s0
  int v5; // $a1
  int v6; // $v1
  void (__fastcall *v7)(int, char *); // $v0
  int v8; // $a0
  int v9; // $v1
  int v10; // $v1
  int v11; // $s0
  int result; // $v0
  int *v13; // $v1

  v3 = &dword_80098BD0[6 * dword_80098C94];
  if ( *v3 == 0 )
    goto LABEL_19;
  dword_80098BA0 = *v3;
  byte_80098BA4 = a1;
  sub_8004B26C(byte_80098BA5, a2);
  if ( a1 != 2 )
  {
    if ( a1 != 5 )
      goto LABEL_19;
    v9 = v3[5];
    if ( v9 > 0 || v9 == -1 )
    {
      dword_80098C94 = dword_80098C90;
      v10 = v3[5];
      if ( v10 != -1 )
        v3[5] = v10 - 1;
      goto LABEL_19;
    }
    sub_800492E4(*v3, 5);
    v7 = (void (__fastcall *)(int, char *))v3[4];
    v8 = 5;
    if ( v7 != nullptr )
      goto LABEL_17;
    goto LABEL_18;
  }
  v5 = dword_80098C94 + 1;
  v6 = dword_80098C94 + 1;
  if ( dword_80098C94 + 1 >= 8 )
    v6 = 0;
  if ( dword_80098BD0[6 * v6] != *v3 )
  {
    sub_800492E4(*v3, 2);
    v7 = (void (__fastcall *)(int, char *))v3[4];
    v8 = 2;
    if ( v7 != nullptr )
LABEL_17:
      v7(v8, a2);
LABEL_18:
    sub_80048CC0();
    goto LABEL_19;
  }
  ++dword_80098C94;
  if ( v5 >= 8 )
    dword_80098C94 = 0;
LABEL_19:
  if ( dword_80098D78 != nullptr )
    dword_80098D78((unsigned __int8)a1, a2);
  v11 = sub_8004A3A4(0);
  result = 1;
  if ( v11 == 1 )
  {
    result = dword_80098C98;
    if ( dword_80098C98 > 0 )
    {
      result = sub_8004A3A4(0);
      if ( result == 1 )
      {
        v13 = &dword_80098BD0[6 * dword_80098C94];
        result = *v13;
        if ( *v13 != 0 )
          return sub_8004A2F8(*((_BYTE *)v13 + 4));
      }
    }
  }
  return result;
}

