/* sub_1416e5480 @ 0x1416e5480
 * 61 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e5493 sub_1416e6740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e5480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e5480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e6740_1 * */
    uint64_t f0x8_64; /* struct s_1416e6740_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5480_1) == 16, "");

struct s_1416e6740_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e6740_1; /* likely: accessed elsewhere (types.h) */

// 0x1416e5480 sub_1416e5480 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1416e5480(struct s_1416e6740_0 *a1, struct s_1416e5480_1 *a2)
{
    if ((uint8_t)sub_1416e6740(a1, a2->f0x0_64) == 0) {
        return 0;
    }
    a2->f0x8_64 = (uint64_t)a1;
    return 1;
}
