/* sub_1413f1670 @ 0x1413f1670
 * 1321 bytes, 88 blocks, 394 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413f16ab sub_1413742b0
 *   0x1413f16b7 sub_1413742b0
 *   0x1413f1944 sub_1413751c0
 *   0x1413f1950 sub_1413f10b0
 *   0x1413f195c sub_1413f2530
 *   0x1413f197c sub_1413f1020
 *   0x1413f1987 sub_1413f1020
 *   0x1413f1994 sub_1413f1020
 *   0x1413f19a4 sub_14135f680
 *   0x1413f19b2 sub_14135f700
 *   0x1413f19d5 sub_141375930
 *   0x1413f19ea sub_141375930
 *   0x1413f1a0c sub_1413751c0
 *   0x1413f1a1d sub_1413743d0
 *   0x1413f1a5b sub_14135f720
 *   0x1413f1a63 sub_1413f1220
 *   0x1413f1a70 sub_1413f1220
 *   0x1413f1a89 sub_14135f720
 *   0x1413f1aae sub_141375290
 *   0x1413f1abf sub_141375290
 *   0x1413f1ae4 sub_14135f680
 *   0x1413f1b27 sub_14135f700
 *   0x1413f1b35 sub_14135f720
 *   0x1413f1b5b (indirect)
 *   0x1413f1b7a (indirect)
 * structure: 42 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413f1670: likely: the text leaves out a computation its likely facts hide: add at 0x1413f193c from and at 0x1413f1934 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413f1944, 0x1413f1a0c
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f1670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f1670_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1413f1670_34 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_1) == 68, "");

struct s_1413f1670_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* struct s_1413f1670_32 * */
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_0) == 68, "");

struct s_1413f1670_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_2) == 68, "");

struct s_1413f2530_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_32) == 12, "");

struct s_1413f1670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_33) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1670_34) == 12, "");

