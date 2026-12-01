/* class_141c80908::vf15_off8 @ 0x1400d3050
 * name: class_141c80908::vf15_off8 (vtable); C name class_141c80908__vf15_off8
 * 279 bytes, 3 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d306f sub_14008a4c0
 *   0x1400d307b (indirect)
 *   0x1400d308e (indirect)
 *   0x1400d309a (indirect)
 *   0x1400d30aa (indirect)
 *   0x1400d30bc (indirect)
 *   0x1400d30c5 (indirect)
 *   0x1400d30d6 (indirect)
 *   0x1400d30df (indirect)
 *   0x1400d30f0 (indirect)
 *   0x1400d30f9 (indirect)
 *   0x1400d310a (indirect)
 *   0x1400d3113 (indirect)
 *   0x1400d3124 (indirect)
 *   0x1400d312d (indirect)
 *   0x1400d3141 (indirect)
 *   0x1400d3150 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c80908 (slot 15 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 15 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: void class_141c80908__vf15_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d3050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d3050_0) == 41, "");

// 0x1400d3050 class_141c80908__vf15_off8 (279 bytes)
// likely: that there is no result (heuristic)
void class_141c80908__vf15_off8(struct s_1400d3050_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v6, *v10, *v14;
    uint64_t v4, v5, v7, v8, v9, v11, v12, v13, v15;

    v1 = (void *)a1 - 8;
    sub_14008a4c0(a1, a3);
    v2 = (void *)VCALL(v1, 15)(v1) /* likely */;
    if (a1->f0x28_8 == 0) {
        v3 = (void *)VCALL(v1, 15)(v1) /* likely */;
        v4 = VCALL(v3, 9)(v3) /* likely */;
        VCALL(v3, 4)(v3, a1->f0x20_64, (uint32_t)v4) /* likely */;
        a1->f0x28_8 = 1;
    }
    v5 = a1->f0x20_64;
    v6 = (void *)VCALL(v1, 15)(v1) /* likely */;
    v7 = VCALL(v6, 9)(v6) /* likely */;
    VCALL(v2, 6)(v2, v5 + ((uint32_t)v7 << 1)) /* likely */;
    v8 = (uint32_t)VCALL(v2, 9)(v2) /* likely */;
    v9 = a1->f0x20_64;
    v10 = (void *)VCALL(v1, 15)(v1) /* likely */;
    v11 = VCALL(v10, 9)(v10) /* likely */;
    VCALL(v2, 4)(v2, (uint32_t)v11 + v9, v8) /* likely */;
    v12 = (uint32_t)VCALL(v2, 8)(v2) /* likely */;
    v13 = a1->f0x20_64;
    v14 = (void *)VCALL(v1, 15)(v1) /* likely */;
    v15 = VCALL(v14, 9)(v14) /* likely */;
    VCALL(v2, 4)(v2, v13 + ((uint32_t)v15 << 1), v12) /* likely */;
    VCALL(v2, 15)(v2, a2, a3) /* likely */;
    a1->f0x28_8 = 0;
    return;
}
