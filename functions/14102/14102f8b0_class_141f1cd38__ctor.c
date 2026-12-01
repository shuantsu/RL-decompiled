/* class_141f1cd38::class_141f1cd38 @ 0x14102f8b0
 * name: class_141f1cd38::class_141f1cd38 (vtable); C name class_141f1cd38__ctor
 * 167 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f8c0 class_141f1d9b0::class_141f1d9b0
 *   0x14102f8f9 sub_141009de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cd38 g_141f1cd38 stored
 * constructor candidate of class_141f1cd38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1cd38__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x80_32, f0xa8_64, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_32, f0xcc_16, f0xd4_32, f0xd8_8 */

// 0x14102f8b0 class_141f1cd38__ctor (167 bytes)
// likely: the result (heuristic)
struct class_141f1cd38 *class_141f1cd38__ctor(struct class_141f1cd38 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4;

    class_141f1d9b0__ctor((struct class_141f1d9b0 *)this, a2);
    this->vt = (void *)&g_141f1cd38;
    *(uint128_u *)((void *)this + 40) = 0;
    this->f0x38_64 = 0;
    v1 = (void *)this + 64;
    *(uint128_u *)v1 = 0;
    v2 = (void *)this + 80;
    *(uint128_u *)v2 = 0;
    v3 = (void *)this + 96;
    *(uint128_u *)v3 = 0;
    v4 = (void *)this + 112;
    *(uint128_u *)v4 = 0;
    this->f0x80_32 = 0;
    sub_141009de0((void *)this + 152);
    this->f0xd4_32 = this->f0xd4_32 & 0xfffffff8;
    this->f0xd8_8 = this->f0xd8_8 & 0xe0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = 0;
    this->f0xa8_64 = a3;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)v2 = 0;
    *(uint128_u *)v3 = 0;
    *(uint128_u *)v4 = 0;
    return this;
}
