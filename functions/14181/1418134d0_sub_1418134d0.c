/* sub_1418134d0 @ 0x1418134d0
 * 20 bytes, 3 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418134d0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418134d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418134d0_0) == 56, "");

// 0x1418134d0 sub_1418134d0 (20 bytes)
void sub_1418134d0(struct s_1418134d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 49)(v1) /* likely */; return;
}
