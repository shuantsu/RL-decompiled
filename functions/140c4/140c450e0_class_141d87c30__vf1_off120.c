/* class_141d87c30::vf1_off120 @ 0x140c450e0
 * name: class_141d87c30::vf1_off120 (vtable); C name class_141d87c30__vf1_off120
 * 176 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45133 (indirect)
 *   0x140c4515b (indirect)
 *   0x140c4516d sub_140c466a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d87c30 (slot 1 of its table at +0x78, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d87ea0 vtable_141d87ea0 [code]
 * interface:
 *   signature: void class_141d87c30__vf1_off120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140c450e0 class_141d87c30__vf1_off120 (176 bytes)
// likely: that there is no result (heuristic)
void class_141d87c30__vf1_off120(struct class_141c070c0 *this)
{
    void *v1, *v4, *v5, *v6, *v7, *v8;
    uint64_t v2;
    int32_t v3, v10;
    uint8_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 16;
    if (*(int32_u *)v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(*(uint64_u *)((void *)this + 8) + v2);
        v5 = v4 + 80;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b8;
        v7 = v4 + 16;
        if (*(uint8_t *)v7 != 1) goto continue_b8;
        shadow_0 = 0;
        if ((uint32_t)VCALL(v6, 28)(v6, &shadow_0) /* likely */ == 0) goto continue_b8;
        v8 = *(ptr_u *)v5;
        *(uint8_t *)v7 = (shadow_0 != 0) + 2;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1) /* likely */;
        }
        v9 = *(uint8_t *)(v4 + 72);
        *(uint64_u *)v5 = 0;
        sub_140c466a0((void *)this - 120, v4, v9);
    continue_b8:
        v10 = v3 + 1;
        v2 = v2 + 88;
        v3 = v10;
    } while (v3 < *(int32_u *)v1);
    return;
}
