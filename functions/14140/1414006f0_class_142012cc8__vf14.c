/* class_142012cc8::vf14 @ 0x1414006f0
 * name: class_142012cc8::vf14 (vtable); C name class_142012cc8__vf14
 * 21 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012cc8 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i64@rax class_142012cc8__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x1414006f0 class_142012cc8__vf14 (21 bytes)
// likely: the result (heuristic)
uint64_t class_142012cc8__vf14(struct class_142012cc8 *this, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (v1 >= this->f0x50_64) {
        return 0;
    }
    return *(uint64_u *)(this->f0x48_64 + (v1 << 3));
}
