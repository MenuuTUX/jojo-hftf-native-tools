// PutDrawEnv
DRAWENV *PutDrawEnv(DRAWENV *env)
{
  char *v2; // $v1

  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("PutDrawEnv(%08x)...\n", env);
  sub_800370E0((int)&env->dr_env, &env->clip.x);
  v2 = off_8005C0E8;
  env->dr_env.tag |= 0xFFFFFFu;
  (*(void (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662] + (_DWORD)v2))(
    *(void (__fastcall **)(int, int))((char *)&off_8005C0C0[536776662] + (_DWORD)v2),
    (int)&env->dr_env,
    64,
    0);
  memcpy(dword_8005C100, (char *)env, sizeof(dword_8005C100));
  return env;
}

