/* sub_1404c0390 @ 0x1404c0390
 * 107 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c03b8 sub_1403e2db0
 *   0x1404c03e6 sub_1403e2db0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404c0390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c0390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0390_0) == 336, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c0390 sub_1404c0390 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0390(struct s_1404c0390_0 *a1)
{
    uint8_t local_18[16];

    if ((a1->f0x13c_32 | a1->f0x138_32 | a1->f0x134_32 | a1->f0x130_32) == 0) {
        *(uint128_u *)&a1->f0x130_32 = *(uint128_u *)sub_1403e2db0(local_18);
    }
    if ((a1->f0x14c_32 | a1->f0x148_32 | a1->f0x144_32 | a1->f0x140_32) == 0) {
        *(uint128_u *)&a1->f0x140_32 = *(uint128_u *)sub_1403e2db0(local_18);
    }
    return;
}
