/* sub_14155a170 @ 0x14155a170
 * 97 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155a190 sub_141570ec0
 *   0x14155a1b7 sub_14157e760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155a170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570ec0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157e760_1; /* likely: accessed elsewhere (types.h) */

struct s_141570ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14155a170 sub_14155a170 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14155a170(struct s_141570ec0_0 *a1, struct s_14157e760_1 *a2, uint32_t a3, struct s_1416257e0_0 *a4)
{
    uint64_t v1;

    v1 = v_sitof32to64x2((uint64_t)(uint32_t)sub_141570ec0(a1));
    sub_14157e760(a1, a2, a3, a4, 1, v1);
    return;
}
