/* class_141f17d80::vf54 @ 0x140fbbeb0
 * name: class_141f17d80::vf54 (vtable); C name class_141f17d80__vf54
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141034bd0, this-adjust +0xb0
 * tail calls:
 *   sub_141034bd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 54, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 54 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 54 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

// 0x140fbbeb0 class_141f17d80__vf54 (12 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf54(struct class_141f17d80 *this, uint64_t a2)
{
    sub_141034bd0((void *)this + 176, a2); return;
}
