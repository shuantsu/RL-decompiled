/* sub_141027b60 @ 0x141027b60
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027b71 sub_1410279f0
 *   0x141027b7d sub_14100e7e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141027b60(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027b60_0) == 32, "");

struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141027b60 sub_141027b60 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141027b60(struct s_141027b60_0 *a1, uint128_t a2, struct s_1410279f0_2 *a3, uint8_t a4)
{
    if ((uint8_t)sub_1410279f0((void *)a1 + 560, a2, a3, a4) != 0) {
        sub_14100e7e0((void *)a1 + 24);
    }
    VCALL(&a1->f0x18_64, 15)((void *)a1 + 24) /* likely */; return;
}
