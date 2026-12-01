/* class_141f17d80::vf28 @ 0x140fbcff0
 * name: class_141f17d80::vf28 (vtable); C name class_141f17d80__vf28
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fd5d10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 28, overrides sub_140fbcf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 28 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 28 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf28(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_140fd5d10_2; /* likely: accessed elsewhere (types.h) */

// 0x140fbcff0 class_141f17d80__vf28 (8 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf28(struct class_141f17d80 *this, uint8_t a2, struct s_140fd5d10_2 *a3)
{
    sub_140fd5d10(this->f0x20_32, a2, a3); return;
}
