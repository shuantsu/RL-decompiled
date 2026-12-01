/* sub_141496a80 @ 0x141496a80
 * 93 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496aa1 sub_141494740
 *   0x141496ac4 sub_141494740
 * tail calls:
 *   sub_1414946e0
 *   sub_1414946e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141496a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414946e0_0 * */
    uint8_t _pad_0x18[120];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496a80_0) == 162, "");

struct s_1414946e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141496a80 sub_141496a80 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141496a80(struct s_141496a80_0 *a1)
{
    if ((a1->f0xa0_16 & 0x400) == 0) {
        sub_141494740(a1->f0x10_64, a1->f0x9c_32);
        sub_1414946e0(a1->f0x10_64, a1->f0x98_32); return;
    }
    sub_141494740(a1->f0x10_64, a1->f0x94_32);
    sub_1414946e0(a1->f0x10_64, a1->f0x90_32); return;
}
