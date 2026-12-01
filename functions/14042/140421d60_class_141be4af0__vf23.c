/* class_141be4af0::vf23 @ 0x140421d60
 * name: class_141be4af0::vf23 (vtable); C name class_141be4af0__vf23
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 23, introduced; also inherited by 42 classes) [likely]
 * vtable slots:
 *   slot 23 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 23 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 23 of 0x141b87058 vtable_141b87058 [code]
 *   slot 23 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 23 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 23 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 23 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 23 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 23 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 23 of 0x141bad690 vtable_141bad690 [code]
 *   slot 23 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 23 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 23 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 23 of 0x141be2600 vtable_141be2600 [code]
 *   slot 23 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 23 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: f64@xmm0 class_141be4af0__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0xac_64 */

// 0x140421d60 class_141be4af0__vf23 (13 bytes)
// likely: the result (heuristic)
double class_141be4af0__vf23(struct class_141be4af0 *this, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0xac_64 = v1;
    return as_f64(v1);
}
