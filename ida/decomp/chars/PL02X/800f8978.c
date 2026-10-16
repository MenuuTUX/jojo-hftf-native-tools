// sub_800F8978
int __fastcall sub_800F8978(int a1)
{
  int v2; // $s1
  int *v3; // $a1
  int result; // $v0
  char v5; // $a0
  char v6; // $a2
  int v7; // $v0
  int v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 0;
    sub_80024104(a1, 276);
    *(_WORD *)(a1 + 14) = *((char *)dword_800F4818 + *(unsigned __int8 *)(a1 + 519));
    v3 = (int *)off_80102264;
    return sub_800268BC(a1, (int)v3);
  }
  switch ( v2 )
  {
    case 1:
      --*(_WORD *)(a1 + 14);
      sub_80026A04(a1);
      result = *(char *)(a1 + 78);
      if ( *(_BYTE *)(a1 + 78) != 0 )
      {
        v5 = *(_BYTE *)(a1 + 310);
        v6 = *(_BYTE *)(a1 + 519);
        *(_BYTE *)(a1 + 78) = 0;
        v7 = sub_80025548(v5 + 2, 0, v6);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = 1;
          *(_DWORD *)(v7 + 128) = a1;
        }
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    case 2:
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      v3 = (int *)off_8010222C;
      return sub_800268BC(a1, (int)v3);
    case 3:
      sub_80026A04(a1);
      v8 = *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 184) = 0x80;
      result = -1;
      if ( v8 == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        return (int)sub_80024104(a1, 109);
      }
      break;
    default:
      return sub_800FB6EC(a1);
  }
  return result;
}

