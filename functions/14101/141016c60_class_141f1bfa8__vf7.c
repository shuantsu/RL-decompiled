/* class_141f1bfa8::vf7 @ 0x141016c60
 * name: class_141f1bfa8::vf7 (vtable); C name class_141f1bfa8__vf7
 * 62 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1bfa8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 * interface:
 *   signature: i64@rax class_141f1bfa8__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bfa8; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xdc_16, f0xfc_32, f0x108_32 */

// 0x141016c60 class_141f1bfa8__vf7 (62 bytes)
// likely: the result (heuristic)
uint64_t class_141f1bfa8__vf7(struct class_141f1bfa8 *this)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint16_t v4;

    v1 = this->f0x108_32;
    v2 = this->f0xfc_32;
    if ((int16_t)this->f0xdc_16 < 1) {
        v3 = v1;
    } else {
        v4 = *(uint16_u *)&g_14238fe7c;
        v3 = (uint64_t)v4 << 1;
        if ((v2 >= v1 ? v1 : v2) < (uint32_t)v3) {
            this->f0xd4_32 = v4;
            return v3;
        }
    }
    this->f0xd4_32 = 0;
    return v3;
}
