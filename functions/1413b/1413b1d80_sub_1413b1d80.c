/* sub_1413b1d80 @ 0x1413b1d80
 * 56 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f818 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1413b1d80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f818; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x80_16 */

// 0x1413b1d80 sub_1413b1d80 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1413b1d80(struct class_14200f818 *this)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    *(uint16_u *)&shadow_0[1] = 0;
    this->f0x80_16 = this->f0x80_16 | 0x800;
    *(uint8_t *)shadow_0 = 0;
    *(uint8_t *)&shadow_0[3] = 255;
    this->f0x54_32 = *(uint32_u *)shadow_0;
    this->f0x80_16 = this->f0x80_16 | 0x528;
    this->f0x50_32 = 0x43700000;
    return 1320;
}
