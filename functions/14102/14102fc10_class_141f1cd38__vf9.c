/* class_141f1cd38::vf9 @ 0x14102fc10
 * name: class_141f1cd38::vf9 (vtable); C name class_141f1cd38__vf9
 * 54 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 9, overrides sub_1404bd200) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i64@rax class_141f1cd38__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32 */

// 0x14102fc10 class_141f1cd38__vf9 (54 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cd38__vf9(struct class_141f1cd38 *this)
{
    uint32_t v1;

    v1 = (int32_t)(this->f0xd4_32 << 29) >> 29;
    if (v1 == 1) {
        return (uint64_t)sub_140fa1790;
    }
    if (v1 == 2) {
        return (uint64_t)sub_140fa17c0;
    }
    if (v1 == 3) {
        return (uint64_t)sub_140fa17a0;
    }
    return 0;
}
