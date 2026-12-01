/* class_141a620f8::class_141a620f8 @ 0x14029b8b0
 * name: class_141a620f8::class_141a620f8 (vtable); C name class_141a620f8__ctor
 * 40 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a620f8 g_141a620f8 stored
 * constructor candidate of class_141a620f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a620f8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a620f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

// 0x14029b8b0 class_141a620f8__ctor (40 bytes)
// likely: the result (heuristic)
struct class_141a620f8 *class_141a620f8__ctor(struct class_141a620f8 *this, void *a2, void *a3, uint32_t a4)
{
    this->vt = (void *)&g_141a620f8;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)a3;
    this->f0x30_32 = a4;
    this->f0x34_32 = 0x3f800000;
    return this;
}
