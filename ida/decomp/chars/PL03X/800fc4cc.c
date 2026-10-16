// sub_800FC4CC
int __fastcall sub_800FC4CC(int a1)
{
  int v2; // $v1
  int result; // $v0
  int *v4; // $a1
  int v5; // $a1
  int v6; // $a2
  char v7; // $v0
  char v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    v5 = *(_DWORD *)(a1 + 116);
    v6 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v5;
    *(_DWORD *)(a1 + 116) = v5 + v6;
    sub_80026A04(a1);
    result = 63;
    if ( *(int *)(a1 + 108) > 2293760 )
      return result;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    v7 = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(a1 + 108) = 2293760;
    v8 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = v7 + 1;
    *(_BYTE *)(a1 + 176) = v8;
    v4 = (int *)off_80102C54;
    return sub_800268BC(a1, (int)v4);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    *(_DWORD *)(a1 + 116) = -131072;
    *(_DWORD *)(a1 + 124) = -32768;
    *(_BYTE *)(a1 + 8) = 1;
    v4 = (int *)off_80102EB0;
    return sub_800268BC(a1, (int)v4);
  }
  result = 2;
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}

