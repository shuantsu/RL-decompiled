/* sub_141024ac0 @ 0x141024ac0
 * 70 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141024ad8 sub_141034b50
 *   0x141024ae8 sub_141033f40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141024ac0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033f40_0; /* likely: accessed elsewhere (types.h) */

// 0x141024ac0 sub_141024ac0 (70 bytes)
// likely: the result (heuristic)
void *sub_141024ac0(void *a1, void *a2, uint8_t a3)
{
    struct s_141033f40_0 *v1;

    v1 = (struct s_141033f40_0 *)sub_141034b50(a1 + 192, a3, 0);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    sub_141033f40(v1, a2, 0) /* likely */;
    return a2;
}
