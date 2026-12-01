/* class_141b72ed8::class_141b72ed8 @ 0x1403a6390
 * name: class_141b72ed8::class_141b72ed8 (vtable); C name class_141b72ed8__ctor
 * 109 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b72ed8 g_141b72ed8 stored
 *   0x142471e74 g_142471e74 read 4
 *   0x1424f1ea0 g_1424f1ea0 read|write 8
 * constructor candidate of class_141b72ed8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b72ed8__ctor(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1403a6390 class_141b72ed8__ctor (109 bytes)
// likely: the result (heuristic)
struct class_141b72ed8 *class_141b72ed8__ctor(struct class_141b72ed8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    this->f0x30_64 = 0xffffffffffffffff;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141b72ed8;
    this->f0x20_64 = 0;
    this->f0x10_64 = v1 | 0x400008000004000;
    this->f0x28_64 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x48_64 = a3;
    this->f0x40_64 = a4;
    if (*(uint32_u *)&g_142471e74 == 0) {
        this->f0x30_64 = *(uint64_u *)&g_1424f1ea0;
        *(ptr_u *)&g_1424f1ea0 = this;
    }
    return this;
}
