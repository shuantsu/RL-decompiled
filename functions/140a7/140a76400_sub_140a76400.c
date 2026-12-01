/* sub_140a76400 @ 0x140a76400
 * 2082 bytes, 65 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a76440 sub_140579ab0
 *   0x140a764ac sub_14057a570
 *   0x140a76501 sub_140458f00
 *   0x140a7650d sub_140579ab0
 *   0x140a76537 (indirect)
 *   0x140a76551 (indirect)
 *   0x140a76566 (indirect)
 *   0x140a76580 (indirect)
 *   0x140a765b5 (indirect)
 *   0x140a765c6 (indirect)
 *   0x140a765d2 (indirect)
 *   0x140a76604 (indirect)
 *   0x140a76648 sub_140550340
 *   0x140a76655 atexit
 *   0x140a7666c (indirect)
 *   0x140a76672 sub_14041a690
 *   0x140a7668b (indirect)
 *   0x140a766cf sub_140550340
 *   0x140a766dc atexit
 *   0x140a766f3 (indirect)
 *   0x140a766ff sub_140498d70
 *   0x140a7677f sub_140498d70
 *   0x140a76822 sub_14057d9c0
 *   0x140a7682e (indirect)
 *   0x140a76854 sub_140579ab0
 *   0x140a76878 sub_1405778a0
 *   0x140a768cb (indirect)
 *   0x140a768da sub_1405778a0
 *   0x140a768f4 sub_1404301c0
 *   0x140a76902 sub_1405778a0
 *   0x140a7691c sub_1404301c0
 *   0x140a76949 (indirect)
 *   0x140a76957 sub_140579ab0
 *   0x140a769dc sub_140583e80
 *   0x140a769f9 sub_14041a810
 *   0x140a76a0a sub_1405778a0
 *   0x140a76a11 sub_14041a910
 *   0x140a76a22 sub_14041a810
 *   0x140a76a33 sub_1405778a0
 *   0x140a76a51 sub_14040f2f0
 *   0x140a76a75 (indirect)
 *   0x140a76a81 (indirect)
 *   0x140a76b09 sub_14041a910
 *   0x140a76b1a sub_1405778a0
 *   0x140a76b35 sub_14040f2f0
 *   0x140a76b4d (indirect)
 *   0x140a76b59 (indirect)
 *   0x140a76bd8 sub_140a74970
 *   0x140a76bf0 (indirect)
 * structure: 33 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b87290 g_141b87290 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2080 g_1422c2080 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422f60b0 g_1422f60b0 addr
 *   0x1422f61b0 g_1422f61b0 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   (8 more)
 * interface:
 *   signature: void sub_140a76400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r13, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a76400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a76400_32 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[828];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[380];
    uint32_t f0x54c_32;
    uint32_t f0x550_32;
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_1) == 1368, "");

struct s_140a76400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[208];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[36];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_0) == 332, "");

struct s_140a76400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_32) == 88, "");

struct s_140a76400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a76400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_34) == 76, "");

struct s_140a76400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[182];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_35) == 292, "");

struct s_140a76400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_36) == 200, "");

struct s_140a76400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76400_37) == 808, "");

// 0x140a76400 sub_140a76400 (2082 bytes)
// likely: that there is no result (heuristic)
void sub_140a76400(struct s_140a76400_0 *a1, struct s_140a76400_1 *a2, uint32_t a3)
{
    struct s_140a76400_32 *v1;
    uint32_t v2, v18, v22, v28, v31, v37, v40, v44, v50, v51, v67, v68;
    uint128_t v3, v4, v56, v57, v58, v59, v60, v61, v62, v63, v66, v73, v74, v75;
    void *v5, *v7, *v8, *v10, *v11, *v12, *v14, *v16, *v19, *v21, *v23, *v26, *v29, *v35, *v38, *v42,
        *v45, *v48, *v52, *v54, *v69, *v71, *v76;
    uint64_t v6, v9, v13, v15, v17, v20, v27, v36, v46, v49, v53, v55, v64, v65, v70, v72;
    struct s_140a76400_33 *v24;
    int32_t v25, v30, v34, v39;
    struct s_14057d9c0_2 *v32;
    struct s_140a76400_34 *v33;
    struct s_140a76400_35 *v41;
    uint16_t v43;
    bool v47;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[16];

    if (a2->f0x54c_32 != 0) {
        if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0 || a3 != 0) {
            if (*(uint32_u *)(a2->f0x10_64 + 84) == 0) {
                return;
            }
        }
    }
    v1 = (struct s_140a76400_32 *)a2->f0x10_64;
    if (v1->f0x4c_32 == 0) {
        return;
    }
    *(uint64_u *)local_70 = 0;
    v2 = v1->f0x28_64;
    *(uint64_u *)&local_70[8] = v2 & 0x8000;
    v3 = *(uint128_u *)local_70;
    if ((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        sub_14057a570(a1, a2);
        return;
    }
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = v2 & 8;
    v4 = *(uint128_u *)local_70;
    if ((uint64_t)(v4 | v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        if (a2->f0x3cc_f32 > 0.0f) {
            sub_140458f00(a1, a2);
        }
    }
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0 || a1->f0x120_32 != 0 || a1->f0x148_32 != 0) {
        *(uint64_u *)local_78 = 0;
        v5 = (void *)a1->f0x18_64;
        v6 = VCALL(v5, 1)(v5) /* likely */;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 153)(v7, *(uint64_u *)v6, 0) /* likely */;
    } else {
        *(uint64_u *)local_78 = 0;
        v8 = (void *)a1->f0x18_64;
        v9 = VCALL(v8, 1)(v8) /* likely */;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 153)(v10, *(uint64_u *)v9, 0) /* likely */;
    }
    if (a1->f0x4c_32 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 176)(v11, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
        a1->f0x4c_32 = 0;
    }
    v12 = (void *)a1->f0x18_64;
    v13 = VCALL(v12, 3)(v12) /* likely */;
    v14 = (void *)a1->f0x18_64;
    v15 = VCALL(v14, 2)(v14) /* likely */;
    v16 = *(ptr_u *)&g_1424f43b0;
    v17 = *(uint64_u *)(*(uint64_u *)v16 + 744);
    ((fn_t)v17)(v16, 0, 0, v17, (uint32_t)v15, (uint32_t)v13, 0x3f800000) /* likely */;
    v18 = *(uint32_u *)&g_1424f3858;
    if (((uint8_t)v18 & 1) == 0) {
        *(uint32_u *)&g_1424f3858 = v18 | 1;
        *(uint128_u *)&g_1424f3838 = 0;
        *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
        *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
        *(uint64_u *)&g_1424f3850 = 0;
        sub_140550340(&g_1424f3828);
        atexit(sub_141a03de0);
    }
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 91)(v19, *(uint64_u *)&g_1424f3850) /* likely */;
    v20 = sub_14041a690();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 151)(v21, v20) /* likely */;
    v22 = *(uint32_u *)&g_1424f4398;
    if (((uint8_t)v22 & 1) == 0) {
        *(uint32_u *)&g_1424f4398 = v22 | 1;
        *(uint128_u *)&g_1424f4378 = 0;
        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
        *(uint64_u *)&g_1424f4390 = 0;
        sub_140550340(&g_1424f4368);
        atexit(sub_141a055d0);
    }
    v23 = *(ptr_u *)&g_1424f43b0;
    VCALL(v23, 149)(v23, *(uint64_u *)&g_1424f4390) /* likely */;
    v24 = (struct s_140a76400_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v25 = v24->f0x48_32;
    if (v25 == 0) {
        v26 = NULL;
    } else {
        v27 = v24->f0x40_64;
        v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v24 + 56 : 0) | v27) + (((uint64_t)((int64_t)v25 - 1) & 0x422f61b0) << 2));
        if (v28 == -1) {
            v26 = NULL;
        } else {
            v29 = (void *)v24->f0x0_64;
            v30 = v28;
            for (;;) {
                v26 = v29 + (int64_t)v30 * 24;
                if (*(uint64_u *)v26 == (uint64_t)&g_1422f61b0) break;
                v31 = *(uint32_u *)(v26 + 16);
                if (v31 == -1) {
                    v26 = NULL;
                    break;
                }
                v30 = v31;
            }
        }
    }
    v32 = *(ptr_u *)(v26 == NULL ? 0 : (uint64_t)v26 + 8);
    v33 = (struct s_140a76400_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v34 = v33->f0x48_32;
    if (v34 == 0) {
        v35 = NULL;
    } else {
        v36 = v33->f0x40_64;
        v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)v33 + 56 : 0) | v36) + (((uint64_t)((int64_t)v34 - 1) & 0x422f60b0) << 2));
        if (v37 == -1) {
            v35 = NULL;
        } else {
            v38 = (void *)v33->f0x0_64;
            v39 = v37;
            for (;;) {
                v35 = v38 + (int64_t)v39 * 24;
                if (*(uint64_u *)v35 == (uint64_t)&g_1422f60b0) break;
                v40 = *(uint32_u *)(v35 + 16);
                if (v40 == -1) {
                    v35 = NULL;
                    break;
                }
                v39 = v40;
            }
        }
    }
    v41 = *(ptr_u *)(v35 == NULL ? 0 : (uint64_t)v35 + 8);
    sub_14057d9c0(&g_142505890, *(uint64_u *)&g_1422f6950, v32, v41, 32, 0, 1);
    v42 = (void *)a1->f0x18_64;
    local_88 = as_u32(1.0f / as_f32((uint32_t)VCALL(v42, 4)(v42) /* likely */));
    if (a2->f0x550_32 != 0) {
        local_88 = 0x3f800000;
    }
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) != 0 && a2->f0x54c_32 != 0) {
        local_88 = 0x3f800000;
    }
    if ((v41->f0x20_8 & 1) == 0) {
        sub_1405778a0(v41);
    }
    v43 = v41->f0x122_16;
    v44 = v43 > 3 ? 4 : (uint32_t)v43;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 134)(v45, v41->f0x60_64, v41->f0x11e_16, v41->f0x120_16, v44, &local_88, 0xffffffff) /* likely */;
    }
    if ((v41->f0x20_8 & 1) == 0) {
        sub_1405778a0(v41);
    }
    sub_1404301c0(v41->f0x60_64, (void *)v41 + 292, (void *)a2 + 320, 0);
    if ((v41->f0x20_8 & 1) == 0) {
        sub_1405778a0(v41);
    }
    sub_1404301c0(v41->f0x60_64, (void *)v41 + 298, (void *)a2 + 304, 0);
    v46 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 192);
    *(uint64_u *)local_70 = v46;
    v47 = v46 == 0;
    if (!v47) {
        v48 = *(ptr_u *)&g_1424f43b0;
        VCALL(v48, 199)(v48, v46) /* likely */;
    }
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0 || a2->f0x554_32 != 0) {
        v49 = sub_14041a910();
        if ((v41->f0x20_8 & 1) == 0) {
            sub_1405778a0(v41);
        }
        sub_14040f2f0(v41->f0x60_64, (void *)v41 + 280, v49, v46, 0);
        v50 = *(uint32_u *)&g_142505ff0;
        v51 = *(uint32_u *)&g_142505fec;
        v52 = (void *)a1->f0x18_64;
        v53 = VCALL(v52, 3)(v52) /* likely */;
        v54 = (void *)a1->f0x18_64;
        v55 = VCALL(v54, 2)(v54) /* likely */;
        v56 = v_sitof32x4((uint128_t)a2->f0x8c_32);
        v57 = v_sitof32x4((uint128_t)(a2->f0x88_32 - 2));
        v58 = v_sitof32x4((uint128_t)a2->f0x84_32);
        v59 = v_sitof32x4((uint128_t)a2->f0x80_32);
        local_98 = 0;
        local_a0 = v50;
        local_a8 = v51;
        local_b0 = v53;
        local_b8 = v55;
        local_c0 = v56;
        local_c8 = v57;
        *(uint32_u *)local_d0 = v58;
        *(uint32_u *)local_d8 = v59;
        v60 = a2->f0x68_32;
        v61 = a2->f0x6c_32;
        v62 = a2->f0x78_32;
        v63 = a2->f0x7c_32;
    } else {
        *(uint32_u *)local_78 = 0;
        local_7c = 0;
        local_80 = 0;
        local_84 = 0;
        sub_140583e80(&g_1422c3e00, local_78, &local_7c, &local_80, &local_84, a2->f0x68_32, a2->f0x6c_32, a2->f0x78_32, a2->f0x7c_32);
        if (a2->f0x54c_32 == 0) {
            v64 = sub_14041a910();
            if (*(uint32_u *)&g_1422c2080 != 0) {
                v64 = sub_14041a810();
            }
            if ((v41->f0x20_8 & 1) == 0) {
                sub_1405778a0(v41);
            }
            v65 = v46;
        } else {
            v65 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 800);
            v64 = sub_14041a810();
            if ((v41->f0x20_8 & 1) == 0) {
                sub_1405778a0(v41);
            }
        }
        sub_14040f2f0(v41->f0x60_64, (void *)v41 + 280, v64, v65, 0);
        v66 = v_sitof32x4((uint128_t)a2->f0x84_32);
        v67 = *(uint32_u *)&g_142505ff0;
        v68 = *(uint32_u *)&g_142505fec;
        v69 = (void *)a1->f0x18_64;
        v70 = VCALL(v69, 3)(v69) /* likely */;
        v71 = (void *)a1->f0x18_64;
        v72 = VCALL(v71, 2)(v71) /* likely */;
        v73 = v_sitof32x4((uint128_t)a2->f0x8c_32);
        v74 = v_sitof32x4((uint128_t)a2->f0x88_32);
        v75 = v_sitof32x4((uint128_t)a2->f0x80_32);
        v63 = (uint128_t)as_u32((float)(int64_t)(uint64_t)local_84);
        v62 = (uint128_t)as_u32((float)(int64_t)(uint64_t)local_80);
        v61 = v_sitof32x4((uint128_t)local_7c);
        v60 = v_sitof32x4((uint128_t)*(uint32_u *)local_78);
        local_98 = 0;
        local_a0 = v67;
        local_a8 = v68;
        local_b0 = v70;
        local_b8 = v72;
        local_c0 = v73;
        local_c8 = v74;
        *(uint32_u *)local_d0 = v66;
        *(uint32_u *)local_d8 = v75;
    }
    sub_140a74970(v60, v61, v62, v63, *(uint64_u *)local_d8, *(uint64_u *)local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98);
    if (v47) {
        return;
    }
    v76 = *(ptr_u *)&g_1424f43b0;
    VCALL(v76, 225)(v76, v46) /* likely */;
    return;
}
