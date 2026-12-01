/* sub_140b8e0b0 @ 0x140b8e0b0
 * 358 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d612e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b8e0b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d612e0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_32, f0x4c_32 */

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x294_32 */

struct s_140b8e0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e0b0_32) == 824, "");

// 0x140b8e0b0 sub_140b8e0b0 (358 bytes)
// likely: that there is no result (heuristic)
void sub_140b8e0b0(struct class_141d612e0 *this)
{
    uint32_t v1, v8, v9, v10, v13, v18, v20, v22, v23;
    struct class_141d5e630 *v2;
    int32_t v3, v4, v5, v6, v15, v16, v19, v21;
    uint64_t v7, v11, v12, v14, v24;
    struct s_140b8e0b0_32 *v17;

    v1 = this->f0x40_32;
    v2 = *(ptr_u *)(this->f0x38_64 + 24);
    v3 = v2->f0x288_32;
    v4 = v2->f0x28c_32;
    v5 = (int32_t)v2->f0x290_32 / v3;
    v6 = (int32_t)v2->f0x294_32 / v4;
    if (v4 < 1) {
        v7 = 0;
        this->f0x4c_32 = (uint32_t)(v7 * 3) << 1;
        return;
    }
    v8 = *(uint32_u *)&g_1423c1728;
    v9 = v3;
    v10 = 0;
    v7 = 0;
    v11 = (uint32_t)v4;
    v12 = (uint32_t)v4;
    for (;;) {
        if ((int32_t)v9 < 1) {
            v12 = v11;
            goto continue_b16;
        }
        v13 = 0;
        v14 = v9;
        do {
            if (v8 == 1) {
                v15 = v2->f0x284_32 + v10;
                v16 = v2->f0x280_32 + v13;
                v17 = *(ptr_u *)this->f0x30_64;
                v18 = v17->f0x330_32;
                v19 = v18 - 1;
                if (v16 > -1) {
                    v20 = v16 < v19 ? v16 : v19;
                } else {
                    v20 = 0;
                }
                if (v15 > -1) {
                    v21 = v17->f0x334_32 - 1;
                    v22 = v15 < v21 ? v15 : v21;
                } else {
                    v22 = 0;
                }
                if ((*(uint8_t *)((int32_t)(v18 * v22 + v20) + v17->f0x278_64) & 1) != 0) goto continue_b14;
            }
            v23 = v1 - 2;
            v7 = (uint32_t)(v7 + ((uint64_t)(v23 * v23) << 1));
            v24 = 2;
            do {
                v7 = (uint32_t)v7 - 4 + (v1 << 2);
                v24 = v24 - 1;
            } while (v24 != 0);
        continue_b14:
            v13 = v13 + v5;
            v14 = v14 - 1;
        } while (v14 != 0);
        v9 = v2->f0x288_32;
    continue_b16:
        v11 = v12 - 1;
        if (v12 != 1) {
            v10 = v10 + v6;
            v12 = v11;
        } else {
            break;
        }
    }
    this->f0x4c_32 = (uint32_t)(v7 * 3) << 1;
    return;
}
