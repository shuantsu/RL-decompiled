/* class_141cbc7e8::vf100 @ 0x14086ee30
 * name: class_141cbc7e8::vf100 (vtable); C name class_141cbc7e8__vf100
 * 54 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbc7e8 (slot 100, overrides sub_14086eec0) [likely]
 * vtable slots:
 *   slot 100 of 0x141cbc7e8 vtable_141cbc7e8 [code]
 * interface:
 *   signature: void class_141cbc7e8__vf100(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbc7e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_8 */

// 0x14086ee30 class_141cbc7e8__vf100 (54 bytes)
// likely: that there is no result (heuristic)
void class_141cbc7e8__vf100(struct class_141cbc7e8 *this)
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->f0x100_64 + ((this->f0x160_8 & 2) == 0 ? (uint32_t)104 : 32);
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 2) == 0 && (((uint8_t)v2 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v1 = v2 | 1;
    }
    return;
}
