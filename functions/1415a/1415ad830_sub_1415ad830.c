/* sub_1415ad830 @ 0x1415ad830
 * 101 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ad853 sub_1415ad9e0
 *   0x1415ad85b sub_1415ad9e0
 *   0x1415ad86d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415ad830(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ad830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ad830_0) == 9, "");

// 0x1415ad830 sub_1415ad830 (101 bytes)
void sub_1415ad830(struct s_1415ad830_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    if (a1->f0x8_8 != 0) {
        a1->f0x8_8 = 0;
        sub_1415ad9e0(v1 + 8);
        sub_1415ad9e0(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}
