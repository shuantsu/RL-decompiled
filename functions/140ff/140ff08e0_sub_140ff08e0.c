/* sub_140ff08e0 @ 0x140ff08e0
 * 200 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0961 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 14, class_141f1dd40 slot 14, class_141f1e098 slot 14, class_141f1e3f0 slot 14, class_141f1ed40 slot 14, class_141f1f0a0 slot 14, class_141f20220 slot 14, class_141f21eb8 slot 14, … (11 in all)
 * vtable slots:
 *   slot 14 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 14 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 14 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 14 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 14 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 14 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 14 of 0x141f20220 vtable_141f20220 [code]
 *   slot 14 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 14 of 0x141f22528 vtable_141f22528 [code]
 *   slot 14 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 14 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: void sub_140ff08e0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff08e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff08e0_0) == 244, "");

// 0x140ff08e0 sub_140ff08e0 (200 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140ff08e0(struct s_140ff08e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5, *v6;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    v5 = (void *)a1->f0xe8_64;
    if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)a1->f0xf0_32 << 3)) {
        do {
            v6 = *(ptr_u *)v5;
            VCALL(v6, 14)(v6, a2, a3, a4, v1, v2, v4, v3) /* likely */;
            v5 = v5 + 8;
        } while ((uint64_t)v5 != a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3));
    }
    return;
}
