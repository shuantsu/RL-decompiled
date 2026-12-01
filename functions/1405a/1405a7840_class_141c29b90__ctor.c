/* class_141c29b90::class_141c29b90 @ 0x1405a7840
 * name: class_141c29b90::class_141c29b90 (vtable); C name class_141c29b90__ctor
 * 269 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c7bd0, unwind sub_1419c7bf0, unwind sub_1419c7c10, unwind sub_1419c7c30, unwind sub_1419c7c50, unwind sub_1419c7c70, unwind sub_1419c7c90, unwind sub_1419c7cb0 (+24)
 * calls:
 *   0x1405a7852 class_141b72ed8::class_141b72ed8 (2)
 *   0x1405a787a sub_1404c3830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141c29b90 g_141c29b90 stored
 * constructor candidate of class_141c29b90 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c29b90__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x900_64, f0x908_64, f0x920_64, f0x928_64, f0x930_64, f0x940_64, f0x948_32, f0x970_64, f0x978_64, f0x990_64, f0x998_64, f0x9a0_64, f0x9b0_64, f0x9b8_32, f0xa20_64, … (35 in all) */

// 0x1405a7840 class_141c29b90__ctor (269 bytes)
// likely: the result (heuristic)
struct class_141c29b90 *class_141c29b90__ctor(struct class_141c29b90 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b7eaa0;
    this->f0xd0_32 = 0;
    this->vt = (void *)&g_141c29b90;
    sub_1404c3830((void *)this + 840);
    this->f0x900_64 = 0;
    this->f0x908_64 = 0;
    this->f0x920_64 = 0;
    this->f0x928_64 = 0;
    this->f0x930_64 = 0;
    this->f0x940_64 = 0;
    this->f0x948_32 = 0;
    this->f0x970_64 = 0;
    this->f0x978_64 = 0;
    this->f0x990_64 = 0;
    this->f0x998_64 = 0;
    this->f0x9a0_64 = 0;
    this->f0x9b0_64 = 0;
    this->f0x9b8_32 = 0;
    this->f0xa20_64 = 0;
    this->f0xa28_64 = 0;
    this->f0xa40_64 = 0;
    this->f0xa48_64 = 0;
    this->f0xa50_64 = 0;
    this->f0xa60_64 = 0;
    this->f0xa68_32 = 0;
    this->f0xa70_64 = 0;
    this->f0xa78_64 = 0;
    this->f0xa90_64 = 0;
    this->f0xa98_64 = 0;
    this->f0xaa0_64 = 0;
    this->f0xab0_64 = 0;
    this->f0xab8_32 = 0;
    this->f0xb18_32 = 0;
    this->f0xb20_64 = 0;
    this->f0xb38_32 = 0;
    this->f0xb40_64 = 0;
    this->f0xb58_32 = 0;
    this->f0xb60_64 = 0;
    return this;
}
