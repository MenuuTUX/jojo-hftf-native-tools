// sub_800E8834
int __fastcall sub_800E8834(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int v4; // $a1
  int v5; // $a2
  __int16 *v6; // $a1
  unsigned int v7; // $v1
  char v8; // $v0
  unsigned int v9; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  v3 = *(unsigned __int8 *)(a1 + 4);
  v4 = *(_DWORD *)(v2 + 380);
  v5 = *(_DWORD *)(v2 + 384);
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 50) = 40;
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
    {
      v7 = *(unsigned __int8 *)(v4 + 50);
      v8 = v7 - 2;
      if ( *(_BYTE *)(v4 + 517) != 0 )
      {
        v9 = *(unsigned __int8 *)(v5 + 50);
        v8 = v7 - 2;
        if ( v9 < v7 )
          v8 = v9 - 2;
      }
      *(_BYTE *)(a1 + 50) = v8;
      v6 = off_800ECFC4[0];
    }
    else if ( v3 == 2 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_BYTE *)(a1 + 1) = 0;
      v6 = (__int16 *)off_800ED000;
    }
    else
    {
      result = 24;
      if ( v3 != 3 )
        return result;
      *(_BYTE *)(a1 + 50) = 24;
      *(_BYTE *)(a1 + 6) = 2;
      v6 = (__int16 *)off_800ECFFC;
    }
  }
  else
  {
    sub_80024104(v2, 291);
    v6 = off_800ECFC8[0];
  }
  return sub_800268BC(a1, (int)v6);
}

