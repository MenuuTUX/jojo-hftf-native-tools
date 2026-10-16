// sub_800A24B0
int __fastcall sub_800A24B0(int a1, int a2, unsigned __int8 a3)
{
  int v5; // $v1
  int result; // $v0
  int v7; // $a1
  int v8; // $a2

  v5 = *(char *)(a2 + 3);
  if ( *(_BYTE *)(a2 + 3) == 0 )
    return sub_800A2584(a2, a3, a1 + 5, 3);
  switch ( v5 )
  {
    case 1:
      return sub_800A2584(a2, a3, a1 + 6, 2);
    case 2:
      v7 = a3;
      v8 = a1 + 7;
      return sub_800A2584(a2, v7, v8, 1);
    case 3:
      v7 = a3;
      v8 = a1 + 8;
      return sub_800A2584(a2, v7, v8, 1);
    default:
      break;
  }
  result = 5;
  if ( v5 == 4 )
  {
    v7 = a3;
    v8 = a1 + 9;
    return sub_800A2584(a2, v7, v8, 1);
  }
  if ( v5 == 5 )
  {
    sub_800A2584(a2, a3, a1 + 10, 3);
    byte_8006CE54[1] = *(_BYTE *)(a1 + 10);
    return -2147024896;
  }
  return result;
}

