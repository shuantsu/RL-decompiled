/* sub_140f14230 @ 0x140f14230
 * 2669 bytes, 123 blocks, 629 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f14292 sub_1406e4020
 *   0x140f142e7 sub_1406b8280
 *   0x140f144a5 sub_140324820
 *   0x140f144e5 sub_140324820
 *   0x140f14521 sub_140324c10
 *   0x140f14559 sub_1402d7bd0
 *   0x140f14580 sub_140324c10
 *   0x140f145a5 memset (import)
 *   0x140f145b9 sub_1402d3fe0
 *   0x140f14623 sub_1406b8280
 *   0x140f146e4 sub_1402d2e70
 *   0x140f1478a wcslen (import)
 *   0x140f147b3 sub_140324c10
 *   0x140f147d1 memcpy (import)
 *   0x140f14834 sub_1406b8280
 *   0x140f148fa sub_1402d2e70
 *   0x140f14962 sub_140324c10
 *   0x140f149ea sub_1402d2e70
 *   0x140f14a0f sub_1402d7bd0
 *   0x140f14a36 sub_140324c10
 *   0x140f14acd sub_1402d2e70
 *   0x140f14af2 sub_1402d7bd0
 *   0x140f14b19 sub_140324c10
 *   0x140f14b9b sub_140324c10
 *   0x140f14bc8 sub_1402d7bd0
 *   0x140f14bef sub_140324c10
 *   0x140f14c14 memset (import)
 *   0x140f14c32 sub_140ebe120
 *   0x140f14c5c sub_140ebe120
 * structure: 67 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e8fdb0 u"Latest"
 *   0x141e8fdc0 u"Avg"
 *   0x141e8fe08 u"Min"
 *   0x141e8fe10 u"Max"
 *   0x141e8fe18 u"Sum"
 *   0x141e8fe20 u"???"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e8f9b8 g_141e8f9b8 addr
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140f14230(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebe120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f14230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f14230_32 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_140f14230_32 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64; /* struct s_140f14230_37 * */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_0) == 236, "");

struct s_140f14230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f14230_33 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_32) == 196, "");

struct s_140f14230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_33) == 120, "");

struct s_140f14230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1406e4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_34) == 224, "");

struct s_1406e4020_0; /* likely: accessed elsewhere (types.h) */

struct s_140f14230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f14230_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_35) == 224, "");

struct s_140f14230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_36) == 412, "");

struct s_140f14230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_37) == 20, "");

struct s_140f14230_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f14230_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_38) == 224, "");

struct s_140f14230_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_39) == 412, "");

struct s_140f14230_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f14230_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_40) == 224, "");

struct s_140f14230_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14230_41) == 412, "");

