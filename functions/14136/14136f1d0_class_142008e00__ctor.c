/* class_142008e00::class_142008e00 @ 0x14136f1d0
 * name: class_142008e00::class_142008e00 (vtable); C name class_142008e00__ctor
 * 101 bytes, 3 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008e00 g_142008e00 stored
 * constructor candidate of class_142008e00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008e00__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x3c_8, f0x40_32 */

// 0x14136f1d0 class_142008e00__ctor (101 bytes)
// likely: the result (heuristic)
struct class_142008e00 *class_142008e00__ctor(struct class_142008e00 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142008e00;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_8 = 0;
    this->f0x18_64 = a3;
    this->f0x28_64 = a4;
    this->f0x40_32 = a2;
    v1 = (void *)this + 72;
    v2 = 7;
    do {
        *(ptr_u *)v1 = v1;
        *(ptr_u *)(v1 + 8) = v1;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return this;
}
