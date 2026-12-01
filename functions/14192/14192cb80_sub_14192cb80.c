/* sub_14192cb80 @ 0x14192cb80
 * 2024 bytes, 42 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192cfde sub_14192faf0
 *   0x14192d003 sub_14177bcf0
 *   0x14192d08f sub_14192faf0
 *   0x14192d0b4 sub_14177bcf0
 *   0x14192d1c2 sub_1417f5e00
 *   0x14192d210 sub_1417f5e00
 *   0x14192d251 sub_141771df0
 *   0x14192d269 sub_141788780
 *   0x14192d2b9 sub_14177ad10
 *   0x14192d2c9 sub_141788780
 *   0x14192d316 sub_14194c1c0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14192cb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192cb80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14192cb80_34 * */
            uint64_t f0x8_64; /* struct s_14192cb80_33 * */
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_1) == 48, "");

struct s_14192cb80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_14192cb80_33 * */
            uint64_t f0x18_64; /* struct s_14192cb80_35 * */
            uint64_t f0x20_64; /* struct s_14192cb80_34 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[56];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[4];
            uint64_t f0x54_64;
            uint8_t _pad1_0x5c[4];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_0) == 140, "");

struct s_14192cb80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_2) == 28, "");

struct s_14192cb80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_3) == 60, "");

struct s_14192cb80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_32) == 60, "");

struct s_14192cb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_33) == 17, "");

struct s_14192cb80_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_34) == 16, "");

struct s_14192cb80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14192cb80_36 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_35) == 40, "");

struct s_14192cb80_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_36) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14192cb80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_37) == 12, "");

struct s_14177ad10_1; /* likely: accessed elsewhere (types.h) */

struct s_14192cb80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192cb80_38) == 12, "");

