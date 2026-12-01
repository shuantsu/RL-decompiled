/* class_141c4ef18::vf1_off16 @ 0x14063ee60
 * name: class_141c4ef18::vf1_off16 (vtable); C name class_141c4ef18__vf1_off16
 * 369 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063eead (indirect)
 *   0x14063eed2 (indirect)
 *   0x14063eef6 (indirect)
 *   0x14063ef10 (indirect)
 *   0x14063ef60 (indirect)
 *   0x14063ef7f (indirect)
 *   0x14063efa0 (indirect)
 *   0x14063efba (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4f0e0 u"DummyViewportColor"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c4ef18 (slot 1 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f090 vtable_141c4f090 [code]
 * interface:
 *   signature: void class_141c4ef18__vf1_off16(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063ee60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ee60_0) == 176, "");

// 0x14063ee60 class_141c4ef18__vf1_off16 (369 bytes)
// likely: that there is no result (heuristic)
void class_141c4ef18__vf1_off16(struct s_14063ee60_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v10, *v13, *v14, *v15;
    uint64_t v2, v3, v4, v9, v11, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 34)(v1, &shadow_0, a1->f0xa8_32, a1->f0xac_32, 2, 1, 2, 0) /* likely */;
    v2 = shadow_0;
    v3 = a1->f0xa0_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 199)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    a1->f0xa0_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 225)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 225)(v7, v4) /* likely */;
    }
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 60)(v8, &shadow_0, a1->f0xa8_32, a1->f0xac_32, 2, a1->f0xa0_64, 0, u"DummyViewportColor") /* likely */;
    v9 = shadow_0;
    v10 = (void *)a1 - 8;
    v11 = *(uint64_u *)v10;
    if (v9 == 0) {
        v12 = v9;
    } else {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 201)(v13, v9) /* likely */;
        v12 = shadow_0;
    }
    *(uint64_u *)v10 = v9;
    if (v11 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 227)(v14, v11) /* likely */;
        v12 = shadow_0;
    }
    if (v12 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 227)(v15, v12) /* likely */;
    }
    return;
}
