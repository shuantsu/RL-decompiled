/* sub_14134df60 @ 0x14134df60
 * 69 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e48758 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14134df60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x2c_32, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32 */

// 0x14134df60 sub_14134df60 (69 bytes)
// likely: the result (heuristic)
struct class_141e48758 *sub_14134df60(struct class_141e48758 *this, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x8_64 = a2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_32 = v1;
    this->f0x20_32 = 7;
    this->f0x24_64 = 1;
    this->f0x2c_32 = 1;
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_64 = (uint64_t)a3;
    this->f0x54_32 = a4;
    return this;
}