// 0x14192cb80 sub_14192cb80 (2024 bytes)
// likely: the result (heuristic)
int32_t sub_14192cb80(struct s_14192cb80_0 *a1, struct s_14192cb80_1 *a2, struct s_14192cb80_2 *a3, struct s_14192cb80_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v46, v54, v56, v57;
    struct s_14192cb80_32 *v12;
    struct s_14192cb80_33 *v35;
    struct s_14192cb80_34 *v36, *v44, *v67;
    struct s_14192cb80_35 *v37, *v60;
    void *v38, *v41, *v61, *v64;
    struct s_14192cb80_36 *v39;
    uint64_t v40, v42, v58, v62, v63, v65;
    uint128_t v43, v66;
    uint8_t v45;
    uint32_t v47, v48, v49, v50, v51, v52, v53, v55, v59, v69, v70, v72;
    struct s_14192cb80_37 *v68;
    struct s_14192cb80_38 *v71;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    local_138 = 0;
    a1->f0x8_32 = a1->f0x8_32 & 0xfffffff3;
    a1->f0x40_64 = 0;
    a1->f0x84_32 = a3->f0x18_32;
    v1 = a3->f0x18_f32;
    a1->f0x88_f32 = v1 * v1;
    a1->f0x48_64 = a3->f0x0_64;
    a1->f0x50_32 = a3->f0x8_32;
    a1->f0x54_64 = a3->f0xc_64;
    a1->f0x5c_32 = a3->f0x14_32;
    if (a4 != NULL) {
        v2 = a1->f0x4c_f32;
        v3 = a1->f0x48_f32;
        v4 = a1->f0x50_f32;
        v5 = v3 * a4->f0x0_f32 + v2 * a4->f0x10_f32 + v4 * a4->f0x20_f32 + a4->f0x30_f32;
        v6 = v2 * a4->f0x18_f32 + v3 * a4->f0x8_f32 + v4 * a4->f0x28_f32 + a4->f0x38_f32;
        a1->f0x4c_f32 = v3 * a4->f0x4_f32 + v2 * a4->f0x14_f32 + v4 * a4->f0x24_f32 + a4->f0x34_f32;
        a1->f0x48_f32 = v5;
        a1->f0x50_f32 = v6;
        v7 = a1->f0x58_f32;
        v8 = a1->f0x54_f32;
        v9 = a1->f0x5c_f32;
        v10 = v8 * a4->f0x0_f32 + v7 * a4->f0x10_f32 + v9 * a4->f0x20_f32 + a4->f0x30_f32;
        v11 = v7 * a4->f0x18_f32 + v8 * a4->f0x8_f32 + v9 * a4->f0x28_f32 + a4->f0x38_f32;
        a1->f0x58_f32 = v8 * a4->f0x4_f32 + v7 * a4->f0x14_f32 + v9 * a4->f0x24_f32 + a4->f0x34_f32;
        a1->f0x54_f32 = v10;
        a1->f0x5c_f32 = v11;
    }
    v12 = (struct s_14192cb80_32 *)a5;
    if (v12 != NULL) {
        v13 = v12->f0x34_f32;
        v14 = v12->f0x30_f32;
        v15 = v12->f0x38_f32;
        v16 = v12->f0x4_f32;
        v17 = v12->f0x8_f32;
        v18 = v12->f0x10_f32;
        v19 = v12->f0x20_f32;
        v20 = v12->f0x24_f32;
        v21 = v12->f0x28_f32;
        local_134 = as_u32(v16);
        local_130 = as_u32(v17);
        v22 = v12->f0x14_f32;
        v23 = v12->f0x18_f32;
        v24 = a1->f0x4c_f32;
        v25 = v12->f0x0_f32;
        v26 = a1->f0x50_f32;
        local_138 = as_u32(v13 * v16 + v14 * v25 + v15 * v17) ^ 0x80000000;
        v27 = a1->f0x48_f32;
        v28 = as_f32(as_u32(v18 * v14 + v22 * v13 + v23 * v15) ^ 0x80000000);
        v29 = v27 * v25 + v24 * as_f32(local_134) + v26 * as_f32(local_130);
        a1->f0x4c_f32 = v27 * v18 + v24 * v22 + v26 * v23 + v28;
        v30 = as_f32(as_u32(v19 * v14 + v20 * v13 + v21 * v15) ^ 0x80000000);
        a1->f0x48_f32 = v29 + as_f32(local_138);
        a1->f0x50_f32 = v27 * v19 + v24 * v20 + v26 * v21 + v30;
        v31 = a1->f0x54_f32;
        v32 = a1->f0x58_f32;
        v33 = a1->f0x5c_f32;
        v34 = v31 * v25 + v32 * as_f32(local_134) + v33 * as_f32(local_130);
        a1->f0x58_f32 = v31 * v18 + v32 * v22 + v33 * v23 + v28;
        a1->f0x54_f32 = v34 + as_f32(local_138);
        a1->f0x5c_f32 = v31 * v19 + v32 * v20 + v33 * v21 + v30;
    }
    v35 = (struct s_14192cb80_33 *)a1->f0x10_64;
    v36 = (struct s_14192cb80_34 *)a2->f0x0_64;
    a1->f0x20_64 = (uint64_t)v36;
    if (v35 != NULL) {
        if ((v35->f0x10_8 & 4) != 0 && (a1->f0x8_8 & 0x10) == 0) {
            if (v36->f0x4_32 != 0) {
                v36->f0x4_32 = 0;
            }
            v37 = (struct s_14192cb80_35 *)a1->f0x18_64;
            v38 = (void *)v37->f0x20_64;
            v39 = (struct s_14192cb80_36 *)v37->f0x18_64;
            v40 = v39->f0x4_32;
            v41 = v38 + (uint64_t)v39->f0x0_32 * 12;
            v42 = v39->f0x8_32;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v43 = sub_14192faf0((void *)a1 + 72, v41, v38 + v40 * 12, v38 + v42 * 12);
            if (!(as_f32((uint32_t)v43) >= a1->f0x88_f32)) {
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v44 = (struct s_14192cb80_34 *)a1->f0x20_64;
                if (v44->f0x4_32 == v44->f0x0_32) {
                    sub_14177bcf0(v44, 1);
                }
                *(uint32_u *)(v44->f0x8_64 + ((uint64_t)v44->f0x4_32 << 2)) = 0;
                v44->f0x4_32 = v44->f0x4_32 + 1;
            }
            return 1;
        }
    }
    v45 = a1->f0x8_32;
    if ((v45 & 2) == 0) {
        if (v36->f0x4_32 != 0) {
            v36->f0x4_32 = 0;
        }
    } else if ((v45 & 1) == 0) {
        v46 = f32_sqrt(a2->f0x28_f32);
        v47 = a2->f0x24_32;
        v48 = a1->f0x48_32;
        v49 = a1->f0x4c_32;
        v50 = a1->f0x50_32;
        v51 = a1->f0x54_32;
        v52 = a1->f0x58_32;
        v53 = a1->f0x5c_32;
        v54 = a3->f0x18_f32;
        local_108 = *(uint128_u *)&a2->f0x10_64;
        v55 = a2->f0x20_32;
        local_f0 = as_u32(v46);
        local_f8 = v55;
        local_f4 = v47;
        if (a2->f0x8_64 == (uint64_t)v35) {
            v56 = v46 - v54;
            local_11c = v48;
            local_118 = v49;
            local_114 = v50;
            local_110 = as_u32(v54);
            if (v56 >= 0.0f) {
                if (v56 * v56 >= as_f32((uint32_t)sub_1417f5e00(&local_108, &local_11c, 0))) {
                    v57 = as_f32(local_f0) - v54;
                    local_12c = v51;
                    local_128 = v52;
                    local_124 = v53;
                    local_120 = as_u32(v54);
                    if (v57 >= 0.0f) {
                        if (v57 * v57 >= as_f32((uint32_t)sub_1417f5e00(&local_108, &local_12c, 0))) {
                            if (*(uint32_u *)(a1->f0x20_64 + 4) != 0) {
                                a1->f0x8_32 = a1->f0x8_32 | 0xc;
                            }
                            return 1;
                        }
                    }
                }
            }
        } else {
            a2->f0x8_64 = (uint64_t)v35;
        }
        v58 = a1->f0x20_64 + 4;
        if (*(uint32_u *)v58 != 0) {
            *(uint32_u *)v58 = 0;
        }
        a1->f0x88_f32 = a2->f0x2c_f32 * a1->f0x88_f32;
        a2->f0x10_64 = a1->f0x48_64;
        a2->f0x18_32 = a1->f0x50_32;
        a2->f0x1c_64 = a1->f0x54_64;
        a2->f0x24_32 = a1->f0x5c_32;
        a2->f0x28_32 = a1->f0x88_32;
    } else if (v36->f0x4_32 != 0) {
        v59 = *(uint32_u *)v36->f0x8_64;
        v36->f0x4_32 = 0;
        v60 = (struct s_14192cb80_35 *)a1->f0x18_64;
        v61 = (void *)v60->f0x20_64;
        v62 = v60->f0x18_64 + (uint64_t)v59 * 12;
        v63 = *(uint32_u *)(v62 + 4);
        v64 = v61 + (uint64_t)*(uint32_u *)v62 * 12;
        v65 = *(uint32_u *)(v62 + 8);
        a1->f0x44_32 = a1->f0x44_32 + 1;
        v66 = sub_14192faf0((void *)a1 + 72, v64, v61 + v63 * 12, v61 + v65 * 12);
        if (!(as_f32((uint32_t)v66) >= a1->f0x88_f32)) {
            v67 = (struct s_14192cb80_34 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 0xc;
            if (v67->f0x4_32 == v67->f0x0_32) {
                sub_14177bcf0(v67, 1);
            }
            *(uint32_u *)(v67->f0x8_64 + ((uint64_t)v67->f0x4_32 << 2)) = v59;
            v67->f0x4_32 = v67->f0x4_32 + 1;
        }
        if ((a1->f0x8_8 & 4) != 0) {
            return 1;
        }
    }
    v68 = (struct s_14192cb80_37 *)sub_141788780(&local_11c, 0.5f, sub_141771df0((void *)a1 + 84, &local_12c, (void *)a1 + 72));
    a1->f0x60_64 = v68->f0x0_64;
    a1->f0x68_32 = v68->f0x8_32;
    v69 = a1->f0x68_32;
    a1->f0x6c_32 = a1->f0x60_32 & 0x7fffffff;
    v70 = a1->f0x64_32;
    a1->f0x74_32 = v69 & 0x7fffffff;
    a1->f0x70_32 = v70 & 0x7fffffff;
    v71 = (struct s_14192cb80_38 *)sub_141788780(&local_12c, 0.5f, sub_14177ad10((void *)a1 + 84, &local_11c, (void *)a1 + 72));
    a1->f0x78_64 = v71->f0x0_64;
    a1->f0x80_32 = v71->f0x8_32;
    v72 = a1->f0x5c_32;
    local_e8 = *(uint128_u *)&a1->f0x48_32;
    local_d8 = a1->f0x58_32;
    local_d0 = a1->f0x84_32;
    local_d4 = v72;
    sub_14194c1c0(&local_e8, (void *)a1 + 140);
    return 0;
}
