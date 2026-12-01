/* sub_14137b120 @ 0x14137b120
 * 39 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14137b120(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14137b120 sub_14137b120 (39 bytes)
// likely: the result (heuristic)
int8_t sub_14137b120(struct class_14200fd78 *this)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    bool v4;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    for (;;) {
        v3 = this->f0x8_32;
        v4 = (uint32_t)v2 == v3;
        this->f0x8_32 = v4 ? (uint32_t)(v2 + 1) : v3;
        if (v4) break;
        v5 = this->f0x8_32;
        if (v5 == 0) {
            return 0;
        }
        v2 = v5;
    }
    return 1;
}
