/* sub_14134dfe0 @ 0x14134dfe0
 * 67 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e48758 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14134dfe0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x54_32, f0x58_32, f0x5c_32 */

// 0x14134dfe0 sub_14134dfe0 (67 bytes)
// likely: the result (heuristic)
uint64_t sub_14134dfe0(struct class_141e48758 *this)
{
    uint64_t v1;
    uint32_t ret_addr; // in the caller's frame: entry sp + 0

    if (this->f0x5c_32 != 0) {
        v1 = this->f0x40_64;
        this->f0x40_64 = 0xffffffffffffffff;
        this->f0x48_64 = v1;
        return v1;
    }
    if (this->f0x48_64 != 0) {
        ret_addr = ret_addr;
        this->f0x40_64 = this->f0x48_64;
        this->f0x58_32 = 1;
        this->f0x48_64 = 0;
    }
    return (this->f0x54_32 << 1) + this->f0x38_64;
}
