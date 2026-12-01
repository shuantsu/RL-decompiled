/* sub_140dabfe0 @ 0x140dabfe0
 * 44 bytes, 5 blocks, 14 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140dabfe0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dabfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dabfe0_32) == 52, "");

// 0x140dabfe0 sub_140dabfe0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_140dabfe0(void *a1)
{
    struct s_140dabfe0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1 && (uint64_t)v1 != 0xffffffffffffffd8) {
            VCALL(&v1->f0x28_64, 0)((void *)v1 + 40, 1) /* likely */; return;
        }
    }
    return;
}
