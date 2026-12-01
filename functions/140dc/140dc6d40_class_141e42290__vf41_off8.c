/* class_141e42290::vf41_off8 @ 0x140dc6d40
 * name: class_141e42290::vf41_off8 (vtable); C name class_141e42290__vf41_off8
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e42290 (slot 41 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 41 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i64@rax class_141e42290__vf41_off8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc6d40 class_141e42290__vf41_off8 (18 bytes)
// likely: the result (heuristic)
uint64_t class_141e42290__vf41_off8(struct class_141c4b9c0 *this)
{
    return *(uint64_u *)((void *)this + 192) == 0 ? (uint64_t)this - 8 : 0;
}
