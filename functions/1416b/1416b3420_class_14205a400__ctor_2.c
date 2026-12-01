/* class_14205a400::class_14205a400 (2) @ 0x1416b3420
 * name: class_14205a400::class_14205a400 (2) (vtable); C name class_14205a400__ctor_2
 * 330 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b347e sub_1413741b0
 *   0x1416b3541 sub_1416b3220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205a400 g_14205a400 stored
 * constructor candidate of class_14205a400 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205a400__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0x84_32, … (41 in all) */

struct class_14205a480; /* likely: a class, its layout is in types.h */

// 0x1416b3420 class_14205a400__ctor_2 (330 bytes)
// likely: the result (heuristic)
struct class_14205a400 *class_14205a400__ctor_2(struct class_14205a400 *this, struct class_14205a480 *a2)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_14205a400;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    sub_1413741b0((void *)this + 112);
    this->f0x78_64 = (uint64_t)a2;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0xe8_32 = 0x1000000;
    this->f0xd8_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x128_32 = 0x1000000;
    this->f0x118_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x110_64 = (uint64_t)&this->f0x118_64;
    this->f0x84_32 = 0x2000000;
    this->f0x88_32 = 0x2000000;
    this->f0xd4_32 = 0xffffffff;
    this->f0xfc_32 = 0;
    v1 = this->f0xf8_32;
    shadow_0 = (uint64_t)&this->f0xd8_64;
    sub_1416b3220((void *)this + 8, (void *)this + 8, &shadow_0, v1);
    this->f0xd0_32 = 0;
    this->f0x80_32 = 0;
    return this;
}
