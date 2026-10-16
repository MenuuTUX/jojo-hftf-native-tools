// sub_8002C73C
int *__fastcall sub_8002C73C(__int16 a1)
{
  __int16 *v1; // $a2
  __int16 v3[4]; // [sp+10h] [-8h] BYREF

  v3[1] = 480;
  v3[2] = 384;
  v3[0] = 0;
  v3[3] = 8;
  if ( a1 != 0 )
    v1 = (__int16 *)dword_80066E20;
  else
    v1 = (__int16 *)dword_8010A000;
  sub_80027414(1, v3, v1);
  return sub_8002764C(v3);
}

