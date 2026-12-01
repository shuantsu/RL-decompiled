/* class_141c813f8::vf100 @ 0x14086ee70
 * name: class_141c813f8::vf100 (vtable); C name class_141c813f8__vf100
 * 77 bytes, 9 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c813f8 (slot 100, overrides sub_14086eec0; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 100 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 100 of 0x141cbd1e8 vtable_141cbd1e8 [code]
 *   slot 100 of 0x141cbdc10 vtable_141cbdc10 [code]
 *   slot 100 of 0x141cbdf60 vtable_141cbdf60 [code]
 *   slot 100 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 *   slot 100 of 0x141cbe600 vtable_141cbe600 [code]
 *   slot 100 of 0x141cbe950 vtable_141cbe950 [code]
 *   slot 100 of 0x141cbf340 vtable_141cbf340 [code]
 *   slot 100 of 0x141cbf690 vtable_141cbf690 [code]
 *   slot 100 of 0x141cbfd38 vtable_141cbfd38 [code]
 *   slot 100 of 0x141e37138 vtable_141e37138 [code]
 *   slot 100 of 0x141e37488 vtable_141e37488 [code]
 *   slot 100 of 0x141e37b28 vtable_141e37b28 [code]
 *   slot 100 of 0x141e381c8 vtable_141e381c8 [code]
 * interface:
 *   signature: void class_141c813f8__vf100(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x170_8, f0x170_32 */

// 0x14086ee70 class_141c813f8__vf100 (77 bytes)
// likely: that there is no result (heuristic)
void class_141c813f8__vf100(struct class_141c813f8 *this)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = this->f0x108_32;
    if (v1 < 1) {
        this->f0x170_32 = this->f0x170_32 & 0xfffffffe;
        return;
    }
    if ((this->f0x170_8 & 1) == 0) {
        v2 = 32;
    } else if (v1 > 1) {
        v2 = 104;
    } else {
        v2 = 32;
    }
    v3 = this->f0x100_64 + v2;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 2) == 0 && (((uint8_t)v4 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v3 = v4 | 1;
    }
    this->f0x170_32 = this->f0x170_32 & 0xfffffffe;
    return;
}
