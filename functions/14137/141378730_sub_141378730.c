/* sub_141378730 @ 0x141378730
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141378759 sub_1413799e0
 *   0x141378771 sub_141379bb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141378730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413799e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141379bb0_1; /* likely: accessed elsewhere (types.h) */

// 0x141378730 sub_141378730 (89 bytes)
// likely: that there is no result (heuristic)
void sub_141378730(struct s_1413799e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141379bb0_1 *v1;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    sub_1413799e0(a1, &shadow_3, a2, a3);
    v1 = (struct s_141379bb0_1 *)shadow_3;
    if (v1 != NULL) {
        sub_141379bb0(a1, v1, a2);
    }
    return;
}