// 0x140f14230 sub_140f14230 (2669 bytes)
// likely: that there is no result (heuristic)
void sub_140f14230(struct s_140f14230_0 *a1)
{
    struct s_140f14230_32 *v1, *v23, *v59, *v119;
    float v2, v4, v10, v13, v16, v18, v19, v20, v21, v22, v24, v26, v27, v28, v49, v53, v55, v75, v79,
        v81, v88, v89, v90, v91, v98, v99, v100, v107;
    uint128_t v3;
    struct s_140f14230_36 *v5;
    uint32_t v6, v25, v50, v76, v117, v121;
    int32_t v7, v29, v39, v40, v41, v42, v51, v67, v70, v77, v85, v86, v92, v93, v94, v101, v102, v103,
        v108, v110, v111, v112, v115, v116, v118, v120, v122;
    void *v8, *v47, *v68, *v73;
    uint64_t v9, v11, v12, v14, v30, v31, v32, v33, v34, v35, v36, v37, v38, v43, v44, v52, v54, v56,
        v60, v61, v62, v64, v65, v66, v69, v78, v80, v82, v87, v95, v96, v97, v104, v105, v106, v109,
        v113, v114;
    uint8_t v15, v57, v63, v83;
    uint16_t v17, v48, v58, v74, v84;
    struct s_140f14230_39 *v45;
    struct s_140f14230_37 *v46, *v72;
    struct s_140f14230_41 *v71;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint128_t local_c0;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    v1 = (struct s_140f14230_32 *)a1->f0x40_64;
    a1->f0x60_64 = (uint64_t)v1;
    a1->f0x68_f32 = f32_min_x86(a1->f0x68_f32, *(float_u *)(v1->f0x70_64 + 112));
    v2 = a1->f0x70_f32;
    sub_1406e4020(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 216), /*out xmm0*/ &v3);
    v4 = as_f32((uint32_t)v3) * v2;
    a1->f0x7c_f32 = v4;
    v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 216);
    v6 = v5->f0xd0_32;
    v7 = v5->f0x68_32;
    v8 = (void *)&g_141e8f9b8;
    v9 = 87;
    v10 = 0.0f;
    do {
        v8 = v8 + 2;
        if (v6 == 0) {
            if ((uint16_t)v9 < (int32_t)v5->f0x198_32) {
                v11 = (uint16_t)v9;
                if (*(uint32_u *)(v5->f0x60_64 + v11 * 24 + 12) == 0) {
                    if ((uint16_t)v9 > 31) {
                        v11 = 127;
                    }
                }
            } else {
                v11 = 127;
            }
        } else {
            v12 = sub_1406b8280((void *)v5 + 128, v9);
            if (v12 != 0) {
                v11 = *(uint16_u *)v12;
            } else {
                v11 = 127;
            }
        }
        if ((uint16_t)v11 >= v7) {
            v13 = 0.0f;
            goto continue_b14;
        }
        v14 = v5->f0x60_64 + (uint64_t)(uint16_t)v11 * 24;
        v15 = *(uint8_t *)(v14 + 16);
        if (v15 >= (int32_t)v5->f0x78_32 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v15 << 3)) == 0) {
            v13 = 0.0f;
        } else {
            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v14 + 8)));
        }
    continue_b14:
        v16 = v10 + v13;
        v17 = *(uint16_u *)v8;
        v9 = v17;
        v10 = v16;
    } while (v17 != 0);
    v18 = a1->f0x6c_f32;
    v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v16 + v16)) >> 1))) * v18;
    a1->f0x80_f32 = v19;
    v20 = v19 * 9.0f;
    a1->f0x84_f32 = v20;
    v21 = v19 * 6.0f;
    a1->f0x88_f32 = v21;
    v22 = a1->f0xa4_f32 - v21;
    a1->f0x78_f32 = v22;
    a1->f0x74_f32 = v18;
    v23 = (struct s_140f14230_32 *)a1->f0x60_64;
    v24 = *(float_u *)(v23->f0x70_64 + 116) * a1->f0x68_f32;
    v25 = -((int32_t)f32_to_i32_nearest(-0.5f - (v24 + v24)) >> 1);
    shadow_3 = v25;
    v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25)) * v18;
    a1->f0x94_f32 = v26;
    v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23->f0x90_32)) * v4;
    a1->f0x98_f32 = v27;
    v28 = v22 - v20;
    a1->f0xa0_f32 = v28;
    a1->f0x9c_f32 = v28 - v26;
    a1->f0x8c_f32 = v18 * *(float_u *)(v23->f0x70_64 + 116);
    a1->f0x90_f32 = v27 / 5.0f;
    v29 = a1->f0xc0_32;
    if ((int32_t)a1->f0xc4_32 < 0) {
        if (v29 >= 1) {
            v30 = 0;
            v31 = v29;
            do {
                v32 = a1->f0xb8_64 + v30;
                *(uint64_u *)(v32 + 8) = 0;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    *(uint64_u *)v32 = 0;
                }
                v30 = v30 + 40;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
        a1->f0xc0_32 = 0;
        if (a1->f0xc4_32 != 0) {
            a1->f0xc4_32 = 0;
            v34 = a1->f0xb8_64;
            if (v34 != 0) {
                a1->f0xb8_64 = sub_140324c10(v34, 0, 8) /* likely */;
            }
        }
    } else {
        if (v29 >= 1) {
            v35 = 0;
            v36 = v29;
            do {
                v37 = a1->f0xb8_64 + v35;
                *(uint64_u *)(v37 + 8) = 0;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    *(uint64_u *)v37 = 0;
                }
                v35 = v35 + 40;
                v36 = v36 - 1;
            } while (v36 != 0);
        }
        a1->f0xc0_32 = 0;
    }
    v39 = *(uint32_u *)(a1->f0x60_64 + 144);
    v40 = a1->f0xc0_32;
    v41 = v40 + v39;
    a1->f0xc0_32 = v41;
    v42 = a1->f0xc4_32;
    if (v41 > v42) {
        v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 40);
        a1->f0xc4_32 = v43;
        v44 = a1->f0xb8_64;
        if (v44 != 0 || (int32_t)v43 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v44, (uint32_t)(v43 * 5) << 3, 8) /* likely */;
        }
    }
    memset(a1->f0xb8_64 + (int64_t)v40 * 40, 0, (int64_t)v39 * 40) /* likely */;
    sub_1402d3fe0(a1->f0xb8_64, a1->f0x60_64 + 120);
    v45 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 216);
    v46 = (struct s_140f14230_37 *)a1->f0xb8_64;
    if (v46->f0x8_32 == 0) {
        v47 = (void *)&g_141a682c0;
    } else {
        v47 = (void *)v46->f0x0_64;
    }
    v48 = *(uint16_u *)v47;
    if (v48 == 0) {
        v49 = 0.0f;
    } else {
        v50 = v45->f0xd0_32;
        v51 = v45->f0x68_32;
        v52 = v48;
        v53 = 0.0f;
        do {
            v47 = v47 + 2;
            if (v50 == 0) {
                if ((uint16_t)v52 < (int32_t)v45->f0x198_32) {
                    if (*(uint32_u *)(v45->f0x60_64 + (uint64_t)(uint16_t)v52 * 24 + 12) == 0 && (uint16_t)v52 >= 32) {
                        v52 = 127;
                    }
                } else {
                    v52 = 127;
                }
            } else {
                v54 = sub_1406b8280((void *)v45 + 128, v52);
                if (v54 == 0) {
                    v52 = 127;
                } else {
                    v52 = *(uint16_u *)v54;
                }
            }
            if ((uint16_t)v52 >= v51) {
                v55 = 0.0f;
                goto continue_b51;
            }
            v56 = v45->f0x60_64 + (uint64_t)(uint16_t)v52 * 24;
            v57 = *(uint8_t *)(v56 + 16);
            if (v57 >= (int32_t)v45->f0x78_32 || *(uint64_u *)(v45->f0x70_64 + ((uint64_t)v57 << 3)) == 0) {
                v55 = 0.0f;
            } else {
                v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v56 + 8)));
            }
        continue_b51:
            v49 = v53 + v55;
            v58 = *(uint16_u *)v47;
            v52 = v58;
            v53 = v49;
        } while (v58 != 0);
        a1 = *(ptr_u *)shadow_0;
    }
    v46->f0x10_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v49 + v49)) >> 1))) * a1->f0x6c_f32);
    shadow_1_1 = 0xffff;
    shadow_1 = 255;
    shadow_1_3 = 255;
    sub_1402d2e70(local_d0, &shadow_1);
    *(uint128_u *)(a1->f0xb8_64 + 20) = *(uint128_u *)local_d0;
    shadow_2 = 1;
    v59 = (struct s_140f14230_32 *)a1->f0x60_64;
    if ((int32_t)v59->f0x90_32 >= 2) {
        local_d8 = 12;
        v60 = 12;
        v61 = 40;
        v62 = (uint64_t)&shadow_1;
        do {
            v63 = *(uint8_t *)(v59->f0x88_64 + v60);
            if (v63 == 0) {
                v64 = (uint64_t)u"Latest";
            } else if (v63 == 1) {
                v64 = (uint64_t)u"Avg";
            } else if (v63 == 2) {
                v64 = (uint64_t)u"Min";
            } else if (v63 == 3) {
                v64 = (uint64_t)u"Max";
            } else if (v63 == 4) {
                v64 = (uint64_t)u"Sum";
            } else {
                v64 = (uint64_t)u"\?\?\?";
            }
            v65 = v61 + a1->f0xb8_64;
            v66 = *(uint64_u *)v65;
            if (v66 != v64) {
                v67 = (uint32_t)(wcslen(v64, v62) /* likely */ + 1);
                *(uint32_u *)(v65 + 12) = v67;
                v68 = (void *)(v65 + 8);
                *(uint32_u *)v68 = v67;
                if (v66 != 0 || v67 >= 1) {
                    v69 = sub_140324c10(v66, (uint32_t)(v67 << 1), 8) /* likely */;
                    *(uint64_u *)v65 = v69;
                } else {
                    v69 = 0;
                }
                v70 = *(uint32_u *)v68;
                if (v70 != 0) {
                    memcpy(v69, v64, (int64_t)v70 << 1) /* likely */;
                }
            }
            v71 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 216);
            v72 = (struct s_140f14230_37 *)a1->f0xb8_64;
            *(ptr_u *)local_d0 = v72;
            if (v72->f0x8_32 == 0) {
                v73 = (void *)&g_141a682c0;
            } else {
                v73 = (void *)v72->f0x0_64;
            }
            v74 = *(uint16_u *)v73;
            if (v74 == 0) {
                v75 = 0.0f;
                goto continue_b91;
            }
            v76 = v71->f0xd0_32;
            v77 = v71->f0x68_32;
            v78 = v74;
            v79 = 0.0f;
            do {
                v73 = v73 + 2;
                if (v76 == 0) {
                    if ((uint16_t)v78 < (int32_t)v71->f0x198_32) {
                        if (*(uint32_u *)(v71->f0x60_64 + (uint64_t)(uint16_t)v78 * 24 + 12) == 0 && (uint16_t)v78 >= 32) {
                            v78 = 127;
                        }
                    } else {
                        v78 = 127;
                    }
                } else {
                    v80 = sub_1406b8280((void *)v71 + 128, v78);
                    if (v80 == 0) {
                        v78 = 127;
                    } else {
                        v78 = *(uint16_u *)v80;
                    }
                }
                if ((uint16_t)v78 >= v77) {
                    v81 = 0.0f;
                    goto continue_b89;
                }
                v82 = v71->f0x60_64 + (uint64_t)(uint16_t)v78 * 24;
                v83 = *(uint8_t *)(v82 + 16);
                if (v83 >= (int32_t)v71->f0x78_32 || *(uint64_u *)(v71->f0x70_64 + ((uint64_t)v83 << 3)) == 0) {
                    v81 = 0.0f;
                } else {
                    v81 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v82 + 8)));
                }
            continue_b89:
                v75 = v79 + v81;
                v84 = *(uint16_u *)v73;
                v78 = v84;
                v79 = v75;
            } while (v84 != 0);
            a1 = *(ptr_u *)shadow_0;
        continue_b91:
            *(uint32_u *)(*(uint64_u *)local_d0 + v61 + 16) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v75 + v75)) >> 1))) * a1->f0x6c_f32);
            shadow_1_1 = 0xc0c0;
            shadow_1 = 192;
            shadow_1_3 = 255;
            sub_1402d2e70(&local_c0, &shadow_1);
            *(uint128_u *)(v61 + a1->f0xb8_64 + 20) = local_c0;
            v85 = shadow_2 + 1;
            shadow_2 = v85;
            v60 = local_d8 + 12;
            local_d8 = v60;
            v59 = (struct s_140f14230_32 *)a1->f0x60_64;
            v61 = v61 + 40;
            v62 = (uint32_t)v85;
        } while (v85 < (int32_t)v59->f0x90_32);
    }
    v86 = a1->f0xd4_32;
    a1->f0xd0_32 = 0;
    if (v86 <= -1) {
        a1->f0xd4_32 = 0;
        v87 = a1->f0xc8_64;
        if (v87 != 0) {
            a1->f0xc8_64 = sub_140324c10(v87, 0, 8) /* likely */;
        }
    }
    *(uint16_u *)&shadow_0[1] = 0;
    *(uint8_t *)shadow_0 = 0;
    *(uint8_t *)&shadow_0[3] = 255;
    v88 = a1->f0x98_f32 + a1->f0xa8_f32;
    v89 = a1->f0x9c_f32;
    v90 = v89;
    while (a1->f0xa0_f32 >= v90) {
        v91 = a1->f0xa8_f32;
        *(float_u *)local_b0 = v90;
        *(float_u *)&local_b0[4] = v91;
        *(uint32_u *)&local_b0[8] = 0;
        *(float_u *)&local_b0[12] = v90;
        *(float_u *)local_a0 = v91 + a1->f0x98_f32;
        *(uint32_u *)&local_a0[4] = 0;
        sub_1402d2e70(&local_a0[8], shadow_0);
        v92 = a1->f0xd0_32;
        v93 = v92 + 1;
        a1->f0xd0_32 = v93;
        v94 = a1->f0xd4_32;
        if (v93 <= v94) goto continue_140f14a46;
        v95 = sub_1402d7bd0((uint32_t)v93, (uint32_t)v94, 40);
        a1->f0xd4_32 = v95;
        v96 = a1->f0xc8_64;
        if (v96 != 0 || (int32_t)v95 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v96, (uint32_t)(v95 * 5) << 3, 8) /* likely */;
        }
    continue_140f14a46:
        v97 = a1->f0xc8_64 + (int64_t)v92 * 40;
        *(uint128_u *)v97 = *(uint128_u *)local_b0;
        *(uint128_u *)(v97 + 16) = *(uint128_u *)local_a0;
        *(uint64_u *)(v97 + 32) = local_90;
        v98 = v90 + a1->f0x8c_f32;
        v90 = v98;
    }
    v99 = a1->f0xa8_f32;
    v100 = v99;
    while (v88 >= v100) {
        *(uint32_u *)local_b0 = a1->f0x9c_32;
        *(float_u *)&local_b0[4] = v100;
        *(uint32_u *)&local_b0[8] = 0;
        *(uint32_u *)&local_b0[12] = a1->f0xa0_32;
        *(float_u *)local_a0 = v100;
        *(uint32_u *)&local_a0[4] = 0;
        sub_1402d2e70(&local_a0[8], shadow_0);
        v101 = a1->f0xd0_32;
        v102 = v101 + 1;
        a1->f0xd0_32 = v102;
        v103 = a1->f0xd4_32;
        if (v102 <= v103) goto continue_140f14b29;
        v104 = sub_1402d7bd0((uint32_t)v102, (uint32_t)v103, 40);
        a1->f0xd4_32 = v104;
        v105 = a1->f0xc8_64;
        if (v105 != 0 || (int32_t)v104 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v105, (uint32_t)(v104 * 5) << 3, 8) /* likely */;
        }
    continue_140f14b29:
        v106 = a1->f0xc8_64 + (int64_t)v101 * 40;
        *(uint128_u *)v106 = *(uint128_u *)local_b0;
        *(uint128_u *)(v106 + 16) = *(uint128_u *)local_a0;
        *(uint64_u *)(v106 + 32) = local_90;
        v107 = v100 + a1->f0x90_f32;
        v100 = v107;
    }
    a1->f0xe8_32 = 0;
    a1->f0xe0_32 = 0;
    v108 = shadow_3;
    if (v108 > (int32_t)a1->f0xe4_32) {
        a1->f0xe4_32 = v108;
        v109 = a1->f0xd8_64;
        if (v109 != 0 || v108 >= 1) {
            a1->f0xd8_64 = sub_140324c10(v109, (uint32_t)(v108 * 40), 8) /* likely */;
        }
    }
    v110 = a1->f0xe0_32;
    v111 = v110 + v108;
    a1->f0xe0_32 = v111;
    v112 = a1->f0xe4_32;
    if (v111 > v112) {
        v113 = sub_1402d7bd0((uint32_t)v111, (uint32_t)v112, 40);
        a1->f0xe4_32 = v113;
        v114 = a1->f0xd8_64;
        if (v114 != 0 || (int32_t)v113 >= 1) {
            a1->f0xd8_64 = sub_140324c10(v114, (uint32_t)(v113 * 5) << 3, 8) /* likely */;
        }
    }
    memset(a1->f0xd8_64 + (int64_t)v110 * 40, 0, (int64_t)v108 * 40) /* likely */;
    v115 = *(uint32_u *)(a1->f0x60_64 + 192) - 1;
    if (v115 < 0) {
        v116 = 0;
    } else {
        v116 = 0;
        v117 = v115;
        do {
            if (v116 >= v108) break;
            sub_140ebe120(a1, v117);
            v116 = v116 + 1;
            v118 = v117 - 1;
            v117 = v118;
        } while ((int32_t)v117 > -1);
    }
    v119 = (struct s_140f14230_32 *)a1->f0x60_64;
    v120 = v119->f0xb8_32 - 1;
    if (v120 > (int32_t)v119->f0xc0_32) {
        v121 = v120;
        do {
            if (v116 >= v108) break;
            sub_140ebe120(a1, v121);
            v122 = v121 - 1;
            v116 = v116 + 1;
            v121 = v122;
        } while ((int32_t)v121 > *(int32_u *)(a1->f0x60_64 + 192));
    }
    return;
}
