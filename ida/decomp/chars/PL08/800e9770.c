// sub_800E9770
int __fastcall sub_800E9770(int a1)
{
  int v2; // $s2
  int v3; // $s1
  _BYTE *v4; // $s3
  int *v5; // $v0
  int v6; // $v1
  bool v7; // dc
  int v8; // $v1
  int v9; // $v1
  int *v10; // $v0
  int *v11; // $a0
  char v12; // $v0
  char *v13; // $a0
  char v14; // $v0
  int *v15; // $a1
  int result; // $v0
  char v17; // $v0
  __int16 v18; // $v0
  char *v19; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(v2 + 78);
  v4 = (_BYTE *)(a1 + 136);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    if ( *(_BYTE *)(v2 + 517) == 0 )
      v3 = 0;
    v5 = dword_800EA7C8;
  }
  else
  {
    if ( *(_BYTE *)(v2 + 517) != 0 )
      v3 = 0;
    v5 = dword_800EA788;
  }
  v6 = v3 & 0xF0;
  if ( BYTE2(v5[v3]) == 0 )
  {
    LOBYTE(v3) = 0;
    v6 = 0;
  }
  v7 = v6 != 224;
  v8 = (unsigned __int8)v3;
  if ( !v7 )
  {
    LOBYTE(v3) = 0;
    v8 = 0;
  }
  if ( v8 != 0 )
  {
    if ( v8 == 255 )
    {
      LOBYTE(v3) = *v4;
      *(_BYTE *)(v2 + 78) = *v4;
      *v4 = -1;
    }
    if ( (unsigned __int8)v3 != (unsigned __int8)*v4 )
    {
      v9 = (unsigned __int8)v3;
      v10 = *(_BYTE *)(a1 + 3) != 0 ? dword_800EA7C8 : dword_800EA788;
      v11 = &v10[v9];
      if ( BYTE2(v10[v9]) != 0 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_BYTE *)(a1 + 1) = 1;
        v12 = *(_BYTE *)v11;
        v13 = (char *)v11 + 1;
        *(_WORD *)(a1 + 122) = v12;
        v14 = *v13++;
        *(_WORD *)(a1 + 126) = v14;
        *(_WORD *)(a1 + 114) = *v13;
        v15 = *((int **)&off_800ED4D0 + v13[1]);
LABEL_25:
        sub_800268BC(a1, (int)v15);
      }
    }
  }
  else
  {
    switch ( *v4 )
    {
      case 1:
        *(_BYTE *)(a1 + 6) = 0;
        *(_BYTE *)(a1 + 1) = 0;
        break;
      case 2:
      case 3:
      case 8:
      case 9:
        *(_BYTE *)(a1 + 6) = 1;
        v15 = (int *)off_800ED4DC;
        goto LABEL_25;
      case 5:
      case 6:
        *(_BYTE *)(a1 + 6) = 1;
        v15 = (int *)off_800ED4E8;
        goto LABEL_25;
      default:
        break;
    }
  }
  result = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    sub_80026A04(a1);
    result = 1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 6) = 0;
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 126);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + *(_BYTE *)(a1 + 114);
      v17 = *(_BYTE *)(v2 + 11);
      *(_BYTE *)(a1 + 11) = v17;
      if ( v17 != 0 )
        v18 = *(_WORD *)(v2 + 106) - *(_WORD *)(a1 + 122);
      else
        v18 = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122);
      *(_WORD *)(a1 + 106) = v18;
      v19 = (char *)&off_800EA83C + 2 * *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 184) = *v19;
      result = (unsigned __int8)v19[1];
      *(_BYTE *)(a1 + 224) = result;
      *(_BYTE *)(a1 + 228) = result;
      *(_BYTE *)(a1 + 232) = result;
    }
  }
  *v4 = v3;
  return result;
}

