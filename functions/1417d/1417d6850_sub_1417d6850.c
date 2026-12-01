/* sub_1417d6850 @ 0x1417d6850
 * 117 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d687d free (import)
 *   0x1417d689f free (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d6850(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6850_0) == 24, "");

// 0x1417d6850 sub_1417d6850 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1417d6850(struct s_1417d6850_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    while (v2 != v1) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            free(v3) /* likely */;
        }
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0;
        *(uint64_u *)(v2 + 16) = 0;
        v2 = v2 + 24;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        free(v4) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
