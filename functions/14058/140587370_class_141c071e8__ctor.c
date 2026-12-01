/* class_141c071e8::class_141c071e8 @ 0x140587370
 * name: class_141c071e8::class_141c071e8 (vtable); C name class_141c071e8__ctor
 * 187 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141c071e8 g_141c071e8 stored
 *   0x141c07260 g_141c07260 stored
 *   0x141c07298 g_141c07298 stored
 * constructor candidate of class_141c071e8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c071e8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c071e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, … (22 in all) */

struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_32 */

// 0x140587370 class_141c071e8__ctor (187 bytes)
// likely: the result (heuristic)
struct class_141c071e8 *class_141c071e8__ctor(struct class_141c071e8 *this, struct class_141c08c78 *a2)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xc7efffffe0000000;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->vt = (void *)&g_141b7b338;
    this->f0x60_32 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->vt = (void *)&g_141c071e8;
    this->f0x68_64 = (uint64_t)&g_141c07260;
    this->f0x78_64 = (uint64_t)&g_141c07298;
    this->f0xa0_64 = (uint64_t)a2;
    this->f0xa8_64 = 0;
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)((void *)a2 + 356);
    this->f0xc0_32 = a2->f0x158_32;
    this->f0xc4_32 = a2->f0x15c_32;
    return this;
}
