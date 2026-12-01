/* sub_140dc65b0 @ 0x140dc65b0
 * 113 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc65c3 (indirect)
 *   0x140dc65cd sub_140dce4d0
 *   0x140dc65d7 sub_140dd04c0
 *   0x140dc65e6 (indirect)
 *   0x140dc6619 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510710 g_142510710 read 8
 * interface:
 *   signature: void sub_140dc65b0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc65b0 sub_140dc65b0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140dc65b0(void)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_142510710;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 25)(v1) /* likely */;
    if ((int32_t)v2 <= -1) {
        sub_140dce4d0();
        sub_140dd04c0(1);
        v3 = *(ptr_u *)&g_142510710;
        v2 = VCALL(v3, 25)(v3) /* likely */;
    }
    if ((int32_t)~(uint32_t)v2 <= -1) {
        v4 = *(ptr_u *)&g_142510710;
        shadow_0 = 0xffffffff;
        VCALL(v4, 10)(v4, 24, 0, &shadow_0, 0) /* likely */;
    }
    return;
}
