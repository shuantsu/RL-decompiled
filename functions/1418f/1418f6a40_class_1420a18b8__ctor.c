/* class_1420a18b8::class_1420a18b8 @ 0x1418f6a40
 * name: class_1420a18b8::class_1420a18b8 (vtable); C name class_1420a18b8__ctor
 * 52 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142093000 g_142093000 stored
 *   0x1420a18b8 g_1420a18b8 stored
 * constructor candidate of class_1420a18b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a18b8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a18b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1418f6a40 class_1420a18b8__ctor (52 bytes)
// likely: the result (heuristic)
struct class_1420a18b8 *class_1420a18b8__ctor(struct class_1420a18b8 *this, struct class_14207d4d0 *a2)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_1420a18b8;
    this->f0x8_64 = (uint64_t)&g_142093000;
    this->f0x30_64 = 0;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    return this;
}
