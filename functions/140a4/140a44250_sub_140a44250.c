/* sub_140a44250 @ 0x140a44250
 * 102 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4426d (indirect)
 *   0x140a44286 sub_1404bd080
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a44250(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bd080_2; /* likely: accessed elsewhere (types.h) */

// 0x140a44250 sub_140a44250 (102 bytes)
// likely: the result (heuristic)
int32_t sub_140a44250(uint32_t a1, void *a2, struct s_1404bd080_2 *a3)
{
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ != 2) {
        if ((uint32_t)sub_1404bd080(a1, a2, a3, 1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
