/* class_141d26b08::class_141d26b08 (2) @ 0x140a499b0
 * name: class_141d26b08::class_141d26b08 (2) (vtable); C name class_141d26b08__ctor_2
 * 154 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d26ad0 g_141d26ad0 stored
 *   0x141d26b08 g_141d26b08 stored
 *   0x1422b1540 g_1422b1540 read 16
 * constructor candidate of class_141d26b08 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26b08__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_64, f0x58_32 */

// 0x140a499b0 class_141d26b08__ctor_2 (154 bytes)
// likely: the result (heuristic)
struct class_141d26b08 *class_141d26b08__ctor_2(struct class_141d26b08 *this)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint8_t local_28[20];
    uint8_t local_10[4];

    *(uint8_t *)local_10 = 0;
    this->f0x44_64 = 1;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141d26ad0;
    v1 = *(uint32_u *)local_10;
    *(uint64_u *)&local_28[12] = 0;
    *(uint32_u *)&local_28[8] = 0;
    v2 = *(uint128_u *)local_28;
    this->f0x4c_32 = 0x477fff00;
    this->f0x10_64 = 1;
    *(uint128_u *)((void *)this + 40) = insert128(v2, 0, 0, 64);
    this->f0x38_64 = 0;
    this->f0x40_32 = v1;
    v3 = *(uint128_u *)&g_1422b1540;
    this->f0x50_64 = 0;
    this->vt = (void *)&g_141d26b08;
    *(uint128_u *)((void *)this + 24) = v3;
    this->f0x58_32 = 0x3ba3d70a;
    return this;
}
