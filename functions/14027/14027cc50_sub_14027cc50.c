/* sub_14027cc50 @ 0x14027cc50
 * 48 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027cc60 sub_14027d220
 *   0x14027cc69 sub_1402c4290
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14027cc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14027d220_1; /* likely: accessed elsewhere (types.h) */

struct s_14027cc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14027d220_1 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cc50_0) == 24, "");

// 0x14027cc50 sub_14027cc50 (48 bytes)
// likely: that there is no result (heuristic)
void sub_14027cc50(struct s_14027cc50_0 *a1, struct s_14027d220_1 *a2)
{
    sub_14027d220(a1, a2);
    sub_1402c4290(a1->f0x8_64);
    a1->f0x14_32 = a1->f0x14_32 - 1;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
