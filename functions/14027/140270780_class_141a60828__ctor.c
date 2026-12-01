/* class_141a60828::class_141a60828 @ 0x140270780
 * name: class_141a60828::class_141a60828 (vtable); C name class_141a60828__ctor
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60828 g_141a60828 addr|stored
 * constructor candidate of class_141a60828 [likely: installs]
 * interface:
 *   signature: i64@rax class_141a60828__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60828; /* likely: a class, its layout is in types.h */

// 0x140270780 class_141a60828__ctor (11 bytes)
// likely: the result (heuristic)
uint64_t class_141a60828__ctor(struct class_141a60828 *this)
{
    this->vt = (void *)&g_141a60828;
    return (uint64_t)&g_141a60828;
}
