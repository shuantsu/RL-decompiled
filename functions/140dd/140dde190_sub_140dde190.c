/* sub_140dde190 @ 0x140dde190
 * 112 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dde1bc sub_140dddbb0
 *   0x140dde1d9 sub_14054e610
 *   0x140dde1e7 sub_140dde2d0
 * tail calls:
 *   sub_140dde205
 *   sub_140552b90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140dde19b: stack pointer at exit not proven balanced
 * globals:
 *   0x1422b14f8 g_1422b14f8 read|write 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x142512244 g_142512244 read|write 4
 * interface:
 *   signature: ? sub_140dde190()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dde190 sub_140dde190 (112 bytes)
uint64_t sub_140dde190(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_142512244 != 0) {
        return sub_140dde205();
    }
    v1 = *(uint32_u *)&g_1422b14f8;
    *(uint32_u *)&g_1422b14f8 = 1;
    *(uint32_u *)&g_142512244 = 1;
    sub_140dddbb0();
    if (*(uint32_u *)&g_1423c1778 == 0) {
        if (*(uint32_u *)&g_1423b8e04 != 0) {
            *(uint32_u *)&g_1422b14f8 = v1;
            return sub_140552b90();
        }
        sub_14054e610(*(uint32_u *)&g_1422c2a40);
    }
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        *(uint32_u *)&g_1422b14f8 = v1;
        return sub_140552b90();
    }
    sub_140dde2d0();
    *(uint32_u *)&g_1422b14f8 = v1;
    return sub_140552b90();
}
