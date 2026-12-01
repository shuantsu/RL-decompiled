/* class_1420a47f8::vf1 @ 0x141956c60
 * name: class_1420a47f8::vf1 (vtable); C name class_1420a47f8__vf1
 * 24 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141956510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a47f8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: i32@rax class_1420a47f8__vf1(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x149_8 */

// 0x141956c60 class_1420a47f8__vf1 (24 bytes)
// likely: the result (heuristic)
int32_t class_1420a47f8__vf1(struct class_1420a47f8 *this)
{
    if (this->f0x149_8 == 0) {
        return 0;
    }
    return sub_141956510((void *)this + 152);
}
