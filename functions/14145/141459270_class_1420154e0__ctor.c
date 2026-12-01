/* class_1420154e0::class_1420154e0 @ 0x141459270
 * name: class_1420154e0::class_1420154e0 (vtable); C name class_1420154e0__ctor
 * 97 bytes, 1 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420154e0 g_1420154e0 stored
 *   0x1423a1bc0 g_1423a1bc0 read 16
 *   0x1423a1bd0 g_1423a1bd0 read 16
 *   0x1423a1be0 g_1423a1be0 read 16
 *   0x1423a1bf0 g_1423a1bf0 read 16
 *   0x1423a1c00 g_1423a1c00 read 16
 * constructor candidate of class_1420154e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420154e0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8 */

// 0x141459270 class_1420154e0__ctor (97 bytes)
// likely: the result (heuristic)
struct class_1420154e0 *class_1420154e0__ctor(struct class_1420154e0 *this)
{
    this->f0x10_32 = 8;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420154e0;
    this->f0x8_32 = 1;
    this->f0x14_8 = 0;
    *(uint128_u *)((void *)this + 24) = *(uint128_u *)&g_1423a1bc0;
    *(uint128_u *)((void *)this + 40) = *(uint128_u *)&g_1423a1bd0;
    *(uint128_u *)((void *)this + 56) = *(uint128_u *)&g_1423a1be0;
    *(uint128_u *)((void *)this + 72) = *(uint128_u *)&g_1423a1bf0;
    *(uint128_u *)((void *)this + 88) = *(uint128_u *)&g_1423a1c00;
    return this;
}
