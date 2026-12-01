/* class_141f1bd08::class_141f1bd08 @ 0x14100b970
 * name: class_141f1bd08::class_141f1bd08 (vtable); C name class_141f1bd08__ctor
 * 52 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1bd08 g_141f1bd08 stored
 * constructor candidate of class_141f1bd08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1bd08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd08; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32, f0x64_8 */

// 0x14100b970 class_141f1bd08__ctor (52 bytes)
// likely: the result (heuristic)
struct class_141f1bd08 *class_141f1bd08__ctor(struct class_141f1bd08 *this, uint64_t a2)
{
    this->f0x58_64 = a2;
    this->f0x60_32 = 1;
    this->vt = (void *)&g_141f1bd08;
    this->f0x64_8 = 1;
    *(uint128_u *)((void *)this + 8) = 0;
    *(uint128_u *)((void *)this + 24) = 0;
    *(uint128_u *)((void *)this + 40) = 0;
    *(uint128_u *)((void *)this + 56) = 0;
    *(uint128_u *)((void *)this + 72) = 0;
    return this;
}
