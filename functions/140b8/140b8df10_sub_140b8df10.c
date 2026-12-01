/* sub_140b8df10 @ 0x140b8df10
 * 412 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d61338 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b8df10(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_32, f0x4c_32 */

struct s_140b8df10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8df10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8df10_32) == 32, "");

struct s_140b8df10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8df10_33) == 664, "");

struct s_140b8df10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b8df10_35 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8df10_34) == 24, "");

struct s_140b8df10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8df10_35) == 824, "");

// 0x140b8df10 sub_140b8df10 (412 bytes)
// likely: that there is no result (heuristic)
void sub_140b8df10(struct class_141d61338 *this)
{
    uint32_t v1, v8, v9, v10, v13, v19, v21, v23, v24;
    struct s_140b8df10_33 *v2;
    int32_t v3, v4, v5, v6, v16, v17, v20, v22;
    uint64_t v7, v11, v12, v14, v25;
    struct s_140b8df10_34 *v15;
    struct s_140b8df10_35 *v18;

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
    v11 = (uint32_t)v4;
    v7 = 0;
    v12 = (uint32_t)v4;
    for (;;) {
        if ((int32_t)v9 < 1) {
            v12 = v11;
            goto continue_b20;
        }
        v13 = 0;
        v14 = v9;
        do {
            if (v8 == 1) {
                v15 = (struct s_140b8df10_34 *)this->f0x30_64;
                v16 = v2->f0x284_32 + v10;
                v17 = v2->f0x280_32 + v13;
                v18 = (struct s_140b8df10_35 *)v15->f0x0_64;
                v19 = v18->f0x330_32;
                v20 = v19 - 1;
                if (v17 > -1) {
                    v21 = v17 < v20 ? v17 : v20;
                } else {
                    v21 = 0;
                }
                if (v16 > -1) {
                    v22 = v18->f0x334_32 - 1;
                    v23 = v16 < v22 ? v16 : v22;
                } else {
                    v23 = 0;
                }
                if ((*(uint8_t *)((int32_t)(v19 * v23 + v21) + v18->f0x278_64) & 1) != 0 || v17 < (int32_t)v15->f0x8_32 || v17 >= (int32_t)v15->f0x10_32 || v16 < (int32_t)v15->f0xc_32 || v16 >= (int32_t)v15->f0x14_32) goto continue_b18;
            }
            v24 = v1 - 2;
            v7 = (uint32_t)(v7 + ((uint64_t)(v24 * v24) << 1));
            v25 = 2;
            do {
                v7 = (uint32_t)v7 - 4 + (v1 << 2);
                v25 = v25 - 1;
            } while (v25 != 0);
        continue_b18:
            v13 = v13 + v5;
            v14 = v14 - 1;
        } while (v14 != 0);
        v9 = v2->f0x288_32;
    continue_b20:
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
