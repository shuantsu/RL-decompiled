/* class_142071a38::vf3 @ 0x1417a86f0
 * name: class_142071a38::vf3 (vtable); C name class_142071a38__vf3
 * 57 bytes, 10 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071a38 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i32@rax class_142071a38__vf3(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xfc_32, f0x11c_32 */

// 0x1417a86f0 class_142071a38__vf3 (57 bytes)
// likely: the result (heuristic)
int32_t class_142071a38__vf3(struct class_142071a38 *this, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        return 0;
    }
    if (a3 == 0) {
        return this->f0xf0_32;
    }
    if (a3 == 1 || a3 == 2 || a3 == 3) {
        return this->f0xfc_32;
    }
    if (a3 == 4) {
        return this->f0x11c_32;
    }
    return 0;
}
