/* sub_140fb7b30 @ 0x140fb7b30
 * 103 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7b41 sub_140fd27f0
 *   0x140fb7b50 sub_140fa1b30
 *   0x140fb7b65 sub_140fa3830
 *   0x140fb7b6e sub_140fdb510
 *   0x140fb7b78 sub_140fa1ef0
 *   0x140fb7b85 sub_140fb70f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517cb5 g_142517cb5 read 1
 * interface:
 *   signature: i32@rax sub_140fb7b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb70f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb7b30 sub_140fb7b30 (103 bytes)
// likely: the result (heuristic)
int32_t sub_140fb7b30(struct s_140fb70f0_0 *a1)
{
    uint32_t v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fd27f0(1, 0) /* likely */;
    sub_140fa1b30(shadow_1);
    if (*(uint8_t *)&g_142517cb5 == 0) {
        sub_140fdb510();
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_140fa3830((void *)a1 + 144);
    }
    sub_140fa1ef0(shadow_1) /* likely */;
    sub_140fb70f0(a1, 0, 0);
    return v1;
}
