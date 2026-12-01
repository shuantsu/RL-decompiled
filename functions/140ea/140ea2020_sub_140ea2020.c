/* sub_140ea2020 @ 0x140ea2020
 * 17 bytes, 3 blocks, 5 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   free (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ea2020(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea2020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea2020_0) == 13, "");

// 0x140ea2020 sub_140ea2020 (17 bytes)
void sub_140ea2020(struct s_140ea2020_0 *a1)
{
    if (a1->f0xc_8 == 0) {
        return;
    }
    free(a1->f0x0_64) /* likely */; return;
}
