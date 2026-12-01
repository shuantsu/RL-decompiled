/* sub_141902e80 @ 0x141902e80
 * 44 bytes, 4 blocks, 12 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141902e80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x178_64 */

// 0x141902e80 sub_141902e80 (44 bytes)
// likely: the result (heuristic)
int32_t sub_141902e80(struct class_1420a1c48 *this)
{
    uint32_t v1, v2, v3;

    if (this->f0x24_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint8_t *)(((uint64_t)v2 << 5) + this->f0x178_64 + 24) = 0;
            v2 = v3;
        } while (v2 < this->f0x24_32);
        v1 = v3;
    }
    return v1;
}
