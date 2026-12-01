/* class_14205c240::class_14205c240 @ 0x1416c0770
 * name: class_14205c240::class_14205c240 (vtable); C name class_14205c240__ctor
 * 93 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205c240 g_14205c240 stored
 * constructor candidate of class_14205c240 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c240__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c240; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x810_64, f0x818_64, f0x820_64, f0x828_64, f0x830_64, f0x838_64, f0x848_64, f0x850_64, f0x858_64, f0x868_64 */

struct class_14205c288; /* likely: a class, its layout is in types.h */

// 0x1416c0770 class_14205c240__ctor (93 bytes)
// likely: the result (heuristic)
struct class_14205c240 *class_14205c240__ctor(struct class_14205c240 *this, struct class_14205c288 *a2)
{
    this->vt = (void *)&g_14205c240;
    this->f0x810_64 = 0;
    this->f0x818_64 = 0;
    this->f0x820_64 = 0;
    this->f0x828_64 = 0;
    this->f0x830_64 = 0;
    this->f0x838_64 = 0;
    this->f0x848_64 = 0;
    this->f0x850_64 = 0;
    this->f0x858_64 = 0;
    this->f0x10_8 = 0;
    this->f0x8_64 = 0;
    this->f0x868_64 = (uint64_t)a2;
    return this;
}
