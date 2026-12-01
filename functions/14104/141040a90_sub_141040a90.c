/* sub_141040a90 @ 0x141040a90
 * 245 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040b5b static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x141040b6f (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518ac0 g_142518ac0 write 8
 *   0x142518ac8 g_142518ac8 write|addr 8
 *   0x142518b20 g_142518b20 write 8
 *   0x142518b28 g_142518b28 write 8
 *   0x142518b30 g_142518b30 write 8
 *   0x142518b40 g_142518b40 write 8
 *   0x142518b80 g_142518b80 write 8
 *   0x142518b90 g_142518b90 write 8
 *   0x142518be0 g_142518be0 write 8
 *   0x142518c50 g_142518c50 write 4
 * interface:
 *   signature: void sub_141040a90()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141040a90 sub_141040a90 (245 bytes)
// likely: that there is no result (heuristic)
void sub_141040a90(void)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)&g_142518ac8;
    v2 = 5;
    for (;;) {
        v3 = 5;
        do {
            *(ptr_u *)(v1 - 8) = (void *)sub_141070260;
            *(ptr_u *)v1 = (void *)sub_141070500;
            v1 = v1 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = v2 - 1;
        if (v2 != 1) {
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_142518c50 = v4;
    *(ptr_u *)&g_142518ac0 = (void *)sub_14106d2a0;
    *(ptr_u *)&g_142518ac8 = (void *)sub_14106d380;
    *(ptr_u *)&g_142518b20 = (void *)sub_14106d200;
    *(ptr_u *)&g_142518b28 = (void *)sub_14106d140;
    *(ptr_u *)&g_142518b80 = (void *)sub_14106ca70;
    *(ptr_u *)&g_142518b30 = (void *)sub_14106c990;
    *(ptr_u *)&g_142518be0 = (void *)sub_14106cf00;
    *(ptr_u *)&g_142518b90 = (void *)sub_14106cc30;
    *(ptr_u *)&g_142518b40 = (void *)sub_14106ce20;
    v5 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
    if ((uint8_t)VCALL(v5, 1)(v5, 128) /* likely */ != 0) {
        *(uint32_u *)&g_142518c50 = 1;
    }
    return;
}
