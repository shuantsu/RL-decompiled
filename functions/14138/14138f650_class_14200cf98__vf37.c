/* class_14200cf98::vf37 @ 0x14138f650
 * name: class_14200cf98::vf37 (vtable); C name class_14200cf98__vf37
 * 55 bytes, 5 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf37(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x1448_32 */

// 0x14138f650 class_14200cf98__vf37 (55 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf37(struct class_14200cf98 *this, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if (a2 < this->f0x1448_32) {
        v1 = a2;
        v2 = (uint32_t)1 << (a3 & 0x1f);
        if (a4 != 0) {
            v3 = (uint64_t)this + v1 * 80 + 4760;
            *(uint32_u *)v3 = *(uint32_u *)v3 | v2;
            return;
        }
        v4 = (uint64_t)this + v1 * 80 + 4760;
        *(uint32_u *)v4 = *(uint32_u *)v4 & ~v2;
    }
    return;
}
