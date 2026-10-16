// sub_800F9450
int __fastcall sub_800F9450(int a1, int a2)
{
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  int *v6; // $a1
  unsigned __int8 v7; // $a0
  int v8; // $v0
  int v9; // $v1
  int v10; // $v1
  char v11; // $v0

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 12) = 90;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      sub_800FB4D0(a1, a2);
      v5 = 0x40000;
      if ( *(_BYTE *)(a1 + 11) == 0 )
        v5 = -262144;
      *(_DWORD *)(a1 + 112) = v5;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      sub_80024104(a1, 277);
      sub_800BB2A4(a1, 42);
      v6 = (int *)off_80101450;
      return sub_800268BC(a1, (int)v6);
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v7 = *(_BYTE *)(a1 + 310) + 4;
        ++*(_BYTE *)(a1 + 7);
        v8 = sub_80025548(v7, 0, 4);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 4) = 0;
        }
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = 1;
        }
      }
      return sub_80026A04(a1);
    case 2:
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) >= 0 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          v10 = *(char *)(a1 + 78);
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, aEfgh6789_0[v10]);
        }
        sub_800B428C((_DWORD *)a1);
        return sub_80026A04(a1);
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
        return sub_800BB2A4(a1, 87);
      }
    case 3:
      v11 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 1;
      *(_BYTE *)(a1 + 7) = v11 + 1;
      sub_80024104(a1, 278);
      v6 = (int *)off_8010145C;
      return sub_800268BC(a1, (int)v6);
    case 4:
      return sub_800FB51C(a1);
    case 5:
      return sub_800FB56C(a1);
    default:
      return result;
  }
}