// 0x1413f1670 sub_1413f1670 (1321 bytes)
// likely: the result (heuristic)
struct s_1413f1670_1 *sub_1413f1670(struct s_1413f1670_0 *a1, struct s_1413f1670_1 *a2, struct s_1413f1670_2 *a3)
{
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v25;
    uint16_t v2, v4, v8, v10, v13, v16, v18, v22, v23;
    uint8_t v3, v5, v6, v7, v9, v11, v12, v17, v24;
    uint32_t v14, v15, v35, v38, v42;
    int16_t v19;
    float v20, v21;
    struct s_14135f680_0 *v26;
    struct s_14135f700_0 *v27;
    struct s_1413f1670_32 *v28, *v29;
    struct s_1413f1670_33 *v30;
    struct s_14135f720_0 *v31;
    void *v32, *v36, *v37, *v39, *v40, *v41, *v43;
    struct s_1413f1670_34 *v33;
    struct s_14135f680_0 *v34;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38;
    uint16_t local_36;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = a3->f0x10_64;
    local_78 = 1;
    sub_1413742b0(&local_70, v1);
    sub_1413742b0(&local_60, v1);
    v2 = a1->f0x42_16;
    v3 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0xff000000;
    *(uint32_u *)local_3c = 0;
    local_38 = 0;
    local_36 = 0;
    if ((((uint8_t)v2 >> 4) & 1) == 0 || ((a3->f0x42_8 >> 4) & 1) == 0) {
        v4 = 0;
    } else {
        v5 = a3->f0x40_8 & 1;
        if ((a1->f0x40_8 & 1) != v5) {
            v4 = 0;
        } else {
            local_36 = 16;
            v6 = v5 != 0;
            local_38 = v6;
            v4 = 16;
            v3 = v6;
        }
    }
    if ((((uint8_t)v2 >> 5) & 1) != 0 && ((a3->f0x42_8 >> 5) & 1) != 0) {
        v7 = (a3->f0x40_8 >> 1) & 1;
        if (((a1->f0x40_8 >> 1) & 1) == v7) {
            if (((uint8_t)(v4 >> 11) & 1) != 0 && ((v3 >> 1) & 1) != v7) {
                local_48 = 0;
                v4 = v4 & 0xf7ff;
            }
            if (v7 == 0) {
                v3 = v3 & 0xfd;
            } else {
                v3 = v3 | 2;
            }
            v8 = v4 | 0x20;
            local_38 = v3;
            local_36 = v8;
            v4 = v8;
        }
    }
    if ((((uint8_t)v2 >> 6) & 1) != 0 && ((a3->f0x42_8 >> 6) & 1) != 0) {
        v9 = a3->f0x40_8;
        if (((a1->f0x40_8 ^ v9) & 4) == 0) {
            if ((v9 & 4) == 0) {
                v3 = v3 & 0xfb;
            } else {
                v3 = v3 | 4;
            }
            v10 = v4 | 0x40;
            local_38 = v3;
            local_36 = v10;
            v4 = v10;
        }
    }
    if ((uint8_t)v2 >> 7 != 0 && a3->f0x42_8 >> 7 != 0) {
        v11 = a3->f0x40_8;
        if (((a1->f0x40_8 ^ v11) & 8) == 0) {
            if ((v11 & 8) == 0) {
                v12 = v3 & 0xf7;
            } else {
                v12 = v3 | 8;
            }
            local_38 = v12;
            v13 = v4 | 0x80;
            local_36 = v13;
            v4 = v13;
        }
    }
    if ((a1->f0x42_8 & 1) == 0 || (a3->f0x42_8 & 1) == 0) {
        v14 = 0xff000000;
    } else {
        v15 = a3->f0x38_32;
        shadow_0 = v15;
        if (a1->f0x38_32 != v15) {
            v14 = 0xff000000;
        } else {
            v16 = v4 | 1;
            local_40 = v15;
            local_36 = v16;
            v14 = v15;
            v4 = v16;
        }
    }
    if (((uint8_t)(v2 >> 10) & 1) != 0 && ((uint8_t)(a3->f0x42_16 >> 10) & 1) != 0) {
        v17 = a3->f0x3b_8;
        if (a1->f0x3b_8 == v17) {
            local_40 = ((uint32_t)v17 << 24) | (v14 & 0xffffff);
            v18 = v4 | 0x400;
            local_36 = v18;
            v4 = v18;
        }
    }
    if ((((uint8_t)v2 >> 1) & 1) != 0 && ((a3->f0x42_8 >> 1) & 1) != 0) {
        v19 = a3->f0x3c_16;
        v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int16_t)a1->f0x3c_16 / 20)));
        v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v19 / 20)));
        if (!f32_unordered(v20, v21) && !f32_lessgreater(v20, v21)) {
            v22 = v4 | 2;
            *(uint16_u *)local_3c = v19;
            local_36 = v22;
            v4 = v22;
        }
    }
    if ((((uint8_t)v2 >> 3) & 1) != 0 && ((a3->f0x42_8 >> 3) & 1) != 0) {
        v23 = a3->f0x3e_16;
        if (a1->f0x3e_16 == v23) {
            local_36 = v4 | 8;
            *(uint16_u *)&local_3c[2] = v23;
        }
    }
    v24 = (uint8_t)v2 >> 2;
    if ((v24 & 1) != 0 && ((a3->f0x42_8 >> 2) & 1) != 0) {
        if ((uint32_t)sub_141373b20((a1->f0x8_64 & 0xfffffffffffffffc) + 12, (a3->f0x8_64 & 0xfffffffffffffffc) + 12, ((uint64_t)v2 & 0xffffffffffffff00) | v24, xmm2, xmm3) == 0) {
            sub_1413f2530(&local_78, sub_1413f10b0(a3));
        }
    }
    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) != 0 && ((uint8_t)(a3->f0x42_16 >> 11) & 1) != 0) {
        v25 = sub_1413f1020(a3);
        if (sub_1413f1020(a1) == v25) {
            v26 = (struct s_14135f680_0 *)sub_1413f1020(a3);
            if (v26 != NULL) {
                sub_14135f680(v26);
            }
            v27 = (struct s_14135f700_0 *)local_48;
            if (v27 != NULL) {
                sub_14135f700(v27);
            }
            local_48 = (uint64_t)v26;
            local_36 = local_36 | 0x800;
        }
    }
    if ((a1->f0x42_16 & 0x100) != 0) {
        if (sub_141375930((void *)a1 + 24) != 0 && (a3->f0x42_16 & 0x100) != 0) {
            if (sub_141375930((void *)a3 + 24) != 0) {
                if ((uint32_t)sub_141373b20((a1->f0x18_64 & 0xfffffffffffffffc) + 12, (a3->f0x18_64 & 0xfffffffffffffffc) + 12) == 0) {
                    sub_1413743d0(&local_60, (void *)a3 + 24);
                    local_36 = local_36 | 0x100;
                }
            }
        }
    }
    if (((uint8_t)(a1->f0x42_16 >> 9) & 1) != 0 && ((uint8_t)(a3->f0x42_16 >> 9) & 1) != 0) {
        v28 = (struct s_1413f1670_32 *)a1->f0x28_64;
        if (v28 != NULL) {
            v28->f0x8_32 = v28->f0x8_32 + 1;
        }
        v29 = (struct s_1413f1670_32 *)a1->f0x28_64;
        shadow_1 = (uint64_t)v29;
        if (v29 != NULL) {
            sub_14135f720(v29);
        }
        if ((uint64_t)v29 == sub_1413f1220(a3)) {
            v30 = (struct s_1413f1670_33 *)sub_1413f1220(a3);
            if (v30 != NULL) {
                v30->f0x8_32 = v30->f0x8_32 + 1;
            }
            v31 = (struct s_14135f720_0 *)local_50;
            if (v31 != NULL) {
                sub_14135f720(v31);
            }
            local_50 = (uint64_t)v30;
            local_36 = local_36 | 0x200;
        }
    }
    v32 = (void *)local_68;
    a2->f0x0_32 = 1;
    sub_141375290((void *)a2 + 8, &local_70, v32);
    sub_141375290((void *)a2 + 24, &local_60, local_68);
    v33 = (struct s_1413f1670_34 *)local_50;
    if (v33 != NULL) {
        v33->f0x8_32 = v33->f0x8_32 + 1;
        v33 = (struct s_1413f1670_34 *)local_50;
    }
    v34 = (struct s_14135f680_0 *)local_48;
    a2->f0x28_64 = (uint64_t)v33;
    if (v34 != NULL) {
        sub_14135f680(v34);
        v34 = (struct s_14135f680_0 *)local_48;
        v33 = (struct s_1413f1670_34 *)local_50;
    }
    v35 = local_40;
    a2->f0x30_64 = (uint64_t)v34;
    a2->f0x38_32 = v35;
    a2->f0x3c_16 = *(uint16_u *)local_3c;
    a2->f0x3e_16 = *(uint16_u *)&local_3c[2];
    a2->f0x40_8 = local_38;
    a2->f0x42_16 = local_36;
    if (v34 != NULL) {
        sub_14135f700(v34);
        v33 = (struct s_1413f1670_34 *)local_50;
    }
    if (v33 != NULL) {
        sub_14135f720(v33);
    }
    v36 = (void *)(local_60 & 0xfffffffffffffffc);
    v37 = v36 + 8;
    v38 = *(uint32_u *)v37;
    *(uint32_u *)v37 = v38 - 1;
    if (v38 == 1) {
        v39 = *(ptr_u *)&g_14251f348;
        VCALL(v39, 12)(v39, v36) /* likely */;
    }
    v40 = (void *)(local_70 & 0xfffffffffffffffc);
    v41 = v40 + 8;
    v42 = *(uint32_u *)v41;
    *(uint32_u *)v41 = v42 - 1;
    if (v42 == 1) {
        v43 = *(ptr_u *)&g_14251f348;
        VCALL(v43, 12)(v43, v40) /* likely */;
    }
    return a2;
}
