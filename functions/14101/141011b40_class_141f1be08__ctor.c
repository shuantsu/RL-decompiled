/* class_141f1be08::class_141f1be08 @ 0x141011b40
 * name: class_141f1be08::class_141f1be08 (vtable); C name class_141f1be08__ctor
 * 174 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011b61 class_141f1cea8::class_141f1cea8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1be08 g_141f1be08 stored
 * constructor candidate of class_141f1be08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1be08__ctor(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1be08; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_16, f0x30_64, f0x38_64, f0x40_16, f0x48_64, f0x50_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32, f0x94_8 */

// 0x141011b40 class_141f1be08__ctor (174 bytes)
// likely: the result (heuristic)
struct class_141f1be08 *class_141f1be08__ctor(struct class_141f1be08 *this, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    class_141f1cea8__ctor((struct class_141f1cea8 *)this);
    this->vt = (void *)&g_141f1be08;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_16 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    *(uint128_u *)((void *)this + 88) = 0;
    *(uint128_u *)((void *)this + 104) = 0;
    this->f0x78_64 = 0;
    this->f0x94_8 = this->f0x94_8 & 0xfe;
    v1 = (a3 | this->f0x94_8) & 0xfd;
    this->f0x90_32 = a2;
    this->f0x94_8 = v1 | (a4 << 1);
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    return this;
}
