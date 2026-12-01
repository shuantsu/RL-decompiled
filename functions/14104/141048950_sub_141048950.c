/* sub_141048950 @ 0x141048950
 * 454 bytes, 7 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104897e static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x141048992 (indirect)
 *   0x141048a09 static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x141048a1d (indirect)
 *   0x141048a78 static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x141048a8c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c60 g_142518c60 write 8
 *   0x142518c68 g_142518c68 write 8
 *   0x142518c70 g_142518c70 write 8
 *   0x142518c78 g_142518c78 write 8
 *   0x142518c80 g_142518c80 write 8
 *   0x142518c88 g_142518c88 write 8
 *   0x142518c90 g_142518c90 write 8
 *   0x142518c98 g_142518c98 write 8
 *   0x142518ca0 g_142518ca0 write 8
 *   0x142518ca8 g_142518ca8 write 8
 *   0x142518cb0 g_142518cb0 write 8
 *   0x142518cb8 g_142518cb8 write 8
 *   0x142518cc0 g_142518cc0 write 8
 *   0x142518cc8 g_142518cc8 write 8
 *   0x142518cd0 g_142518cd0 write 8
 *   0x142518cd8 g_142518cd8 write 8
 *   (2 more)
 * interface:
 *   signature: void sub_141048950()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141048950 sub_141048950 (454 bytes)
// likely: that there is no result (heuristic)
void sub_141048950(void)
{
    void *v1, *v2, *v3;

    *(ptr_u *)&g_142518c60 = (void *)sub_1410785f0;
    *(ptr_u *)&g_142518c68 = (void *)sub_141078770;
    *(ptr_u *)&g_142518c70 = (void *)sub_141078980;
    v1 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
    if ((uint8_t)VCALL(v1, 1)(v1, 128) /* likely */ != 0) {
        *(ptr_u *)&g_142518c60 = (void *)sub_14107bfa0;
        *(ptr_u *)&g_142518c68 = (void *)sub_14107c110;
        *(ptr_u *)&g_142518c70 = (void *)sub_14107c3a0;
    }
    *(ptr_u *)&g_142518c78 = (void *)sub_14107f4a0;
    *(ptr_u *)&g_142518c80 = (void *)sub_14107f4a0;
    *(ptr_u *)&g_142518c88 = (void *)sub_14107f4a0;
    *(ptr_u *)&g_142518c90 = (void *)sub_141078ee0;
    *(ptr_u *)&g_142518c98 = (void *)sub_141079270;
    *(ptr_u *)&g_142518ca0 = (void *)sub_1410796c0;
    v2 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
    if ((uint8_t)VCALL(v2, 1)(v2, 128) /* likely */ != 0) {
        *(ptr_u *)&g_142518c90 = (void *)sub_14107c980;
        *(ptr_u *)&g_142518c98 = (void *)sub_14107cd90;
        *(ptr_u *)&g_142518ca0 = (void *)sub_14107d2b0;
    }
    *(ptr_u *)&g_142518ca8 = (void *)sub_14107a0b0;
    *(ptr_u *)&g_142518cb0 = (void *)sub_14107a400;
    *(ptr_u *)&g_142518cb8 = (void *)sub_14107a8d0;
    v3 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
    if ((uint8_t)VCALL(v3, 1)(v3, 128) /* likely */ != 0) {
        *(ptr_u *)&g_142518ca8 = (void *)sub_14107dda0;
        *(ptr_u *)&g_142518cb0 = (void *)sub_14107e1f0;
        *(ptr_u *)&g_142518cb8 = (void *)sub_14107e820;
    }
    *(ptr_u *)&g_142518cc0 = (void *)sub_14107b4e0;
    *(ptr_u *)&g_142518cc8 = (void *)sub_14107b720;
    *(ptr_u *)&g_142518cd0 = (void *)sub_14107f750;
    *(ptr_u *)&g_142518cd8 = (void *)sub_14107ba20;
    *(ptr_u *)&g_142518ce0 = (void *)sub_14107bc60;
    *(ptr_u *)&g_142518ce8 = (void *)sub_14107fa80;
    return;
}
