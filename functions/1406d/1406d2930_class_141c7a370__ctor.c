/* class_141c7a370::class_141c7a370 @ 0x1406d2930
 * name: class_141c7a370::class_141c7a370 (vtable); C name class_141c7a370__ctor
 * 195 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d29a1 sub_140942d60
 *   0x1406d29b8 sub_1406d1ce0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b9a0 g_141b8b9a0 stored
 *   0x141c7a370 g_141c7a370 stored
 * constructor candidate of class_141c7a370 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c7a370__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a370; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x128_32, f0x230_32, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x320_64, f0x340_32, f0x344_32 */

// 0x1406d2930 class_141c7a370__ctor (195 bytes)
// likely: the result (heuristic)
struct class_141c7a370 *class_141c7a370__ctor(struct class_141c7a370 *this, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141b8b9a0;
    this->f0x128_32 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    sub_140942d60((void *)this + 616);
    this->vt = (void *)&g_141c7a370;
    sub_1406d1ce0((void *)this + 632);
    this->f0x320_64 = a3;
    if (a2 == 0) {
        v1 = 0xdeaddead;
    } else {
        this->f0x344_32 = 0xffffffff;
        v1 = 0xffffffff;
    }
    this->f0x340_32 = v1;
    return this;
}
