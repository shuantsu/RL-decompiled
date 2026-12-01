/* sub_140ff1d30 @ 0x140ff1d30
 * 138 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1d7f (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 19, class_141f1e098 slot 19, class_141f1e3f0 slot 19, class_141f1e9d8 slot 19, class_141f1ed40 slot 19, class_141f1f0a0 slot 19, class_141f20220 slot 19, class_141f21eb8 slot 19, … (12 in all)
 * vtable slots:
 *   slot 19 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 19 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 19 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 19 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 19 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 19 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 19 of 0x141f20220 vtable_141f20220 [code]
 *   slot 19 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 19 of 0x141f22528 vtable_141f22528 [code]
 *   slot 19 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 19 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 19 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140ff1d30(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1d30_0) == 244, "");

// 0x140ff1d30 sub_140ff1d30 (138 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140ff1d30(struct s_140ff1d30_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xe8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0xf0_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 19)(v2, a2, a3, a4) /* likely */;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3));
    }
    return;
}
