/* sub_140ff1dc0 @ 0x140ff1dc0
 * 183 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1df6 (indirect)
 *   0x140ff1e46 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 37, class_141f1e098 slot 37, class_141f1e3f0 slot 37, class_141f1ed40 slot 37, class_141f1f0a0 slot 37, class_141f20220 slot 37
 * vtable slots:
 *   slot 37 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 37 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 37 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 37 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 37 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 37 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i64@rax sub_140ff1dc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1dc0_0) == 244, "");

// 0x140ff1dc0 sub_140ff1dc0 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff1dc0(struct s_140ff1dc0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0xe8_64;
    if (v1 == v1 + ((uint64_t)a1->f0xf0_32 << 3)) {
        return 1;
    }
    for (;;) {
        v2 = *(ptr_u *)v1;
        v3 = VCALL(v2, 37)(v2) /* likely */;
        if ((uint32_t)v3 == 1) goto continue_140ff1e03;
        v4 = (void *)a1->f0xe8_64;
        if ((uint64_t)v4 == v1) break;
        do {
            v5 = *(ptr_u *)v4;
            VCALL(v5, 38)(v5) /* likely */;
            v4 = v4 + 8;
        } while ((uint64_t)v4 != v1);
        return (uint32_t)v3;
    continue_140ff1e03:
        v1 = v1 + 8;
        if (v1 == a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3)) {
            v3 = (uint32_t)v3;
            break;
        }
    }
    return v3;
}
