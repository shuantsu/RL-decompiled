/* sub_1410618b0 @ 0x1410618b0
 * 1119 bytes, 75 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106192c sub_141061e30
 *   0x141061a46 sub_14104e750
 *   0x141061a5a (indirect)
 *   0x141061aa5 sub_14102a010
 *   0x141061ab6 (indirect)
 *   0x141061b03 sub_140fb2a70
 *   0x141061b56 sub_141061380
 *   0x141061bbe sub_141061380
 *   0x141061c8a (indirect)
 *   0x141061cde (indirect)
 * structure: 40 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i8@rax sub_1410618b0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141061380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410618b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_1410618b0_32 * */
            uint64_t f0x18_64; /* struct s_1410618b0_33 * */
            uint64_t f0x20_64; /* struct s_141061380_1 * */
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[45];
            uint8_t f0x2d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_0) == 57, "");

struct s_141061e30_1; /* likely: accessed elsewhere (types.h) */

struct s_1410618b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410618b0_37 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_1410618b0_34 * */
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_1410618b0_36 * */
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_32) == 152, "");

struct s_1410618b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_33) == 48, "");

struct s_1410618b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410618b0_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1410618b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_34) == 24, "");

struct s_1410618b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[92];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[308];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[369];
    uint8_t f0x349_8;
    uint8_t _pad_0x34a[2];
    uint8_t f0x34c_8;
    uint8_t _pad_0x34d[11];
    uint64_t f0x358_64;
    uint8_t _pad_0x360[24];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_35) == 892, "");

struct s_1410618b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410618b0_36 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_36) == 24, "");

struct s_141061380_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb2a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1410618b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410618b0_37 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141061380_1 * */
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410618b0_37) == 26, "");

