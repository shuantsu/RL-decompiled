/* sub_1407fbf00 @ 0x1407fbf00
 * 2594 bytes, 66 blocks, 573 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fc0a2 sqrt (import)
 *   0x1407fc19b sqrt (import)
 *   0x1407fc294 sqrt (import)
 *   0x1407fc38e sqrt (import)
 *   0x1407fc4be sqrt (import)
 *   0x1407fc5de sqrt (import)
 *   0x1407fc618 sub_140398300
 *   0x1407fc665 sub_140398300
 *   0x1407fc697 sub_1403963c0
 *   0x1407fc6b0 sub_140324820
 *   0x1407fc6cb sub_140324820
 *   0x1407fc7ea sub_140398300
 *   0x1407fc81f sub_1403963c0
 *   0x1407fc836 sub_140324820
 *   0x1407fc874 sub_140386530
 *   0x1407fc89a sub_14077db90
 * structure: 27 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141c9f810 u"0:%s - 1:%s Dist: %.2f ---"
 *   0x141c9f848 u"PolyVert[%i](%i): %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbf60 g_1422dbf60 read 4
 * interface:
 *   signature: i32@rax sub_1407fbf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fbf00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbf00_3) == 8, "");

struct s_1407fbf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbf00_1) == 28, "");

struct s_1407fbf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbf00_0) == 860, "");

struct s_1407fbf00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbf00_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fbf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbf00_33) == 226, "");

// 0x1407fbf00 sub_1407fbf00 (2594 bytes)
// likely: the result (heuristic)
int32_t sub_1407fbf00(struct s_1407fbf00_0 *a1, struct s_1407fbf00_1 *a2, void *a3, struct s_1407fbf00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1, v11, v20, v34, v48, v62, v74, v78, v110;
    float v2, v3, v4, v5, v6, v12, v19, v24, v25, v26, v27, v28, v33, v38, v39, v40, v41, v42, v47, v52,
        v53, v54, v55, v56, v61, v66, v67, v68, v69, v70, v77, v82, v83, v84, v85, v86, v91, v92, v101,
        v102, v103, v105;
    uint32_t v7, v73, v89, v99, v108, v112;
    void *v8, *v10, *v15;
    int64_t v9, v13;
    uint64_t v14, v16, v17, v18, v21, v22, v23, v31, v32, v35, v36, v37, v45, v46, v49, v50, v51, v59,
        v60, v63, v64, v65, v75, v76, v79, v80, v81, v95, v96, v97, v98, v100, v104, v106, v107, v109;
    uint128_t v29, v43, v57, v71, v87, v111;
    double v30, v44, v58, v72, v88, v93, v94;
    struct s_1407fbf00_32 *v90;
    struct s_1407fbf00_33 *v113;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    local_128 = 0;
    local_124 = 0;
    local_108 = 0;
    local_104 = 0;
    v1 = a2->f0x18_32;
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = 0.5f;
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            goto L_b40;
        }
        v7 = 0;
        v8 = (void *)a2->f0x10_64;
        v9 = 0;
        v10 = (void *)a1->f0x60_64;
        v11 = v1;
        v2 = 0.5f;
        v12 = 3.4e38f;
        v13 = v1;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v8 = (void *)a2->f0x10_64;
        v10 = (void *)a1->f0x60_64;
        v14 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v9 = v14 << 2;
        shadow_1 = v9;
        v15 = v8 + 4;
        v16 = 2;
        v11 = v1;
        v12 = 3.4e38f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        do {
            v17 = (uint64_t)*(uint16_u *)(v15 - 4) * 56 + (uint64_t)v10;
            v18 = *(uint64_u *)v17;
            v19 = *(float_u *)(v17 + 8);
            v20 = (int32_t)(v16 - 1) % v11;
            v21 = *(uint16_u *)(v8 + ((int64_t)v20 << 1));
            v22 = v21 * 56 + (uint64_t)v10;
            v23 = *(uint64_u *)v22;
            v24 = (*(float_u *)(v22 + 8) + v19) * 0.5f;
            *(uint64_u *)local_f8 = v18;
            *(uint64_u *)local_118 = v23;
            v25 = as_f32((uint32_t)(v18 >> 32)) - as_f32((uint32_t)(v23 >> 32));
            v26 = *(float_u *)local_f8;
            v27 = *(float_u *)local_118;
            v28 = v26 - v27;
            v29 = v_fconvert32to64x2((uint64_t)as_u32(v28 * v28 + v25 * v25));
            if (0.0 > as_f64((uint64_t)v29)) {
                v30 = as_f64((uint64_t)sqrt(v21, (uint32_t)v20, as_u32(v19), v8) /* likely */);
                v27 = *(float_u *)local_118;
                v11 = a2->f0x18_32;
                v8 = (void *)a2->f0x10_64;
            } else {
                v30 = as_f64((uint64_t)v_fsqrt64x2(v29));
            }
            if ((float)v30 > 0.1f && v12 > v24) {
                local_128 = as_u32(v26);
                local_124 = (uint32_t)(v18 >> 32);
                local_108 = as_u32(v27);
                local_104 = (uint32_t)(v23 >> 32);
                v12 = v24;
                v3 = as_f32((uint32_t)(v18 >> 32));
                v4 = as_f32((uint32_t)(v23 >> 32));
                v5 = v26;
                v6 = v27;
            }
            v31 = (uint64_t)*(uint16_u *)(v15 - 2) * 56 + (uint64_t)v10;
            v32 = *(uint64_u *)v31;
            v33 = *(float_u *)(v31 + 8);
            v34 = (int32_t)v16 % v11;
            v35 = *(uint16_u *)(v8 + ((int64_t)v34 << 1));
            v36 = v35 * 56 + (uint64_t)v10;
            v37 = *(uint64_u *)v36;
            v38 = (*(float_u *)(v36 + 8) + v33) * 0.5f;
            *(uint64_u *)local_f8 = v32;
            *(uint64_u *)local_118 = v37;
            v39 = as_f32((uint32_t)(v32 >> 32)) - as_f32((uint32_t)(v37 >> 32));
            v40 = *(float_u *)local_f8;
            v41 = *(float_u *)local_118;
            v42 = v40 - v41;
            v43 = v_fconvert32to64x2((uint64_t)as_u32(v42 * v42 + v39 * v39));
            if (0.0 > as_f64((uint64_t)v43)) {
                v44 = as_f64((uint64_t)sqrt(v35, (uint32_t)v34, as_u32(v33), v8) /* likely */);
                v41 = *(float_u *)local_118;
                v11 = a2->f0x18_32;
                v8 = (void *)a2->f0x10_64;
            } else {
                v44 = as_f64((uint64_t)v_fsqrt64x2(v43));
            }
            if ((float)v44 > 0.1f && v12 > v38) {
                local_128 = as_u32(v40);
                local_124 = (uint32_t)(v32 >> 32);
                local_108 = as_u32(v41);
                local_104 = (uint32_t)(v37 >> 32);
                v12 = v38;
                v3 = as_f32((uint32_t)(v32 >> 32));
                v4 = as_f32((uint32_t)(v37 >> 32));
                v5 = v40;
                v6 = v41;
            }
            v45 = (uint64_t)*(uint16_u *)v15 * 56 + (uint64_t)v10;
            v46 = *(uint64_u *)v45;
            v47 = *(float_u *)(v45 + 8);
            v48 = (int32_t)(v16 + 1) % v11;
            v49 = *(uint16_u *)(v8 + ((int64_t)v48 << 1));
            v50 = v49 * 56 + (uint64_t)v10;
            v51 = *(uint64_u *)v50;
            v52 = (*(float_u *)(v50 + 8) + v47) * 0.5f;
            *(uint64_u *)local_f8 = v46;
            *(uint64_u *)local_118 = v51;
            v53 = as_f32((uint32_t)(v46 >> 32)) - as_f32((uint32_t)(v51 >> 32));
            v54 = *(float_u *)local_f8;
            v55 = *(float_u *)local_118;
            v56 = v54 - v55;
            v57 = v_fconvert32to64x2((uint64_t)as_u32(v56 * v56 + v53 * v53));
            if (0.0 > as_f64((uint64_t)v57)) {
                v58 = as_f64((uint64_t)sqrt(v49, (uint32_t)v48, as_u32(v47), v8) /* likely */);
                v55 = *(float_u *)local_118;
                v11 = a2->f0x18_32;
                v8 = (void *)a2->f0x10_64;
            } else {
                v58 = as_f64((uint64_t)v_fsqrt64x2(v57));
            }
            if ((float)v58 > 0.1f && v12 > v52) {
                local_128 = as_u32(v54);
                local_124 = (uint32_t)(v46 >> 32);
                local_108 = as_u32(v55);
                local_104 = (uint32_t)(v51 >> 32);
                v12 = v52;
                v3 = as_f32((uint32_t)(v46 >> 32));
                v4 = as_f32((uint32_t)(v51 >> 32));
                v5 = v54;
                v6 = v55;
            }
            v59 = (uint64_t)*(uint16_u *)(v15 + 2) * 56 + (uint64_t)v10;
            v60 = *(uint64_u *)v59;
            v61 = *(float_u *)(v59 + 8);
            v62 = (int32_t)(v16 + 2) % v11;
            v63 = *(uint16_u *)(v8 + ((int64_t)v62 << 1));
            v64 = v63 * 56 + (uint64_t)v10;
            v65 = *(uint64_u *)v64;
            v66 = (*(float_u *)(v64 + 8) + v61) * 0.5f;
            *(uint64_u *)local_f8 = v60;
            *(uint64_u *)local_118 = v65;
            v67 = as_f32((uint32_t)(v60 >> 32)) - as_f32((uint32_t)(v65 >> 32));
            v68 = *(float_u *)local_f8;
            v69 = *(float_u *)local_118;
            v70 = v68 - v69;
            v71 = v_fconvert32to64x2((uint64_t)as_u32(v70 * v70 + v67 * v67));
            if (0.0 > as_f64((uint64_t)v71)) {
                v72 = as_f64((uint64_t)sqrt(v63, (uint32_t)v62, as_u32(v61), v8) /* likely */);
                v73 = *(uint32_u *)local_118;
                v11 = a2->f0x18_32;
                v8 = (void *)a2->f0x10_64;
            } else {
                v72 = as_f64((uint64_t)v_fsqrt64x2(v71));
                v73 = as_u32(v69);
            }
            if ((float)v72 > 0.1f && v12 > v66) {
                local_128 = as_u32(v68);
                local_124 = (uint32_t)(v60 >> 32);
                local_108 = v73;
                local_104 = (uint32_t)(v65 >> 32);
                v12 = v66;
                v3 = as_f32((uint32_t)(v60 >> 32));
                v4 = as_f32((uint32_t)(v65 >> 32));
                v5 = v68;
                v6 = as_f32(v73);
            }
            v15 = v15 + 8;
            v16 = (uint32_t)v16 + 4;
            v14 = v14 - 1;
        } while (v14 != 0);
        v13 = v11;
        if (v9 >= v13) {
            v2 = 0.5f;
            a4 = (struct s_1407fbf00_3 *)shadow_3;
            goto L_b40;
        }
        v7 = shadow_1;
        v2 = 0.5f;
    }
    v74 = v7 + 1;
    do {
        v75 = (uint64_t)*(uint16_u *)(v8 + (v9 << 1)) * 56 + (uint64_t)v10;
        v76 = *(uint64_u *)v75;
        v77 = *(float_u *)(v75 + 8);
        v78 = v74 % v11;
        v79 = *(uint16_u *)(v8 + ((int64_t)v78 << 1));
        v80 = v79 * 56 + (uint64_t)v10;
        v81 = *(uint64_u *)v80;
        v82 = (*(float_u *)(v80 + 8) + v77) * v2;
        *(uint64_u *)local_f8 = v76;
        *(uint64_u *)local_118 = v81;
        v83 = as_f32((uint32_t)(v76 >> 32)) - as_f32((uint32_t)(v81 >> 32));
        v84 = *(float_u *)local_f8;
        v85 = *(float_u *)local_118;
        v86 = v84 - v85;
        v87 = v_fconvert32to64x2((uint64_t)as_u32(v86 * v86 + v83 * v83));
        if (0.0 > as_f64((uint64_t)v87)) {
            v88 = as_f64((uint64_t)sqrt(v79, (uint32_t)v78, as_u32(v77), v8) /* likely */);
            v89 = *(uint32_u *)local_118;
            v8 = (void *)a2->f0x10_64;
            v11 = a2->f0x18_32;
            v2 = 0.5f;
        } else {
            v88 = as_f64((uint64_t)v_fsqrt64x2(v87));
            v89 = as_u32(v85);
        }
        if ((float)v88 > 0.1f && v12 > v82) {
            local_128 = as_u32(v84);
            local_124 = (uint32_t)(v76 >> 32);
            local_108 = v89;
            local_104 = (uint32_t)(v81 >> 32);
            v12 = v82;
            v3 = as_f32((uint32_t)(v76 >> 32));
            v4 = as_f32((uint32_t)(v81 >> 32));
            v5 = v84;
            v6 = as_f32(v89);
        }
        v9 = v9 + 1;
        v74 = v74 + 1;
    } while (v9 < v13);
    a4 = (struct s_1407fbf00_3 *)shadow_3;
