// sub_800E5954
int __fastcall sub_800E5954(int a1)
{
  int v2; // $v0
  int v3; // $s2
  bool v4; // dc
  char v5; // $v0
  int *v6; // $a1
  int v7; // $a0
  int v8; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 304);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 7) = v5;
    sub_800BB708(a1);
    sub_800BB2A4(a1, 53);
    if ( *(_BYTE *)(a1 + 507) != 0 )
      v6 = (int *)off_800ED094;
    else
      v6 = (int *)off_800ED09C;
    sub_800268BC(a1, (int)v6);
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  if ( v7 == 2 )
  {
    *(_BYTE *)(a1 + 263) = 4;
    sub_800E775C(a1);
    *(_WORD *)(a1 + 240) += 4;
    v4 = *(__int16 *)(a1 + 240) < 128;
    *(_WORD *)(a1 + 238) -= 7;
    if ( !v4 )
      *(_WORD *)(a1 + 240) = 127;
    result = *(__int16 *)(a1 + 238);
    if ( result < 0 )
    {
      result = sub_800E76F4(a1);
      *(_BYTE *)(a1 + 263) = 0;
      *(_BYTE *)(v3 + 32) = 0;
    }
  }
  else
  {
    v8 = *(char *)(a1 + 77);
    if ( v8 == -1 )
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        return sub_800C1F38(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 7) = v7 + 1;
        *(_WORD *)(a1 + 12) = 10;
        *(_BYTE *)(a1 + 263) = 120;
        return 120;
      }
    }
    else
    {
      if ( v8 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E78D0(a1, 0, 5);
      }
      if ( *(_BYTE *)(a1 + 77) == 2 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E78D0(a1, 0, 6);
      }
      return sub_80026A04(a1);
    }
  }
  return result;
}

