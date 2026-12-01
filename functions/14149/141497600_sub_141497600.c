/* sub_141497600 @ 0x141497600
 * 904 bytes, 40 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141497636 sub_141492790
 *   0x141497649 floor (import)
 *   0x141497661 floor (import)
 *   0x14149766d sub_141397580
 *   0x141497723 sub_1414915e0
 *   0x14149774a sub_1414985b0
 *   0x1414977a0 sub_141494610
 *   0x1414977bf sub_1414525c0
 *   0x14149780e sub_141452520
 *   0x141497848 sub_14137fa90
 *   0x141497855 sub_141498380
 *   0x141497931 sub_1414985b0
 *   0x141497944 sub_141494610
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ad40 g_14200ad40 read|addr|indexed 2
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141497600(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (a call without a summary may also read rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x84_32, f0x88_32, f0x8c_32, f0xa0_8, f0xa0_16 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141497600_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497600_32) == 8, "");

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_141497600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497600_33) == 12, "");

struct s_141497600_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497600_34) == 64, "");

// 0x141497600 sub_141497600 (904 bytes)
// likely: that there is no result (heuristic)
void sub_141497600(struct class_142016660 *this, float a2, float a3, uint8_t a4)
{
    struct s_141497600_32 *v1;
    float v2, v3, v7, v9;
    uint64_t v4, v13, v19, v20, v21, v25, v27, v30, v31;
    uint8_t v5, v6, v11;
    uint32_t v8;
    uint16_t v10, v14, v15, v24, v26, v28, v29;
    struct class_142016588 *v12;
    struct s_141497600_33 *v16;
    int64_t v17;
    struct s_141497600_34 *v18;
    void *v22, *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    if ((a4 & 1) == 0) {
        return;
    }
    v1 = (struct s_141497600_32 *)sub_141492790(this->f0x10_64);
    v2 = (float)as_f64((uint64_t)floor((double)(a2 - v1->f0x0_f32)) /* likely */);
    v3 = (float)as_f64((uint64_t)floor((double)(a3 - v1->f0x4_f32)) /* likely */);
    v4 = sub_141397580();
    v5 = 0;
    v6 = 0;
    v7 = this->f0x84_f32;
    v8 = v4 / 1000;
    if (f32_unordered(v7, v2)) {
        this->f0xa0_16 = this->f0xa0_16 & 0xfdff;
    } else if (f32_lessgreater(v7, v2)) {
        this->f0xa0_16 = this->f0xa0_16 & 0xfdff;
    } else {
        v9 = this->f0x88_f32;
        if (f32_unordered(v9, v3)) {
            this->f0xa0_16 = this->f0xa0_16 & 0xfdff;
        } else if (f32_lessgreater(v9, v3)) {
            this->f0xa0_16 = this->f0xa0_16 & 0xfdff;
        } else if (v8 > this->f0x8c_32 + 300) {
            this->f0xa0_16 = this->f0xa0_16 & 0xfdff;
        } else {
            v10 = this->f0xa0_16;
            v11 = (uint8_t)(v10 >> 9) & 1;
            this->f0xa0_16 = v10 | 0x200;
            v5 = v11 == 0;
            v6 = v11 != 0;
        }
    }
    v12 = (struct class_142016588 *)this->f0x10_64;
    this->f0x84_f32 = v2;
    this->f0x88_f32 = v3;
    this->f0x8c_32 = v8;
    v13 = sub_1414915e0(v12, v2, v3);
    if (v13 == -1) {
        return;
    }
    sub_1414985b0(this, v13, (this->f0xa0_8 >> 1) & 1);
    v14 = this->f0xa0_16;
    if ((((uint8_t)v14 >> 1) & 1) == 0) {
        return;
    }
    if ((((uint8_t)v14 >> 5) & 1) != 0) {
        return;
    }
    v15 = v14 | 0x20;
    this->f0xa0_16 = v15;
    if (v5 != 0 || v6 != 0) {
        sub_1414525c0(*(uint64_u *)(this->f0x10_64 + 16), &local_60, v13, &local_68);
        v16 = (struct s_141497600_33 *)local_60;
        if (v16 == NULL) {
            return;
        }
        v17 = local_58;
        if (v17 < 0) {
            return;
        }
        if (v17 >= (int32_t)v16->f0x8_32) {
            return;
        }
        v18 = *(ptr_u *)(v16->f0x0_64 + (v17 << 3));
        v19 = sub_141452520(v18);
        v20 = local_68;
        if (v5 == 0) {
            v20 = v19;
            v21 = 0;
        } else {
            v22 = (void *)v18->f0x0_64;
            if (v20 == 0) {
                v21 = v20;
            } else {
                v23 = v22 + ((v20 - 1) << 1);
                v21 = v20;
                for (;;) {
                    v24 = *(uint16_u *)v23;
                    if ((uint32_t)sub_14137fa90(v24) != 0) break;
                    if ((uint32_t)sub_141498380(v24) == 0) break;
                    v25 = v21 - 1;
                    if (v21 == 1) {
                        v21 = v25;
                        break;
                    }
                    v23 = v23 - 2;
                    v21 = v25;
                }
            }
            if (v20 < v19) {
                for (;;) {
                    v26 = *(uint16_u *)(v22 + (v20 << 1));
                    v27 = (uint64_t)v26 >> 8 << 1;
                    v28 = *(uint16_u *)(g_14200be40 + v27);
                    if (v28 != 0 && (v28 == 1 || ((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v26 >> 4) & 0xf) + v28) << 1)) >> ((uint32_t)v26 & 0xf)) & 1)) break;
                    v29 = *(uint16_u *)(g_14200ad40 + v27);
                    if (v29 == 0 || (v29 != 1 && !(((uint32_t)*(uint16_u *)(g_14200ad40 + ((uint64_t)((((uint32_t)v26 >> 4) & 0xf) + v29) << 1)) >> ((uint32_t)v26 & 0xf)) & 1))) break;
                    v20 = v20 + 1;
                    if (v20 >= v19) break;
                }
            }
        }
        v30 = v18->f0x38_64;
        v31 = v20 + v30;
        sub_1414985b0(this, v31, (this->f0xa0_8 >> 1) & 1);
        sub_141494610(this->f0x10_64, v30 + v21, v31, 1);
    } else if ((((uint8_t)v15 >> 6) & 1) == 0) {
        sub_141494610(this->f0x10_64, v13, v13, 1);
    }
    return;
}
