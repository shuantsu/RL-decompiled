/* sub_1414e71a0 @ 0x1414e71a0
 * 605 bytes, 36 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e71ca sub_141533150
 *   0x1414e71de sub_141533150
 *   0x1414e7224 (indirect)
 *   0x1414e725e sub_1413c4fb0
 *   0x1414e72b0 sub_14150ed20
 *   0x1414e72c2 sub_1413c5580
 *   0x1414e72ed sub_1413cda30
 *   0x1414e7344 sub_1414e4c90
 *   0x1414e7361 (indirect)
 *   0x1414e73c3 (indirect)
 *   0x1414e73d2 sub_14150cea0
 *   0x1414e73df sub_14135f720
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414e71a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e71a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_1) == 56, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414e4c90_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e71a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_32) == 120, "");

struct s_1414e71a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1414e71a0_33 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_33) == 104, "");

struct s_1414e71a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_34) == 110, "");

struct s_1414e71a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e71a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_35) == 240, "");

struct s_1414e71a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e71a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_36) == 48, "");

struct s_1414e71a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e71a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_37) == 32, "");

struct s_1414e71a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_38) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e71a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_39) == 28, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e71a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_40) == 110, "");

struct s_1414e71a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e71a0_41) == 110, "");

struct s_14150cea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e71a0 sub_1414e71a0 (605 bytes)
// likely: that there is no result (heuristic)
void sub_1414e71a0(struct class_14201c170 *this, struct s_1414e71a0_1 *a2, struct s_1414e4c90_1 *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v12, *v18, *v25;
    uint32_t v2, v8, v17, v32;
    struct s_1414e71a0_33 *v3, *v6, *v13, *v20;
    uint64_t v4, v7, v10, v14, v16, v21, v22, v24, v27;
    struct s_1414e71a0_40 *v5;
    struct s_1414e71a0_41 *v15;
    struct s_1414e71a0_32 *v19;
    struct s_1414e71a0_34 *v23;
    struct s_1414e71a0_35 *v26;
    struct s_1414e71a0_39 *v28;
    int64_t v29;
    double v30, v31;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2 + 88;
    if (sub_141533150(v1, 0) == 0) {
        v2 = a2->f0x28_32;
        if (v2 != -1) {
            v3 = (struct s_1414e71a0_33 *)this->f0x10_64;
            v4 = v3->f0x60_64;
            if (v4 == 0) {
                v5 = NULL;
            } else {
                v6 = (struct s_1414e71a0_33 *)v3->f0x58_64;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)v6 + (v7 << 4)) == v2) break;
                    v7 = v8 + 1;
                    if (v7 >= v4) {
                        v5 = NULL;
                        goto L_b22;
                    }
                    v8 = v7;
                }
                v5 = *(ptr_u *)((void *)v6 + ((uint64_t)v8 << 4) + 8);
                if (v5 != NULL) {
                    v5->f0x8_32 = v5->f0x8_32 + 1;
                }
            }
        L_b22:
            if (v5 != NULL) {
                v9 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                v10 = VCALL(v9, 1)(v9) /* likely */;
            } else {
                v5 = (struct s_1414e71a0_40 *)sub_1414e4c90(this, a3, a2->f0x28_32);
                if (v5 == NULL) {
                    return;
                }
                v11 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                v10 = VCALL(v11, 1)(v11) /* likely */;
            }
        } else {
            v5 = (struct s_1414e71a0_40 *)sub_1413cda30(a2->f0x30_64, this->f0x10_64);
            if (v5 == NULL) {
                v10 = 0;
            } else {
                v5->f0x8_32 = v5->f0x8_32 + 1;
                if (v5 != NULL) {
                    v12 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                    v10 = VCALL(v12, 1)(v12) /* likely */;
                } else {
                    v10 = 0;
                }
            }
        }
        v13 = (struct s_1414e71a0_33 *)this->f0x10_64;
        v14 = v13->f0x60_64;
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v13 = (struct s_1414e71a0_33 *)v13->f0x58_64;
            v16 = 0;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v13 + (v16 << 4)) == 0) break;
                v16 = v17 + 1;
                if (v16 >= v14) {
                    v15 = NULL;
                    goto L_b33;
                }
                v17 = v16;
            }
            v15 = *(ptr_u *)((void *)v13 + ((uint64_t)v17 << 4) + 8);
        }
    L_b33:
        v18 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
        sub_14150cea0(VCALL(v18, 30)(v18, v13, v14) /* likely */, v10 == 0 ? 0 : v10 + 8, a4);
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
    } else {
        v19 = (struct s_1414e71a0_32 *)sub_141533150(v1, 0);
        v20 = (struct s_1414e71a0_33 *)this->f0x10_64;
        v21 = v20->f0x60_64;
        if (v21 == 0) {
            v22 = 0;
            v23 = NULL;
        } else {
            v20 = (struct s_1414e71a0_33 *)v20->f0x58_64;
            v24 = 0;
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v20 + (v24 << 4)) == 0) break;
                v24 = (uint32_t)v22 + 1;
                if (v24 >= v21) {
                    v23 = NULL;
                    v22 = v24;
                    goto L_b6;
                }
                v22 = v24;
            }
            v23 = *(ptr_u *)((void *)v20 + ((uint64_t)(uint32_t)v22 << 4) + 8);
        }
    L_b6:
        v25 = (void *)v23 + ((uint64_t)v23->f0x6d_8 << 2);
        v26 = (struct s_1414e71a0_35 *)VCALL(v25, 30)(v25, v22, v20) /* likely */;
        v27 = *(uint64_u *)a4 & 0xfffffffffffffffc;
        v28 = (struct s_1414e71a0_39 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v26->f0xe8_64 + 40) + 24) + 1560), v27 + 12, *(uint64_u *)v27 & 0x7fffffffffffffff);
        shadow_1 = (uint64_t)v28;
        v28->f0x18_32 = v28->f0x18_32 + 1;
        v29 = a5;
        v30 = (double)v29;
        if (v29 > -1) {
            v31 = v30;
        } else {
            v31 = v30 + 1.8446744073709552e19;
        }
        if (0.0 > v19->f0x70_f64) {
            v19->f0x70_64 = 0;
        }
        v19->f0x68_f64 = v31;
        v19->f0x70_f64 = v31 + v19->f0x70_f64;
        sub_14150ed20(v19, v26, &shadow_1);
        v32 = v28->f0x18_32;
        v28->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            sub_1413c5580(v28);
        }
    }
    return;
}
