/* class_141e1b1e8::vf8 @ 0x140d37bd0
 * name: class_141e1b1e8::vf8 (vtable); C name class_141e1b1e8__vf8
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd20 g_14250dd20 write 4
 * class: class_141e1b1e8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1b1e8 vtable_141e1b1e8 [code]
 * interface:
 *   signature: i32@rax class_141e1b1e8__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d25050 at 0x140d250d4, through class_141e1b1e8::vf8
 */
struct class_141e1b1e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x140d37bd0 class_141e1b1e8__vf8 (21 bytes)
// likely: the result (heuristic)
int32_t class_141e1b1e8__vf8(struct class_141e1b1e8 *this, void *a2)
{
    this->f0x18_32 = *(uint32_u *)a2;
    *(uint32_u *)&g_14250dd20 = 0;
    return 1;
}
