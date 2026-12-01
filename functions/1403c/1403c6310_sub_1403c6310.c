/* sub_1403c6310 @ 0x1403c6310
 * 15 bytes, 3 blocks, 5 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   _Mtx_unlock
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403c6310(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6310_0) == 9, "");

// 0x1403c6310 sub_1403c6310 (15 bytes)
void sub_1403c6310(struct s_1403c6310_0 *a1)
{
    if (a1->f0x8_8 == 0) {
        return;
    }
    _Mtx_unlock(a1->f0x0_64) /* likely */; return;
}
