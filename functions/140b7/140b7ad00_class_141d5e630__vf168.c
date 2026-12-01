/* class_141d5e630::vf168 @ 0x140b7ad00
 * name: class_141d5e630::vf168 (vtable); C name class_141d5e630__vf168
 * 26 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5e630 (slot 168, introduced)
 * vtable slots:
 *   slot 168 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i32@rax class_141d5e630__vf168(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x290_32, f0x294_32 */

// 0x140b7ad00 class_141d5e630__vf168 (26 bytes)
// likely: the result (heuristic)
int32_t class_141d5e630__vf168(struct class_141d5e630 *this)
{
    if (this->f0x40_64 == 0) {
        return 0;
    }
    return (this->f0x294_32 * this->f0x290_32) << 1;
}
