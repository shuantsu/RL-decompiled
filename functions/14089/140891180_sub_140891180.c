/* sub_140891180 @ 0x140891180
 * 79 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408911a3 sub_14030d350
 *   0x1408911b4 sub_1405d8450
 *   0x1408911bf sub_1408669f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140891180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140891180 sub_140891180 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140891180(struct s_1408669f0_0 *a1, struct s_1405d8450_0 *a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        shadow_1 = (uint64_t)a2;
        if ((int32_t)sub_14030d350((void *)a1 + 112, &shadow_1) >= 1) {
            sub_1405d8450(a2, 1) /* likely */;
        }
        sub_1408669f0(a1, a2);
    }
    return;
}
