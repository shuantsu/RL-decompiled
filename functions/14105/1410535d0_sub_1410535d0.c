/* sub_1410535d0 @ 0x1410535d0
 * 632 bytes, 60 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105373d sub_141054de0
 *   0x1410537e8 sub_141054150
 * structure: 36 ifs, 0 switches, 9 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1e9d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410535d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_64 */

struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0xce_8, f0x128_32, f0x130_64, f0x158_64 */

struct s_1410535d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410535d0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410535d0_32) == 12, "");

struct s_1410535d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410535d0_33) == 20, "");

struct s_1410535d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410535d0_34) == 20, "");

struct s_1410535d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410535d0_35 * */
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410535d0_35) == 24, "");

// 0x1410535d0 sub_1410535d0 (632 bytes)
// likely: that there is no result (heuristic)
void sub_1410535d0(struct class_141f1e9d8 *this, struct class_141f1e9c8 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v9, v15, v16, v23;
    struct s_1410535d0_32 *v2, *v5, *v8;
    bool v3, v11;
    struct s_1410535d0_33 *v4;
    struct s_1410535d0_34 *v6;
    uint64_t v10;
    void *v12, *v18, *v19, *v20, *v24, *v25;
    uint8_t v13, v17, v21;
    struct s_1410535d0_35 *v14, *v22;
    uint64_t local_38;
    uint8_t local_30[4];

    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = this->f0x128_32;
    }
    v2 = (struct s_1410535d0_32 *)this->f0x130_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2;
        while (v5->f0x8_32 != v1) {
            v5 = (struct s_1410535d0_32 *)v5->f0x0_64;
            if (v5 == NULL) {
                v4 = NULL;
                goto L_b7;
            }
        }
        v4 = (void *)v5 + 16;
    }
L_b7:
    if (a4 != 0 && !v3) {
        while (v2->f0x8_32 != a4) {
            v2 = (struct s_1410535d0_32 *)v2->f0x0_64;
            if (v2 == NULL) goto L_b15;
        }
        if ((uint64_t)v2 != 0xfffffffffffffff0) {
            v6 = (void *)v2 + 16;
            goto L_b22;
        }
    }
L_b15:
    v7 = this->f0x128_32;
    if (v7 == 0) {
        v6 = NULL;
    } else {
        v8 = (struct s_1410535d0_32 *)this->f0x130_64;
        if (v8 == NULL) {
            v6 = NULL;
        } else {
            while (v8->f0x8_32 != v7) {
                v8 = (struct s_1410535d0_32 *)v8->f0x0_64;
                if (v8 == NULL) {
                    v6 = NULL;
                    goto L_b22;
                }
            }
            if ((uint64_t)v8 != 0xfffffffffffffff0) {
                v6 = (void *)v8 + 16;
            } else {
                v6 = NULL;
            }
        }
    }
L_b22:
    v9 = a2->f0x2c_32;
    v10 = a2->f0x30_64;
    v11 = v4 == NULL;
    if (!v11) {
        v12 = (void *)v4->f0x8_64;
        if ((uint64_t)v12 != (uint64_t)v12 + ((uint64_t)v4->f0x10_32 << 2)) {
            v13 = *(uint8_t *)local_30;
            do {
                v14 = (struct s_1410535d0_35 *)this->f0x158_64;
                v15 = *(uint32_u *)v12;
                while (v14 != NULL) {
                    if (v14->f0x8_32 != v15) goto continue_1410536d9;
                    if ((uint64_t)v14 == 0xfffffffffffffff4) break;
                    v16 = v14->f0x14_32;
                    local_38 = v14->f0xc_64;
                    *(uint32_u *)local_30 = v16;
                    v13 = v16;
                    goto L_b30;
                continue_1410536d9:
                    v14 = (struct s_1410535d0_35 *)v14->f0x0_64;
                }
                local_38 = 0;
                v17 = (v13 & 0xe1) | 1;
                *(uint8_t *)local_30 = v17;
                v13 = v17;
            L_b30:
                if ((this->f0xce_8 & 1) != 0 && (v13 & 0x10) != 0 && v6 != NULL) {
                    v18 = (void *)v6->f0x8_64;
                    v19 = v18 + ((uint64_t)v6->f0x10_32 << 2);
                    while (v18 != v19) {
                        if (*(uint32_u *)v18 == v15) goto continue_b38;
                        v18 = v18 + 4;
                    }
                }
                sub_141054de0(this, v15, &local_38, v10, v9);
            continue_b38:
                v12 = v12 + 4;
            } while ((uint64_t)v12 != v4->f0x8_64 + ((uint64_t)v4->f0x10_32 << 2));
        }
    }
    if (v6 == NULL) {
        return;
    }
    v20 = (void *)v6->f0x8_64;
    if ((uint64_t)v20 == (uint64_t)v20 + ((uint64_t)v6->f0x10_32 << 2)) {
        return;
    }
    v21 = *(uint8_t *)local_30;
    do {
        v22 = (struct s_1410535d0_35 *)this->f0x158_64;
        v23 = *(uint32_u *)v20;
        if (v22 == NULL) {
            v21 = (v21 & 0xe1) | 1;
        } else {
            while (v22->f0x8_32 != v23) {
                v22 = (struct s_1410535d0_35 *)v22->f0x0_64;
                if (v22 == NULL) {
                    v21 = (v21 & 0xe1) | 1;
                    goto L_b47;
                }
            }
            if ((uint64_t)v22 == 0xfffffffffffffff4) {
                v21 = (v21 & 0xe1) | 1;
            } else {
                v21 = v22->f0x14_32;
            }
        }
    L_b47:
        if ((v21 & 0x10) == 0) {
            sub_141054150(this, v23, a2);
        } else if (v11) {
            sub_141054150(this, v23, a2);
        } else {
            v24 = (void *)v4->f0x8_64;
            v25 = v24 + ((uint64_t)v4->f0x10_32 << 2);
            if (v24 == v25) {
                sub_141054150(this, v23, a2);
            } else {
                while (*(uint32_u *)v24 != v23) {
                    v24 = v24 + 4;
                    if (v24 == v25) {
                        sub_141054150(this, v23, a2);
                        break;
                    }
                }
            }
        }
        v20 = v20 + 4;
    } while ((uint64_t)v20 != v6->f0x8_64 + ((uint64_t)v6->f0x10_32 << 2));
    return;
}
