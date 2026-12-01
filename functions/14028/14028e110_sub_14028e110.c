/* sub_14028e110 @ 0x14028e110
 * 103 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028e121 (indirect)
 *   0x14028e167 sqrtf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 4, class_141a60df0 slot 4, class_141a61138 slot 4, class_141a611b8 slot 4, class_141a612a8 slot 4, class_141a61388 slot 4, class_141a614f0 slot 4, class_141a61820 slot 4, … (13 in all)
 * vtable slots:
 *   slot 4 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 4 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 4 of 0x141a61138 vtable_141a61138 [code]
 *   slot 4 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 4 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 4 of 0x141a61388 vtable_141a61388 [code]
 *   slot 4 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 4 of 0x141a61820 vtable_141a61820 [code]
 *   slot 4 of 0x141a61930 vtable_141a61930 [code]
 *   slot 4 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 4 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 4 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 4 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: f32@xmm0 sub_14028e110(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14028e110 sub_14028e110 (103 bytes)
// likely: the result (heuristic)
float sub_14028e110(void *a1)
{
    float v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    VCALL(a1, 3)(a1, &local_18, &shadow_0) /* likely */;
    v1 = as_f32(local_14);
    v2 = as_f32(local_18);
    v3 = as_f32(local_10);
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    if (0.0f > v5) {
        v6 = sqrtf(v5, v4) /* likely */;
        return as_f32((uint32_t)v6) + as_f32(shadow_0);
    }
    return f32_sqrt(v5) + as_f32(shadow_0);
}
