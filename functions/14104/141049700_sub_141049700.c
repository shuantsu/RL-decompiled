/* sub_141049700 @ 0x141049700
 * 51 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104970d sub_141027d80
 * tail calls:
 *   sub_140ff74a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: void sub_141049700(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffaf60_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141049700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141049700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049700_0) == 32, "");

struct s_141049700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049700_32) == 620, "");

struct s_140ff74a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141049700 sub_141049700 (51 bytes)
// likely: that there is no result (heuristic)
void sub_141049700(struct s_141049700_0 *a1)
{
    sub_141027d80(a1->f0x18_64);
    sub_140ff74a0(*(uint64_u *)&g_142517bf0, *(uint32_u *)(a1->f0x18_64 + 616), a1, 0.0); return;
}
