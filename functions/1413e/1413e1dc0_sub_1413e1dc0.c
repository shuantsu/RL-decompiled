/* sub_1413e1dc0 @ 0x1413e1dc0
 * 955 bytes, 31 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1e9e sub_1413c5b40
 *   0x1413e1ecd sub_1413c5b40
 *   0x1413e1ee0 sub_141360190
 *   0x1413e1fd7 sub_1413c5b40
 *   0x1413e204e sub_14145d1b0
 *   0x1413e205b sub_14143bf90
 *   0x1413e2089 sub_1413da010
 *   0x1413e20b2 sub_14135f700
 *   0x1413e20c1 sub_14135f700
 *   0x1413e213b sub_14143c980
 *   0x1413e215b __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1413e1dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e1dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413e1dc0_0 * */
    uint8_t _pad_0x40[18];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_0) == 83, "");

struct s_1413e1dc0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_2) == 32, "");

struct s_1413e1dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_1) == 48, "");

struct s_14143c080_1; /* likely: accessed elsewhere (types.h) */

struct class_1420118b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, … (20 in all) */

struct s_1413e1dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413e1dc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_32) == 16, "");

struct s_1413e1dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e1dc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_33) == 32, "");

struct s_1413e1dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_34) == 16, "");

struct s_1413e1dc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_35) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e1dc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1dc0_36) == 129, "");

