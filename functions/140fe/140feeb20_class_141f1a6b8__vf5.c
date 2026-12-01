/* class_141f1a6b8::vf5 @ 0x140feeb20
 * name: class_141f1a6b8::vf5 (vtable); C name class_141f1a6b8__vf5
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a6b8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: i32@rax class_141f1a6b8__vf5(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32 */

// 0x140feeb20 class_141f1a6b8__vf5 (17 bytes)
// likely: the result (heuristic)
int32_t class_141f1a6b8__vf5(struct class_141f1a6b8 *this, uint64_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return a3;
    }
    return this->f0xe4_32;
}
