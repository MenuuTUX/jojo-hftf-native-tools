// sub_800F9AE0
int __fastcall sub_800F9AE0(int a1, char a2)
{
  int v3; // $a2
  int result; // $v0
  int v6; // $a1
  char *v7; // $v0
  char v8; // $a3
  char v9; // $v1
  char v10; // $t0
  char v11; // $t1

  v3 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( *(_BYTE *)(*(_DWORD *)(v3 + 380) + 5) == 1 )
  {
    if ( *(_BYTE *)(a1 + 313) == 0 || (result = byte_800F48A0[6 * a2 + 5], byte_800F48A0[6 * a2 + 5] == 0) )
    {
      result = sub_80025548(*(_BYTE *)(v3 + 310) + 2, 0, 33);
      v6 = result;
      if ( result != 0 )
      {
        v7 = &byte_800F48A0[6 * a2];
        v8 = v7[2];
        *(_WORD *)(v6 + 110) = 35;
        v9 = *v7;
        v10 = v7[1];
        v11 = v7[3];
        LOBYTE(v7) = v7[4];
        *(_BYTE *)(v6 + 2) = 0;
        *(_BYTE *)(v6 + 1) = 0;
        *(_BYTE *)(v6 + 5) = 0;
        *(_BYTE *)(v6 + 3) = v9;
        *(_BYTE *)(v6 + 11) = (_BYTE)v7;
        *(_BYTE *)(v6 + 4) = v10;
        *(_WORD *)(v6 + 12) = v8;
        *(_BYTE *)(v6 + 9) = v11;
        return ((int (__fastcall *)(int))off_800FBA50[a2])(a1);
      }
    }
  }
  return result;
}

