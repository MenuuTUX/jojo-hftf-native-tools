// sub_8004DAF0
int __fastcall sub_8004DAF0(int a1, int a2, int a3)
{
  int v4; // $v0
  int result; // $v0
  unsigned __int8 *v7; // $v1

  v4 = dword_80063594(a1);
  if ( a2 < 0 )
    return *(unsigned __int8 *)(v4 + 233);
  if ( a2 >= *(unsigned __int8 *)(v4 + 233) )
    return 0;
  v7 = (unsigned __int8 *)(*(_DWORD *)(v4 + 4) + 5 * a2);
  switch ( a3 )
  {
    case 1:
      result = *v7;
      break;
    case 2:
      result = v7[1];
      break;
    case 3:
      result = v7[2];
      break;
    case 4:
      result = v7[3];
      break;
    case 5:
      result = v7[4];
      break;
    default:
      return 0;
  }
  return result;
}

