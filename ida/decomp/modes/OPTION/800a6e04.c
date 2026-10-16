// sub_800A6E04
int __fastcall sub_800A6E04(int a1)
{
  unsigned __int8 *v1; // $a2
  int v2; // $v0
  __int16 *v3; // $a1
  bool v4; // dc
  int v5; // $v0
  __int16 v6; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 **)(a1 + 128);
  v2 = *v1;
  v3 = *((__int16 **)&loc_800A7BEC + (unsigned __int8)byte_800CD26C[a1 + 2146643352]);
  v4 = v2 != 255;
  v5 = 2 * v2;
  if ( v4 )
    v6 = v3[v5];
  else
    v6 = *v3;
  *(_WORD *)((char *)&dword_800CE148 + a1 + 2146639650) = v6;
  if ( (int *)*((unsigned __int8 *)&dword_800CE0E0 + (_DWORD)v1 + 2146639649) == (int *)((char *)&dword_800CE168[536659941]
                                                                                       + 3) )
    *(_WORD *)(a1 + 110) = *(_WORD *)((char *)&dword_800CE0E0 + (_DWORD)v3 + 2146639650);
  else
    *(_WORD *)((char *)&dword_800D08EC[536657376] + a1 + 2) = v3[2
                                                               * *((unsigned __int8 *)&dword_800CE0E0
                                                                 + (_DWORD)v1
                                                                 + 2146639649)
                                                               + 1];
  result = *v1;
  *(_WORD *)((char *)&dword_800CD604[536660611] + a1) = result;
  return result;
}

