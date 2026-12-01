/* class_141f24368::class_141f24368 @ 0x1410aba60
 * name: class_141f24368::class_141f24368 (vtable); C name class_141f24368__ctor
 * 118 bytes, 3 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f24368 g_141f24368 stored
 * constructor candidate of class_141f24368 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f24368__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24368; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x338_64, f0x340_64, f0x348_64, f0x350_32, f0x354_32, f0x358_8 */

// 0x1410aba60 class_141f24368__ctor (118 bytes)
// likely: the result (heuristic)
struct class_141f24368 *class_141f24368__ctor(struct class_141f24368 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f24368;
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v1 = (void *)this + 72;
    v2 = 32;
    do {
        *(uint32_u *)(v1 - 16) = 0;
        *(uint64_u *)(v1 - 8) = 0;
        *(uint64_u *)v1 = 0;
        v1 = v1 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0;
    this->f0x354_32 = 0xffffffff;
    this->f0x358_8 = 0;
    return this;
}
