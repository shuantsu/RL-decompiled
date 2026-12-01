/* sub_140ff3070 @ 0x140ff3070
 * 84 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3099 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 38, class_141f1e098 slot 38, class_141f1e3f0 slot 38, class_141f1ed40 slot 38, class_141f1f0a0 slot 38, class_141f20220 slot 38
 * vtable slots:
 *   slot 38 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 38 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 38 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 38 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 38 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 38 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_140ff3070(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff3070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3070_0) == 244, "");

// 0x140ff3070 sub_140ff3070 (84 bytes)
// likely: that there is no result (heuristic)
void sub_140ff3070(struct s_140ff3070_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xe8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0xf0_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 38)(v2) /* likely */;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3));
    }
    return;
}
