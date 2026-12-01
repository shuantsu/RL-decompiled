/* sub_141775ef0 @ 0x141775ef0
 * 20 bytes, 3 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141775ef0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141775ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775ef0_0) == 24, "");

// 0x141775ef0 sub_141775ef0 (20 bytes)
void sub_141775ef0(struct s_141775ef0_0 *a1)
{
    if (a1->f0x10_64 == 0) {
        return;
    }
    sub_14038f780(); return;
}
