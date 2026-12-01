/* sub_141957c10 @ 0x141957c10
 * 157 bytes, 9 blocks, 49 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141957c10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_8, f0x30_64, f0x40_64, f0x48_32 */

// 0x141957c10 sub_141957c10 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_141957c10(struct class_1420a47f8 *this, uint32_t a2)
{
    uint32_t v1, v2;

    if ((a2 & 0x3c0000) != 0x280000) {
        return 0;
    }
    v1 = a2 & 0x3ffff;
    v2 = this->f0x10_32;
    if (v1 >= this->f0x18_32 * v2) {
        return 0;
    }
    if (v1 >> 5 >= this->f0x48_32) {
        return 0;
    }
    if ((*(uint32_u *)(this->f0x40_64 + ((uint64_t)v1 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (this->f0x14_32 != 1) {
            return ((v2 - 1) & (uint64_t)v1) * 1136 + *(uint64_u *)(this->f0x30_64 + ((uint64_t)v1 >> (this->f0x1c_8 & 0x3f) << 3));
        }
        return (uint64_t)v1 * 1136 + *(uint64_u *)this->f0x30_64;
    }
    return 0;
}
