/* sub_140da5330 @ 0x140da5330
 * 117 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5367 sub_140d9d6b0
 *   0x140da5389 sub_140da55f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140da5330(i8 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140da5330 sub_140da5330 (117 bytes)
// likely: the result (heuristic)
int32_t sub_140da5330(uint64_t a1, uint64_t a2, uint128_t a3, struct s_140d9d6b0_1 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a4 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = sub_140d9d6b0(__noarg, a4, v1, 0);
        if (v2 == 0) {
            return 2;
        }
    }
    sub_140da55f0(a1, a2, a3, v2);
    return 1;
}
