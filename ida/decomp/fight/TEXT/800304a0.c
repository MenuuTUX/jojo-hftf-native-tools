// sub_800304A0
int __fastcall sub_800304A0(int a1)
{
  int v2; // $a2
  _WORD *v3; // $v0
  int v4; // $a0
  int v5; // $a1
  int *v6; // $a2
  char *v7; // $s2
  char *v8; // $s1
  int result; // $v0
  char v10; // $a0
  unsigned __int8 v11; // $a1
  int v12; // $v1
  int v13; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v2 + 1);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  v3 = (_WORD *)((char *)dword_8005B250 + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + LOWORD(dword_8005B250[*(unsigned __int8 *)(a1 + 4)]);
  v4 = *(unsigned __int8 *)(a1 + 8);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *v3;
  if ( v4 != 0 )
  {
    v6 = &dword_80066730;
    v7 = &byte_800562EB;
    v8 = byte_800562F9;
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 9);
    v6 = &dword_800782B8[325 * v5];
    v7 = (char *)dword_800562DC + 5 * v5;
    v8 = (char *)dword_800562F0 + 3 * v5;
  }
  result = 1;
  if ( *((_BYTE *)v6 + 16) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return result;
  }
  v10 = *(_BYTE *)(a1 + 8);
  v11 = *(_BYTE *)(a1 + 9);
  *(_BYTE *)(a1 + 1) = 1;
  sub_80016B34(v10, v11);
  if ( *(unsigned __int8 *)(a1 + 4) < 4u )
  {
    v12 = v7[*(unsigned __int8 *)(a1 + 4)];
    result = v12 - 30;
    if ( v12 != 32 )
    {
      *(_WORD *)(a1 + 16) = result;
      return result;
    }
    goto LABEL_10;
  }
  v13 = v8[*(unsigned __int8 *)(a1 + 4) - 4];
  result = v13 - 30;
  if ( v13 == 32 )
LABEL_10:
    result = 0x8000;
  *(_WORD *)(a1 + 16) = result;
  return result;
}

