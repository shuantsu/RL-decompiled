/* sub_140411ca0 @ 0x140411ca0
 * 183 bytes, 17 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411cbe (indirect)
 *   0x140411cd1 (indirect)
 *   0x140411ce4 (indirect)
 *   0x140411cf7 (indirect)
 *   0x140411d0a (indirect)
 *   0x140411d1c (indirect)
 *   0x140411d2d sub_140324820
 *   0x140411d43 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140411ca0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411ca0_0) == 80, "");

// 0x140411ca0 sub_140411ca0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140411ca0(struct s_140411ca0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t v7, v8;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    v4 = (void *)a1->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    v5 = (void *)a1->f0x8_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    v6 = (void *)a1->f0x0_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
    }
    a1->f0x48_64 = 0;
    v7 = a1->f0x40_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x38_64 = 0;
    v8 = a1->f0x30_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
