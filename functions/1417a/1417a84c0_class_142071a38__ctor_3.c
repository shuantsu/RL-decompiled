/* class_142071a38::class_142071a38 (3) @ 0x1417a84c0
 * name: class_142071a38::class_142071a38 (3) (vtable); C name class_142071a38__ctor_3
 * 207 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc680, unwind sub_1419fc68c, unwind sub_1419fc69c
 * calls:
 *   0x1417a84ee class_142072ed0::class_142072ed0
 *   0x1417a8504 sub_141770440
 *   0x1417a8553 class_14207c950::class_14207c950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071a38 g_142071a38 stored
 * constructor candidate of class_142071a38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142071a38__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x58_64, f0x60_64, f0x88_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0x1b8_64, f0x1c0_32, f0x1f8_64 */

// 0x1417a84c0 class_142071a38__ctor_3 (207 bytes)
// likely: the result (heuristic)
struct class_142071a38 *class_142071a38__ctor_3(struct class_142071a38 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142071a38;
    class_142072ed0__ctor((struct class_142072ed0 *)((uint64_t)this + 16));
    this->f0x88_64 = 0;
    sub_141770440((void *)this + 144);
    this->f0xb8_32 = 0;
    this->f0xbc_32 = 0x7f7fffff;
    this->f0xc0_32 = 0x7f7fffff;
    this->f0xc4_32 = 0x7f7fffff;
    this->f0xc8_32 = 0xff7fffff;
    this->f0xcc_32 = 0xff7fffff;
    this->f0xd0_32 = 0xff7fffff;
    class_14207c950__ctor((struct class_14207c950 *)((uint64_t)this + 232));
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0xbf800000;
    this->f0x1f8_64 = 0;
    this->f0x8_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    return this;
}
