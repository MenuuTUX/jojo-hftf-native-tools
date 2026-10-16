// sub_800E5964
char *__fastcall sub_800E5964(int a1)
{
  char *result; // $v0
  int v3; // $v0
  bool v4; // dc

  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = (char *)sub_800E514C(a1);
      break;
    case 1:
      result = sub_800E5210((_BYTE *)a1);
      break;
    case 2:
      result = (char *)sub_800E52A8(a1);
      break;
    case 3:
      sub_800E5414(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = (char *)(v3 << 16);
      if ( result == nullptr )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800ED6D0);
        sub_800E5038();
        *(_DWORD *)(a1 + 12) = 1;
        result = sub_80024104(a1, 274);
      }
      break;
    case 4:
      result = (char *)sub_800E55F4(a1);
      break;
    case 0x10:
      *(_BYTE *)(a1 + 516) = 1;
      result = (char *)sub_800E4E30(a1);
      break;
    case 0x11:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v4 = !sub_800B2738(a1);
      result = (char *)2293760;
      if ( !v4 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        result = (char *)sub_800C1F38(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