L_b40:
    v90 = (struct s_1407fbf00_32 *)shadow_2;
    *(float_u *)local_118 = (v90->f0x0_f32 + a4->f0x0_f32) * v2;
    *(float_u *)&local_118[4] = (v90->f0x4_f32 + a4->f0x4_f32) * v2;
    local_100 = 0;
    local_120 = 0;
    local_110 = 0;
    v91 = v3 - v4;
    v92 = v5 - v6;
    if (0.1f > as_f32(as_u32(v92) & 0x7fffffff) && 0.1f > as_f32(as_u32(v91) & 0x7fffffff)) {
        v93 = (double)(v92 * v92 + v91 * v91 + 0.0f);
        if (0.0 > v93) {
            v94 = as_f64((uint64_t)sqrt(v90, v93, 0.0) /* likely */);
        } else {
            v94 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v93)));
        }
        sub_140398300(&local_e8, u"X=%3.3f Y=%3.3f Z=%3.3f", (double)v6, (double)v4, 0) /* likely */;
        v95 = *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
        sub_140398300(local_138, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)local_128), (uint64_t)v_fconvert32to64x2((uint64_t)local_124), (uint64_t)v_fconvert32to64x2((uint64_t)local_120)) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"0:%s - 1:%s Dist: %.2f ---", *(uint32_u *)local_130 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0, v95, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32((float)v94))) /* likely */;
        *(uint64_u *)local_130 = 0;
        v96 = *(uint64_u *)local_138;
        if (v96 != 0) {
            sub_140324820(v96) /* likely */;
            *(uint64_u *)local_138 = 0;
        }
        *(uint64_u *)local_e0 = 0;
        v97 = local_e8;
        if (v97 != 0) {
            sub_140324820(v97) /* likely */;
        }
        if ((int32_t)a2->f0x18_32 >= 1) {
            v98 = 0;
            v99 = 0;
            do {
                v100 = (uint64_t)*(uint16_u *)(v98 + a2->f0x10_64) * 56 + a1->f0x60_64;
                if (a1->f0x2bc_32 != 0) {
                    v101 = *(float_u *)(v100 + 8);
                    v102 = *(float_u *)(v100 + 4);
                    v103 = *(float_u *)v100;
                    v104 = (uint64_t)as_u32(v103 * a1->f0x328_f32 + v102 * a1->f0x338_f32 + v101 * a1->f0x348_f32 + a1->f0x358_f32);
                    v105 = v103 * a1->f0x324_f32 + v102 * a1->f0x334_f32 + v101 * a1->f0x344_f32 + a1->f0x354_f32;
                    v106 = (uint64_t)as_u32(v102 * a1->f0x330_f32 + v103 * a1->f0x320_f32 + v101 * a1->f0x340_f32 + a1->f0x350_f32);
                } else {
                    v107 = *(uint64_u *)v100;
                    v108 = *(uint32_u *)(v100 + 8);
                    *(uint64_u *)local_138 = v107;
                    v104 = v108;
                    v105 = as_f32((uint32_t)(v107 >> 32));
                    v106 = *(uint32_u *)local_138;
                }
                sub_140398300(&local_e8, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2(v106), (double)v105, (uint64_t)v_fconvert32to64x2(v104)) /* likely */;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PolyVert[%i](%i): %s", v99, *(uint16_u *)(v98 + a2->f0x10_64), *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_e0 = 0;
                v109 = local_e8;
                if (v109 != 0) {
                    sub_140324820(v109) /* likely */;
                    local_e8 = 0;
                }
                v110 = v99 + 1;
                v98 = v98 + 2;
                v99 = v110;
            } while ((int32_t)v99 < (int32_t)a2->f0x18_32);
        }
    }
    *(uint64_u *)local_f8 = 0;
    local_f0 = 0;
    v111 = sub_140386530(local_118, &local_128, &local_108, local_f8);
    if (!(*(float_u *)&g_1422dbf60 > as_f32((uint32_t)v111))) {
        v112 = 0;
    } else {
        if (a8 == 0) {
            sub_14077db90((void *)a2 + 32, &a5);
            v113 = (struct s_1407fbf00_33 *)a7;
            if (v113 != NULL) {
                if (v113->f0xe0_16 == 0xffff) {
                    v113->f0xe0_16 = a2->f0x8_16;
                }
            }
        }
        v112 = 1;
    }
    return v112;
}
