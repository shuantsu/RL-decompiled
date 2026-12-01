/* sub_1417df2c0 @ 0x1417df2c0
 * 71 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df2c9 sub_1417e8540
 *   0x1417df2dd sub_1418ac1c0
 *   0x1417df2f5 sub_1417e8c30
 * tail calls:
 *   sub_1417e76b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417df2c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417df2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[364];
    uint64_t f0x240_64; /* struct s_1418ac1c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df2c0_0) == 584, "");

struct s_1418ac1c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417df2c0 sub_1417df2c0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1417df2c0(struct s_1417df2c0_0 *a1, uint8_t a2)
{
    sub_1417e8540(a1, a2);
    sub_1418ac1c0(a1->f0x240_64, a1->f0xb8_32);
    if (a1->f0xd0_32 + 1 == a1->f0xc0_32) {
        sub_1417e8c30(a1);
    }
    sub_1417e76b0(a1); return;
}
