/* class_141c13d48::vf215 @ 0x1407ee930
 * name: class_141c13d48::vf215 (vtable); C name class_141c13d48__vf215
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c135f8::vf215
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c13d48 (slot 215, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 215 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 215 of 0x141c19050 vtable_141c19050 [code]
 *   slot 215 of 0x141c19850 vtable_141c19850 [code]
 *   slot 215 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax class_141c13d48__vf215(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c19850::vf214 at 0x1407c61a7, through class_141c19850::vf215
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x410_8 */

// 0x1407ee930 class_141c13d48__vf215 (17 bytes)
// likely: the result (heuristic)
int32_t class_141c13d48__vf215(struct class_141c13d48 *this)
{
    if ((this->f0x410_8 & 1) == 0) {
        return class_141c135f8__vf215((struct class_141c135f8 *)this);
    }
    return 0;
}
