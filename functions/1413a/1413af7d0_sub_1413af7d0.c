/* sub_1413af7d0 @ 0x1413af7d0
 * 134 bytes, 15 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413af7d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x9_8, f0xc_16, f0x18_64, f0x40_64, f0x48_64 */

// 0x1413af7d0 sub_1413af7d0 (134 bytes)
// likely: the result (heuristic)
int8_t sub_1413af7d0(struct class_14200f718 *this)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    void *v5, *v6;
    uint128_t v7;

    v1 = this->f0x40_64;
    v2 = this->f0xc_16;
    this->f0x18_64 = 0xffffffffffffffff;
    if (v2 >= v1) {
        return 0;
    }
    v3 = v2 * 24;
    v4 = 1;
    do {
        if (v2 > 15) {
            v5 = (void *)(this->f0x48_64 - 384);
        } else {
            v5 = (void *)this + 96;
        }
        v6 = v5 + v3;
        if (*(uint32_u *)v6 != 1) {
            if (v4 != 0) {
                this->f0xc_16 = this->f0xc_16 + 1;
            }
        } else {
            v7 = *(uint128_u *)(v6 + 8);
            if ((uint8_t)(v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 8) == this->f0x9_8) {
                if (v4 != 0) {
                    this->f0xc_16 = this->f0xc_16 + 1;
                }
                this->f0x18_64 = v2;
                return 1;
            }
            v4 = 0;
        }
        v2 = v2 + 1;
        v3 = v3 + 24;
    } while (v2 < v1);
    return 0;
}
