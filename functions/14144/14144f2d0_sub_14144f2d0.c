/* sub_14144f2d0 @ 0x14144f2d0
 * 903 bytes, 70 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144f2fe sub_141373d60
 *   0x14144f351 (indirect)
 *   0x14144f387 sub_141454fb0
 *   0x14144f3cb sub_1414556f0
 *   0x14144f3d8 sub_14144edb0
 *   0x14144f47c (indirect)
 *   0x14144f492 (indirect)
 *   0x14144f4bb memmove (import)
 *   0x14144f4d5 sub_1414501f0
 *   0x14144f4ec memcpy (import)
 *   0x14144f5a2 sub_141455f20
 *   0x14144f602 sub_14144edb0
 *   0x14144f61c sub_14144f660
 *   0x14144f630 sub_141375930
 * structure: 32 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14144f2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144f2d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_14144f2d0_33 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[28];
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f2d0_0) == 65, "");

struct s_14144f2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f2d0_32) == 70, "");

struct s_14144f2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f2d0_33) == 56, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_14144f2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f2d0_34) == 68, "");

// 0x14144f2d0 sub_14144f2d0 (903 bytes)
// likely: that there is no result (heuristic)
void sub_14144f2d0(struct s_14144f2d0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14144f2d0_34 *v1;
    struct s_1413f0750_1 *v2;
    void *v3, *v11, *v13, *v19, *v21, *v28, *v30;
    int64_t v4;
    struct s_14144f2d0_32 *v5;
    uint64_t v6, v9, v10, v12, v14, v16, v17, v18, v20, v22, v23, v24, v25, v27, v29;
    uint32_t v7, v8;
    uint16_t v15;
    bool v26;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14144f2d0_34 *)a5;
    v2 = (struct s_1413f0750_1 *)a6;
    if (a3 == -1) {
        a3 = sub_141373d60(a2);
    }
    v3 = a2 + (a3 << 1);
    v4 = a1->f0x20_64 - 1;
    local_50 = (uint64_t)v3;
    if (v4 < 0 || v4 >= (int32_t)a1->f0x20_32) {
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x38_64;
        }
    }
    VCALL(a1, 2)(a1, v6, a3, a2) /* likely */;
    local_58 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (v7 != 0 || v5 == NULL) {
            v5 = (struct s_14144f2d0_32 *)sub_14144edb0(a1, v2);
            v5->f0x38_64 = v6;
            v10 = 0;
        } else {
            sub_141454fb0(v5);
            v10 = v5->f0x8_64;
            if (v10 != 0) {
                v11 = (void *)v5->f0x0_64;
                v12 = v10 - 1;
                if (v11 == NULL || v12 >= v10) {
                    v13 = NULL;
                } else {
                    v13 = v11 + (v12 << 1);
                }
                if (*(uint16_u *)v13 == 0) {
                    v10 = v12;
                }
                if (v10 != 0) goto L_b22;
            }
            if (v2 != NULL) {
                sub_1414556f0(v5, a1->f0x10_64, v2);
            }
        }
    L_b22:
        if (a4 == 0 && v8 == 13 && *(uint16_u *)a2 == 10) {
            if (a3 == 1) break;
            a3 = a3 - 1;
            a2 = a2 + 2;
        }
        if (a3 == 0) {
            v14 = 0;
        } else {
            v14 = 0;
            for (;;) {
                v15 = *(uint16_u *)(a2 + (v14 << 1));
                if (v15 == 10) {
                    v8 = v15;
                    v14 = v14 + 1;
                    goto L_b35;
                }
                if (v15 == 13 || v15 == 0) {
                    v8 = v15;
                    break;
                }
                v14 = v14 + 1;
                if (v14 >= a3) {
                    v8 = v15;
                    break;
                }
            }
        }
        if (v8 == 10) {
            v14 = v14 + 1;
        } else if (v8 == 13) {
            v14 = v14 + 1;
        }
    L_b35:
        if (v14 != 0) {
            v16 = v5->f0x8_64;
            v17 = v16 + v14;
            if (v5->f0x10_64 < v17) {
                v18 = v5->f0x0_64;
                if (v18 != 0) {
                    v19 = *(ptr_u *)&g_14251f348;
                    v20 = VCALL(v19, 11)(v19, v18, v17 << 1) /* likely */;
                } else {
                    v21 = *(ptr_u *)(a1->f0x10_64 + 48);
                    v20 = VCALL(v21, 10)(v21, v17 << 1, 0, v18) /* likely */;
                }
                v16 = v5->f0x8_64;
                v5->f0x0_64 = v20;
                v5->f0x10_64 = v16 + v14;
            }
            if (v16 != v10) {
                v22 = v5->f0x0_64;
                memmove(v22 + ((v14 + v10) << 1), v22 + (v10 << 1), (v16 - v10) << 1) /* likely */;
            }
            v23 = v5->f0x0_64;
            v5->f0x8_64 = v5->f0x8_64 + v14;
            sub_1414501f0((void *)v5 + 32, v10, v14);
            v5->f0x44_16 = v5->f0x44_16 + 1;
            v24 = v23 + (v10 << 1);
        } else {
            v24 = 0;
        }
        v25 = v14 << 1;
        memcpy(v24, a2, v25) /* likely */;
        a2 = a2 + v25;
        if (v8 == 10 || v8 == 13) {
            v26 = (a1->f0x40_8 & 2) != 0;
            if (v8 != (v26 ? (uint32_t)13 : 10)) {
                v27 = v5->f0x8_64;
                if (v27 != 0) {
                    v28 = (void *)v5->f0x0_64;
                    v29 = v27 - 1;
                    if (v28 == NULL || v29 >= v27) {
                        v30 = NULL;
                    } else {
                        v30 = v28 + (v29 << 1);
                    }
                    if (*(uint16_u *)v30 == 0) {
                        v27 = v29;
                    }
                    if (v27 != 0) {
                        *(uint16_u *)(v5->f0x0_64 + (v27 << 1) - 2) = v26 ? 13 : 10;
                    }
                }
                v8 = (a1->f0x40_8 & 2) != 0 ? (uint32_t)13 : 10;
            }
        }
        sub_141455f20(v5, a1->f0x10_64, v1, v10, 0xffffffffffffffff);
        v9 = v9 + v14;
        local_58 = v9;
        if ((uint64_t)a2 >= (uint64_t)v3) break;
        if (v8 == 0) break;
        v7 = v7 + 1;
        a3 = a3 - v14;
        v6 = v6 + (v14 + v10);
    }
    if (v8 == ((a1->f0x40_8 & 2) != 0 ? (uint32_t)13 : 10)) {
        v5 = (struct s_14144f2d0_32 *)sub_14144edb0(a1, v2);
    }
    sub_14144f660(v5, a1->f0x10_64, v1);
    if ((v1->f0x42_16 & 0x100) != 0) {
        if (sub_141375930((void *)v1 + 24) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return;
}
