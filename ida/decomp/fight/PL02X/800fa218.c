// sub_800FA218
int __fastcall sub_800FA218(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int *v4; // $a1
  int result; // $v0
  int v6; // $v1
  __int16 v7; // $v0
  BOOL v8; // $v1

  v2 = *(_DWORD *)(a1 + 304);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 0;
    sub_800BB2A4(a1, 53);
    v4 = (int *)off_8010226C;
    return sub_800268BC(a1, (int)v4);
  }
  if ( v3 == 1 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    ++*(_BYTE *)(a1 + 7);
    sub_80024104(a1, 281);
    sub_800BC074(a1, -30, 98);
    sub_800BB530(a1, 1u);
    v4 = (int *)off_80102234;
    return sub_800268BC(a1, (int)v4);
  }
  result = 3;
  if ( v3 == 2 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 109);
      result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 6);
      v6 = result;
      if ( result != 0 )
      {
        *(_BYTE *)(result + 4) = 0;
        *(_DWORD *)(result + 128) = a1;
        result = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(v6 + 11) = result;
      }
    }
  }
  else if ( v3 == 3 )
  {
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1 )
    {
      v7 = *(_WORD *)(a1 + 240);
      *(_BYTE *)(a1 + 184) = 0x80;
      *(_WORD *)(a1 + 240) = v7 + 4;
      v8 = *(__int16 *)(a1 + 240) < 128;
      *(_WORD *)(a1 + 238) -= 7;
      if ( !v8 )
        *(_WORD *)(a1 + 240) = 127;
      result = *(__int16 *)(a1 + 238);
      if ( result < 0 )
      {
        result = sub_800FB75C(a1);
        *(_BYTE *)(v2 + 32) = 0;
      }
    }
    else
    {
      return sub_80029714((unsigned __int8 *)a1, 0xDu, 2);
    }
  }
  return result;
}