// 0x1410618b0 sub_1410618b0 (1119 bytes)
// likely: the result (heuristic)
int8_t sub_1410618b0(struct s_1410618b0_0 *a1, uint32_t a2, uint8_t a3, struct s_141061e30_1 *a4)
{
    uint8_t v1, v2, v3, v7, v10, v11, v12, v13, v22, v28, v32, v39;
    struct s_1410618b0_33 *v4, *v8, *v18, *v24, *v33, *v37, *v41;
    int32_t v5, v9;
    struct s_1410618b0_32 *v6, *v40;
    struct s_1410618b0_34 *v14, *v29;
    struct s_1410618b0_35 *v15, *v30;
    uint32_t v16, v19, v20, v34, v36;
    void *v17, *v31;
    struct s_1410618b0_36 *v21;
    struct s_1410618b0_37 *v23;
    uint64_t v25, v26, v35;
    struct s_141061380_1 *v27;
    struct s_141061380_1 *v38;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a1->f0x28_8;
    if (v1 != 144) {
        if (v1 != 128) {
            if (v1 != 254) {
                return 1;
            }
            v2 = a1->f0x38_8;
            if ((v2 & 2) != 0) {
                v3 = v2;
            } else if ((int32_t)a1->f0x34_32 >= *(uint16_u *)&g_14238fe7c) {
                v3 = v2;
            } else {
                v4 = (struct s_1410618b0_33 *)a1->f0x18_64;
                if (v4 == NULL || v4->f0x10_64 == 0 || a3 == 0) {
                    v3 = v2;
                } else {
                    sub_141061e30(a1, a4);
                    a1->f0x38_8 = a1->f0x38_8 | 2;
                    v3 = a1->f0x38_8;
                }
                v5 = a1->f0x34_32 - a2;
                a1->f0x34_32 = v5 > -1 ? v5 : 0;
            }
            if ((v3 & 2) == 0) {
                return 0;
            }
            if (a1->f0x28_8 != 254) {
                return 1;
            }
            if (a1->f0x2c_16 != 0 || (v3 & 8) != 0) {
                return 1;
            }
            v6 = (struct s_1410618b0_32 *)a1->f0x10_64;
            if (v6 == NULL) {
                return 1;
            }
            if ((v6->f0x6c_32 == 0 && v6->f0x94_32 == 0) || a1->f0x2c_16 != 0) {
                return 1;
            }
            return 0;
        }
    } else {
        v7 = a1->f0x2d_8;
        if (v7 == 0 && v7 != 0) {
            return 1;
        }
    }
    v8 = (struct s_1410618b0_33 *)a1->f0x18_64;
    if (v8 == NULL) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    if (v8->f0x10_64 == 0) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    if (a3 == 0) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    v11 = a1->f0x38_8;
    if ((v11 & 2) != 0) {
        v12 = v11;
    } else if ((int32_t)a1->f0x34_32 >= *(uint16_u *)&g_14238fe7c) {
        v12 = v11;
    } else {
        v13 = a1->f0x28_8;
        if (v13 == 128 || (v13 == 144 && a1->f0x2d_8 == 0)) {
            v14 = *(ptr_u *)(a1->f0x10_64 + 72);
            while (v14 != NULL) {
                v15 = (struct s_1410618b0_35 *)v14->f0x10_64;
                v16 = a1->f0x34_32;
                v17 = (void *)v15->f0x90_64;
                if (v17 == NULL) {
                    v15->f0x98_32 = v16;
                } else {
                    sub_14104e750(v17, v16);
                }
                v18 = (struct s_1410618b0_33 *)a1->f0x18_64;
                if ((uint8_t)VCALL(v18, 3)(v18) /* likely */ == 0) {
                    v19 = v16;
                } else {
                    v14->f0x8_32 = 3;
                    v19 = 0xffffffff;
                }
                v20 = v14->f0x8_32;
                if (v20 == 2) {
                    VCALL(v15, 5)(v15, a1->f0x20_64) /* likely */;
                } else if (v20 == 3) {
                    v15->f0x378_32 = v19;
                    shadow_0 = 0;
                    shadow_0_4 = 4;
                    sub_14102a010(v15, &shadow_0, v19 == -1);
                }
                v14 = (struct s_1410618b0_34 *)v14->f0x0_64;
            }
            v21 = *(ptr_u *)(a1->f0x10_64 + 112);
            while (v21 != NULL) {
                sub_140fb2a70(*(uint64_u *)&g_142517c30, v21->f0x10_64, a1->f0x20_64, v21->f0x8_32);
                v21 = (struct s_1410618b0_36 *)v21->f0x0_64;
            }
        }
        v22 = a1->f0x38_8 | 2;
        a1->f0x38_8 = v22;
        v12 = v22;
    }
    if ((v12 & 1) == 0) {
        if (a1->f0x28_8 != 144 || a1->f0x2d_8 == 0) {
            v23 = *(ptr_u *)(a1->f0x10_64 + 32);
            while (v23 != NULL) {
                if (v23->f0x8_32 == 1) {
                    v24 = (struct s_1410618b0_33 *)a1->f0x18_64;
                    v25 = a1->f0x28_64;
                    v26 = a1->f0x20_64;
                    v27 = (struct s_141061380_1 *)v23->f0x10_64;
                    local_60 = a1->f0x30_32;
                    v28 = v23->f0x19_8;
                    *(uint64_u *)local_68 = v25;
                    *(uint8_t *)&local_68[1] = v28;
                    *(uint8_t *)&local_68[4] = v23->f0x18_8;
                    sub_141061380(a1, v27, v26, v24->f0x10_64, (void *)v24 + 24, local_68);
                }
                v23 = (struct s_1410618b0_37 *)v23->f0x0_64;
            }
            v29 = *(ptr_u *)(a1->f0x10_64 + 72);
            while (v29 != NULL) {
                if (v29->f0x8_32 == 1) goto continue_b62;
                v30 = (struct s_1410618b0_35 *)v29->f0x10_64;
                v31 = (void *)v30->f0x1d0_64;
                if (v31 != NULL) {
                    v32 = v30->f0x349_8;
                    v33 = (struct s_1410618b0_33 *)a1->f0x18_64;
                    v34 = a1->f0x30_32;
                    *(uint64_u *)local_68 = a1->f0x28_64;
                    *(uint8_t *)&local_68[1] = v32;
                    *(uint8_t *)&local_68[4] = v30->f0x34c_8;
                    v35 = *(uint64_u *)local_68;
                    local_40 = v30->f0x358_64;
                    local_38 = v30->f0x30_32;
                    local_58 = v33->f0x10_64;
                    local_30 = a1->f0x34_32;
                    v36 = v33->f0x2c_32;
                    local_48 = v34;
                    local_28 = (uint64_t)v30;
                    local_34 = v36;
                    local_50 = v35;
                    local_2c = 3;
                    VCALL(v31, 39)(v31, &local_58, (void *)v30 + 144, 0, 1) /* likely */;
                }
            continue_b62:
                v29 = (struct s_1410618b0_34 *)v29->f0x0_64;
            }
        } else {
            v37 = (struct s_1410618b0_33 *)a1->f0x18_64;
            v38 = (struct s_141061380_1 *)a1->f0x20_64;
            sub_141061380(a1, v38, v38, v37->f0x10_64, (void *)v37 + 24, (void *)a1 + 40);
        }
        v39 = a1->f0x38_8 | 1;
        a1->f0x38_8 = v39;
        v12 = v39;
    }
    if (a1->f0x28_8 != 144 || a1->f0x2d_8 == 0) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    if ((v12 & 4) != 0) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    v40 = (struct s_1410618b0_32 *)a1->f0x10_64;
    if (v40 == NULL) {
        v9 = a1->f0x34_32 - a2;
        v10 = a1->f0x38_8 & 6;
        a1->f0x34_32 = v9 > -1 ? v9 : 0;
        return v10 == 6;
    }
    if (v40->f0x6c_32 == 0 && v40->f0x94_32 == 0) {
        v41 = (struct s_1410618b0_33 *)a1->f0x18_64;
        if ((uint8_t)VCALL(v41, 4)(v41) /* likely */ == 0) {
            a1->f0x38_8 = a1->f0x38_8 | 4;
        }
    }
    v9 = a1->f0x34_32 - a2;
    v10 = a1->f0x38_8 & 6;
    a1->f0x34_32 = v9 > -1 ? v9 : 0;
    return v10 == 6;
}
