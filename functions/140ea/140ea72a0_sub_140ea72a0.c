/* sub_140ea72a0 @ 0x140ea72a0
 * 50 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea72b0 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ea72a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea72a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea72a0_0) == 16, "");

// 0x140ea72a0 sub_140ea72a0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140ea72a0(struct s_140ea72a0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */; return;
        }
    }
    return;
}
