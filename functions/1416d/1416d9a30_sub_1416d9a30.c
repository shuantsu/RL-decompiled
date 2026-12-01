/* sub_1416d9a30 @ 0x1416d9a30
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9a54 sub_1416d7a20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d9a30(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d7a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416d9a30 sub_1416d9a30 (46 bytes)
// likely: the result (heuristic)
int32_t sub_1416d9a30(struct s_1416d7a20_0 *a1, int64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    if (a1 != NULL) {
        return sub_1416d7a20(a1, a2, &shadow_2);
    }
    return (uint64_t)a1 + 43;
}
