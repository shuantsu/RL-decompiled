/* sub_14163e670 @ 0x14163e670
 * 78 bytes, 7 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420549c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14163e670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_64, f0x60_64 */

// 0x14163e670 sub_14163e670 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_14163e670(struct class_1420549c8 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x54_32;
    if (v1 != 0 && this->f0x50_32 >= v1) {
        return 0;
    }
    v2 = this->f0x58_64;
    v3 = a3 / 10;
    if (v2 < v3) {
        v2 = (uint32_t)v3;
    }
    if (v2 != 0) {
        v4 = v2 - this->f0x60_64 + a2;
        return v4 - v4 % v2;
    }
    return 0;
}