// 0x1413e1dc0 sub_1413e1dc0 (955 bytes)
// likely: the result (heuristic)
int32_t sub_1413e1dc0(struct s_1413e1dc0_0 *a1, struct s_1413e1dc0_1 *a2, struct s_1413e1dc0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1413e1dc0_0 *rbx; // = rbx at entry
    int8_t v1;
    uint32_t v2, v5, v16, v19, v21, v24, v25, v26, v27, v31, v32, v33, v37, v40;
    struct s_14143c080_1 *v3;
    struct class_1420118b0 *v4;
    struct s_1413e1dc0_0 *v6, *v13;
    uint64_t v7, v8, v9, v29, v36, v38, v39, v41;
    void *v10, *v15, *v17, *v18, *v20, *v28;
    struct s_1413e1dc0_32 *v11;
    struct s_1413e1dc0_33 *v12;
    struct s_1413e1dc0_34 *v14;
    uint128_t v22;
    struct s_1413e1dc0_35 *v23;
    uint8_t v30;
    struct s_14135f700_0 *v34;
    struct s_14135f700_0 *v35;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_78[16];
    uint8_t local_68[24];

    v1 = a1->f0x52_8;
    v2 = a4;
    v3 = (struct s_14143c080_1 *)a5;
    v4 = (struct class_1420118b0 *)a6;
    local_98 = a4;
    local_90 = (uint64_t)a2;
    if (v1 > -1) {
        v5 = 1;
    } else {
        if (a1->f0x28_64 != 0) {
            v6 = a1;
        } else {
            v6 = (struct s_1413e1dc0_0 *)a1->f0x38_64;
        }
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)local_68 = 0x3f80000000000000;
        *(uint64_u *)&local_68[8] = 0;
        if (v6 == NULL) {
            v5 = 1;
        } else {
            do {
                v7 = v6->f0x28_64;
                v8 = v7 & 0xfffffffffffff000;
                v9 = *(uint64_u *)(*(uint64_u *)(v8 + 40) + ((uint64_t)(uint32_t)((int64_t)(v7 - v8 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                v10 = (void *)(v9 + 64);
                v11 = (struct s_1413e1dc0_32 *)sub_1413c5b40(v10, 8);
                if (v11 == NULL) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_1413e1dc0_33 *)v11->f0x8_64;
                }
                if (v12 == NULL) {
                    rbx = NULL;
                } else {
                    v13 = (struct s_1413e1dc0_0 *)v12->f0x18_64;
                    rbx = (uint64_t)v13 != 2989 ? v13 : NULL;
                }
                v14 = (struct s_1413e1dc0_34 *)sub_1413c5b40(v10, 2);
                if (v14 != NULL) {
                    *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)(v14->f0x8_64 + 16);
                    v15 = (void *)(v9 + 112);
                    v16 = *(uint32_u *)v15;
                    v17 = (void *)(v9 + 116);
                    v18 = (void *)(v9 + 124);
                    v19 = *(uint32_u *)v18;
                    v20 = (void *)(v9 + 120);
                    v21 = *(uint32_u *)v20;
                    v4->f0x24_32 = *(uint32_u *)v17;
                    v22 = *(uint128_u *)local_78;
                    v4->f0x28_32 = v21;
                    v4->f0x2c_32 = v19;
                    v4->f0x20_32 = v16;
                    *(uint128_u *)((void *)v4 + 48) = v22;
                    *(uint128_u *)((void *)v4 + 64) = *(uint128_u *)local_68;
                    v4->f0x50_32 = *(uint32_u *)(v9 + 16);
                    v4->f0x54_32 = *(uint32_u *)(v9 + 20);
                    v4->f0x58_32 = *(uint32_u *)(v9 + 24);
                    v4->f0x5c_32 = *(uint32_u *)(v9 + 28);
                    v4->f0x60_32 = *(uint32_u *)(v9 + 32);
                    v4->f0x64_32 = *(uint32_u *)(v9 + 36);
                    v4->f0x68_32 = *(uint32_u *)(v9 + 40);
                    v4->f0x6c_32 = *(uint32_u *)(v9 + 44);
                    v4->f0x70_32 = a3->f0x0_32;
                    v4->f0x74_32 = a3->f0x4_32;
                    v4->f0x78_32 = a3->f0x8_32;
                    v4->f0x7c_32 = a3->f0xc_32;
                    v4->f0x80_32 = a3->f0x10_32;
                    v4->f0x84_32 = a3->f0x14_32;
                    v4->f0x88_32 = a3->f0x18_32;
                    v4->f0x8c_32 = a3->f0x1c_32;
                    v23 = (struct s_1413e1dc0_35 *)sub_1413c5b40(v10, 10);
                    if (v23 == NULL) {
                        v24 = *(uint32_u *)v18;
                        v25 = *(uint32_u *)v20;
                        v26 = *(uint32_u *)v17;
                        v27 = *(uint32_u *)v15;
                    } else {
                        v28 = (void *)v23->f0x8_64;
                        v29 = v28 == NULL ? 0 : (uint64_t)v28 + 16;
                        v24 = *(uint32_u *)(v29 + 12);
                        v25 = *(uint32_u *)(v29 + 8);
                        v26 = *(uint32_u *)(v29 + 4);
                        v27 = *(uint32_u *)v29;
                    }
                    a2 = (struct s_1413e1dc0_1 *)local_90;
                    v2 = local_98;
                    v4->f0x2c_32 = v24;
                    v4->f0x28_32 = v25;
                    v4->f0x24_32 = v26;
                    v4->f0x20_32 = v27;
                    v5 = 17;
                    goto L_b21;
                }
                sub_141360190(local_78, v9 + 16);
                if (rbx == NULL) {
                    v6 = (struct s_1413e1dc0_0 *)v6->f0x38_64;
                } else {
                    v6 = rbx;
                }
            } while (v6 != NULL);
            rbx = NULL;
            v5 = 1;
            v2 = local_98;
            a2 = (struct s_1413e1dc0_1 *)local_90;
        }
    }
L_b21:
    if (((uint8_t)v5 & 0x10) == 0) {
        v30 = (uint8_t)sub_14143bf90(a3, v3, 0);
        v31 = *(uint32_u *)(a2->f0x28_64 + (uint64_t)v2 * 20 + 12);
        if (v31 != 0) {
            *(uint128_u *)&local_68[8] = 0;
            sub_1413da010(a2, v31, local_78, 0.0);
            v32 = *(uint32_u *)&local_78[8];
            v33 = (v32 & 1) + 2;
            v34 = *(ptr_u *)&local_68[16];
            v5 = ((uint8_t)v32 & 6) != 0 ? v33 : v33 | 0x20;
            if (v34 != NULL) {
                sub_14135f700(v34);
            }
            v35 = *(ptr_u *)&local_68[8];
            if (v35 != NULL) {
                sub_14135f700(v35);
            }
        }
    } else {
        sub_14145d1b0(v4, v3);
        v30 = 1;
    }
    v36 = a1->f0x28_64;
    v37 = v30 != 0 ? v5 : v5 | 0x8000;
    if (v36 == 0) {
        v36 = *(uint64_u *)(a1->f0x38_64 + 40);
    }
    v38 = v36 & 0xfffffffffffff000;
    v39 = *(uint64_u *)((*(uint64_u *)(*(uint64_u *)(v38 + 40) + ((uint64_t)(uint32_t)((int64_t)(v36 - v38 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144) + 128;
    v40 = *(uint8_t *)v39 == 0 ? v37 : v37 | 0x100;
    v41 = sub_14143c980((uint8_t)v40);
    *(uint32_u *)((void *)v3 + ((uint64_t)((uint32_t)v41 - 1) << 2)) = a7;
    return v40;
}
