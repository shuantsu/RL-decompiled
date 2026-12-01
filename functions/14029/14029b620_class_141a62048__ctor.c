/* class_141a62048::class_141a62048 @ 0x14029b620
 * name: class_141a62048::class_141a62048 (vtable); C name class_141a62048__ctor
 * 43 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62048 g_141a62048 stored
 * constructor candidate of class_141a62048 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a62048__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62048; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x14029b620 class_141a62048__ctor (43 bytes)
// likely: the result (heuristic)
struct class_141a62048 *class_141a62048__ctor(struct class_141a62048 *this, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    this->f0x8_64 = a4;
    this->vt = (void *)&g_141a62048;
    this->f0x10_64 = v1;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = 0;
    return this;
}
