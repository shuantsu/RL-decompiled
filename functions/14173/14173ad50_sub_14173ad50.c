/* sub_14173ad50 @ 0x14173ad50
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ad64 sub_141738c00
 * tail calls:
 *   sub_14173a800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173ad50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

struct s_14173ad50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ad50_1) == 88, "");

// 0x14173ad50 sub_14173ad50 (46 bytes)
// likely: the result (heuristic)
uint64_t sub_14173ad50(struct s_14173a800_0 *a1, struct s_14173ad50_1 *a2)
{
    sub_141738c00(a2->f0x50_64);
    return sub_14173a800(a1, a2);
}
