/* class_14200e768::class_14200e768 @ 0x14139df00
 * name: class_14200e768::class_14200e768 (vtable); C name class_14200e768__ctor
 * 283 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139df1d class_142014750::class_142014750
 *   0x14139df8c (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e768 g_14200e768 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200e768 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e768__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e768; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32, f0x98_64, f0xa0_64, f0xa8_64, f0xb8_64, f0xc0_8, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_64, f0xe0_64 */

// 0x14139df00 class_14200e768__ctor (283 bytes)
// likely: the result (heuristic)
struct class_14200e768 *class_14200e768__ctor(struct class_14200e768 *this, void *a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    class_142014750__ctor((struct class_142014750 *)this, a5, a2, a4);
    v1 = (uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96;
    this->f0x70_64 = v1;
    this->f0x78_64 = v1;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0x80000000;
    this->vt = (void *)&g_14200e768;
    this->f0x98_64 = a3;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_8 = 0;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 15)(v2, this, a2) /* likely */;
    this->f0xd0_32 = 0;
    this->f0xc8_64 = (uint64_t)this + 232;
    this->f0xd4_32 = 32;
    this->f0xd8_64 = v3;
    this->f0xe0_64 = 0;
    v4 = (void *)this + 240;
    v5 = 16;
    do {
        *(uint64_u *)(v4 - 8) = this->f0xe0_64;
        *(uint64_u *)v4 = this->f0xe0_64;
        v4 = v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    this->f0x20_64 = (uint64_t)this;
    this->f0x88_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    return this;
}
