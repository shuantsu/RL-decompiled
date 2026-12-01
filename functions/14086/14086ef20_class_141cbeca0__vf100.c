/* class_141cbeca0::vf100 @ 0x14086ef20
 * name: class_141cbeca0::vf100 (vtable); C name class_141cbeca0__vf100
 * 68 bytes, 6 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbeca0 (slot 100, overrides class_141c813f8::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141cbeca0 vtable_141cbeca0 [code]
 * interface:
 *   signature: void class_141cbeca0__vf100(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeca0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x184_8 */

// 0x14086ef20 class_141cbeca0__vf100 (68 bytes)
// likely: that there is no result (heuristic)
void class_141cbeca0__vf100(struct class_141cbeca0 *this)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (uint32_t)((this->f0x184_8 & 4) != 0) + 1;
    if (v1 >= (int32_t)this->f0x108_32) {
        return;
    }
    v2 = this->f0x100_64 + (uint64_t)(uint32_t)v1 * 72 + 32;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 2) == 0 && (((uint8_t)v3 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v2 = v3 | 1;
    }
    return;
}
