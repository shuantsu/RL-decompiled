/* class_141eda310::class_141eda310 @ 0x140e9fdb0
 * name: class_141eda310::class_141eda310 (vtable); C name class_141eda310__ctor
 * 232 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9fdb9 class_141ed9a88::class_141ed9a88
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eda310 g_141eda310 stored
 *   0x141edab50 g_141edab50 stored
 *   0x141edab68 g_141edab68 stored
 * constructor candidate of class_141eda310 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141eda310__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eda310; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xa40_32, f0xa48_64, f0xa60_32, f0xa68_64, f0xa80_32, f0xa88_64, f0xaa0_32, f0xaa8_64, f0xac0_32, f0xac8_64, f0xae0_32, f0xae8_64, f0xb00_32, f0xb08_64, f0xb20_32, … (27 in all) */

// 0x140e9fdb0 class_141eda310__ctor (232 bytes)
// likely: the result (heuristic)
struct class_141eda310 *class_141eda310__ctor(struct class_141eda310 *this)
{
    class_141ed9a88__ctor((struct class_141ed9a88 *)this);
    this->vt = (void *)&g_141eda310;
    this->class_141a62110_base.vt = (void *)&g_141edab50;
    this->f0x568_64 = (uint64_t)&g_141edab68;
    this->f0xa40_32 = 0;
    this->f0xa48_64 = 0;
    this->f0xa60_32 = 0;
    this->f0xa68_64 = 0;
    this->f0xa80_32 = 0;
    this->f0xa88_64 = 0;
    this->f0xaa0_32 = 0;
    this->f0xaa8_64 = 0;
    this->f0xac0_32 = 0;
    this->f0xac8_64 = 0;
    this->f0xae0_32 = 0;
    this->f0xae8_64 = 0;
    this->f0xb00_32 = 0;
    this->f0xb08_64 = 0;
    this->f0xb20_32 = 0;
    this->f0xb28_64 = 0;
    this->f0xb40_32 = 0;
    this->f0xb48_64 = 0;
    this->f0xb60_32 = 0;
    this->f0xb68_64 = 0;
    this->f0xb80_32 = 0;
    this->f0xb88_64 = 0;
    this->f0xba0_32 = 0;
    this->f0xba8_64 = 0;
    this->f0xbc0_32 = 0;
    this->f0xbc8_64 = 0;
    return this;
}
