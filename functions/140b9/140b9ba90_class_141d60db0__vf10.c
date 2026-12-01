/* class_141d60db0::vf10 @ 0x140b9ba90
 * name: class_141d60db0::vf10 (vtable); C name class_141d60db0__vf10
 * 24 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d60db0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141d60db0 vtable_141d60db0 [code]
 * interface:
 *   signature: void class_141d60db0__vf10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60db0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x50_32 */

// 0x140b9ba90 class_141d60db0__vf10 (24 bytes)
void class_141d60db0__vf10(struct class_141d60db0 *this, int32_t a2)
{
    int32_t v1;

    if (a2 > -1) {
        v1 = this->f0x48_32;
        this->f0x50_32 = a2 < v1 ? a2 : v1;
        return;
    }
    this->f0x50_32 = 0;
    return;
}
