/* class_141cc5d68::vf99 @ 0x1408625a0
 * name: class_141cc5d68::vf99 (vtable); C name class_141cc5d68__vf99
 * 66 bytes, 4 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141cc5d68 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc5d68 vtable_141cc5d68 [code]
 * interface:
 *   signature: void class_141cc5d68__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc5d68; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x168_64, f0x170_32 */

// 0x1408625a0 class_141cc5d68__vf99 (66 bytes)
// likely: that there is no result (heuristic)
void class_141cc5d68__vf99(struct class_141cc5d68 *this)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    v1 = this->f0x170_32;
    this->f0x160_32 = 0;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v2 = v2 + 4;
            v5 = *(uint32_u *)(this->f0x168_64 + v2 - 4) + v3;
            this->f0x160_32 = v5;
            v3 = v5;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}
