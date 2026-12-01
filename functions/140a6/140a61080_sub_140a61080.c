/* sub_140a61080 @ 0x140a61080
 * 785 bytes, 49 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a610b6 sub_140a5a8f0
 *   0x140a6114f memmove (import)
 *   0x140a61193 sub_140a60a90
 *   0x140a61299 sub_1402d85e0
 *   0x140a612e8 memcpy (import)
 *   0x140a612fc sub_1402d7bd0
 *   0x140a61322 sub_140324c10
 *   0x140a61354 sub_1405c46f0
 *   0x140a6135c sub_140a60360
 *   0x140a6137f (indirect)
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501e28 g_142501e28 read 8
 *   0x142501e30 g_142501e30 read 4
 *   0x142501e48 g_142501e48 read 8
 *   0x142501e50 g_142501e50 read 4
 * class: class_141d26e00 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a61080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5cb0_64, f0x5cd0_64, f0x5ce0_32, f0x5ce4_32 */

struct s_140a61080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a61080_33 * */
    uint64_t f0x10_64; /* struct s_140a61080_34 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[116];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[96];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61080_1) == 304, "");

struct s_140a61080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61080_32) == 52, "");

struct s_140a61080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61080_33) == 145, "");

struct s_140a61080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61080_34) == 276, "");

struct s_140a61080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61080_35) == 16, "");

// 0x140a61080 sub_140a61080 (785 bytes)
// likely: that there is no result (heuristic)
void sub_140a61080(struct class_141d26e00 *this, struct s_140a61080_1 *a2)
{
    uint64_t v1, v12, v17, v20, v24, v25, v26, v30, v37, v38;
    struct s_140a61080_32 *v2;
    int32_t v3, v5, v8, v11, v15, v16, v18, v19, v21, v22, v28, v31, v32, v35, v36, v39, v40;
    uint32_t v4, v7, v9, v23, v34;
    int64_t v6;
    void *v10, *v33;
    struct s_140a61080_33 *v13, *v41;
    struct s_140a61080_34 *v14;
    struct s_140a61080_35 *v27;
    bool v29;

    v1 = a2->f0xa8_64;
    if (v1 != 0) {
        v2 = (struct s_140a61080_32 *)sub_140a5a8f0(this, v1);
        v3 = v2->f0x8_32;
        if (v3 == 0) {
            v4 = v3;
        } else {
            v5 = 0;
            v6 = 0;
            v7 = *(uint64_u *)v2->f0x0_64 != (uint64_t)a2;
            v8 = 0;
            do {
                v6 = v6 + 1;
                v9 = v5 + 1;
                if (v6 < v3) {
                    v10 = (void *)(v2->f0x0_64 + (v6 << 3));
                    while (v7 == (*(uint64_u *)v10 != (uint64_t)a2)) {
                        v9 = v9 + 1;
                        v6 = v6 + 1;
                        if (v6 >= v3) break;
                        v10 = v10 + 8;
                    }
                }
                v11 = v9 - v5;
                if (v7 == 0) goto continue_b11;
                if (v8 != v5) {
                    v12 = v2->f0x0_64;
                    memmove(v12 + ((int64_t)v8 << 3), v12 + ((int64_t)v5 << 3), (int64_t)v11 << 3) /* likely */;
                }
                v8 = v8 + v11;
            continue_b11:
                v5 = v9;
                v7 = v7 ^ 1;
            } while (v6 < v3);
            v2->f0x8_32 = v8;
            v4 = v8;
        }
        if (v2->f0x30_32 == 0 && v4 == 0) {
            sub_140a60a90((void *)this + 0x6088, a2->f0xa8_64);
        }
    }
    v13 = (struct s_140a61080_33 *)a2->f0x8_64;
    if (v13 != NULL) {
        v14 = (struct s_140a61080_34 *)a2->f0x10_64;
        if (v14 != NULL && (v13->f0x90_8 & 0x20) != 0) {
            v15 = v14->f0x110_32;
            if (v15 >= 0 && v15 < *(int32_u *)&g_142501e30) {
                *(uint32_u *)((int64_t)v15 * 96 + *(uint64_u *)&g_142501e28 + 84) = 1;
            }
        }
    }
    v16 = *(uint32_u *)&g_142501e50;
    if (v16 >= 1) {
        v17 = 0;
        v18 = 0;
        v19 = v16;
        do {
            v20 = v17 + *(uint64_u *)&g_142501e48;
            if ((uint64_t)a2 == *(uint64_u *)v20) {
                *(uint64_u *)v20 = 0;
                v19 = *(uint32_u *)&g_142501e50;
            }
            v21 = v18 + 1;
            v17 = v17 + 8;
            v18 = v21;
        } while (v18 < v19);
    }
    v22 = a2->f0x30_32;
    if ((int32_t)this->f0x5ce4_32 < 1) {
        v23 = 0xffffffff;
    } else {
        v23 = this->f0x5ce0_32;
    }
    *(uint32_u *)(this->f0x5cb0_64 + ((int64_t)v22 << 3)) = v23;
    this->f0x5ce4_32 = this->f0x5ce4_32 + 1;
    this->f0x5ce0_32 = v22;
    v24 = this->f0x5cd0_64;
    v25 = ((v24 == 0 ? (uint64_t)this + 0x5cc0 : 0) | v24) + ((int64_t)(v22 / 32) << 2);
    *(uint32_u *)v25 = *(uint32_u *)v25 & ~((uint32_t)1 << ((uint8_t)v22 & 0x1f));
    v26 = a2->f0x110_64;
    if (v26 != 0) {
        v27 = (struct s_140a61080_35 *)sub_1402d85e0(a2->f0x128_64 + 0x60d8, v26);
        v28 = v27->f0x8_32;
        if (v28 < 1) {
            v29 = v28 == 0;
        } else {
            v30 = 0;
            v31 = 0;
            v32 = v28;
            do {
                v33 = (void *)v27->f0x0_64;
                if (*(uint64_u *)(v33 + v30) != (uint64_t)a2) goto continue_b40;
                v30 = v30 - 8;
                v34 = v31 - 1;
                v35 = v32 - v31 - 1;
                v36 = v35 > 0 ? 1 : v35;
                if (v36 != 0) {
                    memcpy(v33 + ((int64_t)v31 << 3), v33 + ((int64_t)(v32 - v36) << 3), (int64_t)v36 << 3, v33) /* likely */;
                }
                v27->f0x8_32 = v27->f0x8_32 - 1;
                v37 = sub_1402d7bd0(v27->f0x8_32, v27->f0xc_32, 8);
                if ((uint32_t)v37 == v27->f0xc_32) {
                    v31 = v34;
                    goto continue_b40;
                }
                v27->f0xc_32 = v37;
                v38 = v27->f0x0_64;
                if (v38 != 0 || (int32_t)v37 >= 1) {
                    v27->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
                    v31 = v34;
                } else {
                    v31 = v34;
                }
            continue_b40:
                v39 = v27->f0x8_32;
                v40 = v31 + 1;
                v30 = v30 + 8;
                v31 = v40;
                v32 = v39;
            } while (v31 < v32);
            v29 = v39 == 0;
        }
        if (v29) {
            sub_1405c46f0(a2->f0x128_64 + 0x60d8, a2->f0x110_64);
        }
    }
    sub_140a60360(a2);
    v41 = (struct s_140a61080_33 *)a2->f0x8_64;
    if (v41 != NULL) {
        VCALL(v41, 0)(v41, 1) /* likely */;
    }
    a2->f0x8_64 = 0;
    return;
}
