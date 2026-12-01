/* class_1420a1c48::vf35 @ 0x1419016f0
 * name: class_1420a1c48::vf35 (vtable); C name class_1420a1c48__vf35
 * 25 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141902e80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 35, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 35 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 35 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 35 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf35(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_32 */

// 0x1419016f0 class_1420a1c48__vf35 (25 bytes)
void class_1420a1c48__vf35(struct class_1420a1c48 *this, uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0xc0_32;
    this->f0xb8_32 = a2;
    if (v1 != 1 || ((uint8_t)a2 & 0x10) != 0) {
        return;
    }
    sub_141902e80(this); return;
}
