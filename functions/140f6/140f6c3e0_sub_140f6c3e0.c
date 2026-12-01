/* sub_140f6c3e0 @ 0x140f6c3e0
 * 2150 bytes, 49 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6c50f sub_140738050
 *   0x140f6c55d sub_140f4cc90
 *   0x140f6c5d9 sub_14053c490
 *   0x140f6c5f0 sub_140375a70
 *   0x140f6c6d0 sub_140375a70
 *   0x140f6c8fe sub_1406ed570
 *   0x140f6caeb (indirect)
 *   0x140f6cb21 sub_1403a9c70
 *   0x140f6cb33 (indirect)
 *   0x140f6cb52 (indirect)
 *   0x140f6cb80 sub_1403933c0
 *   0x140f6cbd2 sub_1403933c0
 * structure: 29 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516780 g_142516780 read 8
 *   0x1425176d0 g_1425176d0 read 16
 *   0x1425176e0 g_1425176e0 read 16
 *   0x1425176f0 g_1425176f0 read 8
 *   0x1425176f8 g_1425176f8 read|write 4
 * interface:
 *   signature: i64@rax sub_140f6c3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6c3e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_1) == 12, "");

struct s_140f6c3e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[240];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[1967];
            union { uint32_t f0x8a8_32; float f0x8a8_f32; };
            uint8_t _pad_0x8ac[260];
            uint64_t f0x9b0_64; /* struct s_140f6c3e0_34 * */
            uint64_t f0x9b8_64;
            union { uint32_t f0x9c0_32; float f0x9c0_f32; };
            uint64_t f0x9c4_64;
            union { uint32_t f0x9cc_32; float f0x9cc_f32; };
            union { uint32_t f0x9d0_32; float f0x9d0_f32; };
            uint8_t _pad_0x9d4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2512];
            uint64_t f0x9d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_0) == 2520, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6c3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f6c3e0_32 * */
    uint64_t f0x8_64; /* struct s_140f6c3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_32) == 16, "");

struct s_140f6c3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[516];
    uint64_t f0x280_64; /* struct s_140f6c3e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_33) == 648, "");

struct s_140f6c3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6c3e0_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[75];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_34) == 336, "");

struct s_140f6c3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6c3e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_35) == 136, "");

struct s_140f6c3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140f6c3e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_36) == 608, "");

struct s_140f6c3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f6c3e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_37) == 104, "");

struct s_140f6c3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1406ed570_0 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_38) == 108, "");

struct s_1406ed570_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6c3e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_39) == 204, "");

struct s_140f6c3e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_40) == 68, "");

struct s_140f6c3e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_41) == 48, "");

struct s_140f6c3e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_42) == 56, "");

struct s_140f6c3e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_43) == 48, "");

struct s_140f6c3e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c3e0_44) == 56, "");

// 0x140f6c3e0 sub_140f6c3e0 (2150 bytes)
// likely: the result (heuristic)
uint64_t sub_140f6c3e0(struct s_140f6c3e0_0 *a1, struct s_140f6c3e0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v44;
    struct s_140f6c3e0_40 *v2;
    struct s_140f6c3e0_32 *v5;
    struct s_140f6c3e0_33 *v7, *v13;
    int32_t v8;
    int64_t v9;
    struct s_140f6c3e0_34 *v10;
    uint64_t v11, v43, v48, v49, v78, v79, v81;
    struct s_140f6c3e0_35 *v12;
    struct s_140f6c3e0_36 *v14;
    struct s_140f6c3e0_37 *v15;
    uint128_t v16, v32, v37, v39;
    float v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36,
        v38, v40, v46, v51, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_140f6c3e0_38 *v41;
    struct s_1406ed570_0 *v42;
    struct s_140f6c3e0_39 *v45;
    void *v47, *v50, *v52, *v54;
    struct s_140f6c3e0_41 *v80;
    struct s_140f6c3e0_43 *v82;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_118[16];
    uint32_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    local_128 = (uint64_t)a2;
    v1 = *(uint32_u *)&g_1425176f8;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (struct s_140f6c3e0_40 *)(uint64_t)v1;
    } else {
        v3 = v1 | 1;
        *(uint32_u *)&g_1425176f8 = v3;
        v2 = (struct s_140f6c3e0_40 *)(uint64_t)v3;
    }
    *(uint128_u *)&a1->f0x9b0_64 = *(uint128_u *)&g_1425176d0;
    *(uint128_u *)&a1->f0x9c0_32 = *(uint128_u *)&g_1425176e0;
    a1->f0x9d0_64 = *(uint64_u *)&g_1425176f0;
    if ((a1->f0xf8_8 & 0x10) != 0) {
        return (uint64_t)v2;
    }
    local_1d0 = (uint64_t)&g_1423b0d20;
    local_1c8 = *(uint64_u *)&g_1423b0d30;
    local_1c0 = *(uint64_u *)&g_1423b0d48;
    local_1b8 = 0;
    local_1b0 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_1d0;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v4 = a1->f0x8a8_32;
    local_148 = v4;
    local_144 = v4;
    local_140 = v4;
    v5 = (struct s_140f6c3e0_32 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, a2, &local_148, 8347);
    if (v5 == NULL) {
        VCALL(a1, 263)(a1) /* likely */;
    } else {
        v6 = 1;
        do {
            v7 = (struct s_140f6c3e0_33 *)v5->f0x8_64;
            if (v7 == NULL) goto continue_b35;
            v8 = v7->f0x78_32 - 1;
            if (v8 < 0) goto continue_b35;
            v9 = v8;
            do {
                v10 = *(ptr_u *)(v7->f0x70_64 + (v9 << 3));
                if (v10 == NULL) goto continue_b13;
                v11 = sub_140f4cc90();
                if (v11 != 0) {
                    v12 = (struct s_140f6c3e0_35 *)v10->f0x50_64;
                    if (v12 == NULL) goto continue_b13;
                    while ((uint64_t)v12 != v11) {
                        v12 = (struct s_140f6c3e0_35 *)v12->f0x80_64;
                        if (v12 == NULL) goto continue_b13;
                    }
                }
                if ((v10->f0xf8_8 & 8) == 0) goto continue_b35;
                v13 = (struct s_140f6c3e0_33 *)v5->f0x8_64;
                if (v13 != NULL) {
                    v14 = (struct s_140f6c3e0_36 *)v13->f0x280_64;
                    if (v14 != NULL) {
                        v15 = (struct s_140f6c3e0_37 *)v14->f0x258_64;
                        if (v15 != NULL) {
                            if (v15->f0x60_64 != 0) {
                                sub_14053c490(v14, &local_188, local_e8);
                                v16 = sub_140375a70(0, *(uint128_u *)local_178, *(uint128_u *)local_168, *(uint128_u *)local_158);
                                v17 = a2->f0x8_f32;
                                v18 = a2->f0x4_f32;
                                v19 = a2->f0x0_f32;
                                v20 = as_f32((uint32_t)__clobbered_xmm1);
                                v21 = as_f32((uint32_t)__clobbered_xmm2);
                                v22 = as_f32((uint32_t)__clobbered_xmm3);
                                v23 = v19 * as_f32((uint32_t)v16) + v18 * v20 + v17 * v21 + v22;
                                local_194 = as_u32(v23);
                                v24 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
                                v25 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
                                v26 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                                v27 = v19 * as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5)) + v18 * v24 + v17 * v25 + v26;
                                local_190 = as_u32(v27);
                                v28 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
                                v29 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
                                v30 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                                v31 = v19 * as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) + v18 * v28 + v17 * v29 + v30;
                                local_198 = as_u32(v31);
                                v32 = sub_140375a70(0, *(uint128_u *)local_178, *(uint128_u *)local_168, *(uint128_u *)local_158);
                                v33 = v10->f0x14c_f32;
                                v34 = v10->f0x148_f32;
                                v35 = v10->f0x144_f32;
                                v36 = as_f32((uint32_t)v32) * v35 + v20 * v34 + v21 * v33 + v22 * 0.0f;
                                local_18c = as_u32(v36);
                                v37 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
                                v38 = as_f32((uint32_t)v37) * v35 + v24 * v34 + v25 * v33 + v26 * 0.0f;
                                *(uint128_u *)local_118 = insert128(v37, as_u32(v38), 0, 32);
                                v39 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
                                v40 = as_f32((uint32_t)v39) * v35 + v28 * v34 + v29 * v33 + v30 * 0.0f;
                                local_f8 = insert128(v39, as_u32(v40), 0, 32);
                                v41 = *(ptr_u *)(*(uint64_u *)(v13->f0x280_64 + 600) + 96);
                                v42 = (struct s_1406ed570_0 *)v41->f0x60_64;
                                v43 = (int64_t)(int32_t)v41->f0x68_32 * 344 + (uint64_t)v42;
                                local_1d8 = v43;
                                if ((uint64_t)v42 == v43) {
                                    v44 = 1;
                                    v6 = 0;
                                } else {
                                    v45 = (void *)v42 + 48;
                                    v46 = v27;
                                    v44 = 1;
                                    v6 = 0;
                                    v47 = (void *)local_1d8;
                                    do {
                                        if (v45->f0xc8_32 == 0) goto continue_b32;
                                        v48 = v45->f0xc0_64;
                                        v49 = (v48 == 0 ? (uint64_t)v45 : 0) | v48;
                                        v50 = (void *)v45 - 28;
                                        v51 = *(float_u *)v50;
                                        v52 = (void *)v45 - 36;
                                        v53 = *(float_u *)v52;
                                        v54 = (void *)v45 - 32;
                                        v55 = *(float_u *)v54;
                                        v56 = (v46 - *(float_u *)(v49 + 4)) * v55 + (v23 - *(float_u *)v49) * v53 + (v31 - *(float_u *)(v49 + 8)) * v51;
                                        v57 = a1->f0x8a8_f32;
                                        v58 = v57 - v56;
                                        local_19c = as_u32(v58);
                                        if (!(v57 + v57 > v58)) {
                                            v6 = 0.0f > v58 ? 1 : v6;
                                        } else {
                                            v44 = 0;
                                        }
                                        if (v58 > a1->f0x9d0_f32) {
                                            if (v55 * v38 + v53 * v36 + v51 * v40 > 0.1f) {
                                                v59 = v23 - v53 * v56;
                                                local_1a4 = as_u32(v59);
                                                v60 = v46 - v55 * v56;
                                                local_1a8 = as_u32(v60);
                                                v61 = v31 - v51 * v56;
                                                local_1a0 = as_u32(v61);
                                                local_138 = as_u32(v59);
                                                local_134 = as_u32(v60);
                                                local_130 = as_u32(v61);
                                                if ((uint32_t)sub_1406ed570(v42, &local_138) != 0) {
                                                    a1->f0x9b0_64 = (uint64_t)v10;
                                                    v62 = *(float_u *)v50;
                                                    v63 = *(float_u *)v54;
                                                    v64 = *(float_u *)v52;
                                                    v65 = as_f32(local_188);
                                                    v66 = *(float_u *)local_168;
                                                    v67 = *(float_u *)local_158;
                                                    v68 = as_f32(local_184);
                                                    v69 = *(float_u *)&local_168[4];
                                                    v70 = *(float_u *)&local_158[4];
                                                    v71 = as_f32(local_180);
                                                    v72 = *(float_u *)&local_178[8];
                                                    v73 = *(float_u *)&local_168[8];
                                                    v74 = *(float_u *)&local_158[8];
                                                    a1->f0x9c4_64 = ((uint64_t)as_u32(v68 * v64 + *(float_u *)&local_178[4] * v63 + v69 * v62 + v70 * 0.0f) << 32) | as_u32(v65 * v64 + *(float_u *)local_178 * v63 + v66 * v62 + v67 * 0.0f);
                                                    a1->f0x9cc_f32 = v71 * v64 + v72 * v63 + v73 * v62 + v74 * 0.0f;
                                                    v75 = as_f32(local_1a8);
                                                    v76 = as_f32(local_1a4);
                                                    v77 = as_f32(local_1a0);
                                                    a1->f0x9b8_64 = ((uint64_t)as_u32(*(float_u *)&local_178[4] * v75 + v68 * v76 + v69 * v77 + v70) << 32) | as_u32(*(float_u *)local_178 * v75 + v65 * v76 + v66 * v77 + v67);
                                                    a1->f0x9c0_f32 = v72 * v75 + v71 * v76 + v73 * v77 + v74;
                                                    a1->f0x9d0_32 = local_19c;
                                                    v46 = as_f32(local_190);
                                                    v23 = as_f32(local_194);
                                                    v31 = as_f32(local_198);
                                                    v38 = as_f32((uint32_t)*(uint128_u *)local_118);
                                                    v36 = as_f32(local_18c);
                                                    v40 = as_f32((uint32_t)local_f8);
                                                }
                                            }
                                        }
                                        v47 = (void *)local_1d8;
                                    continue_b32:
                                        v42 = (void *)v42 + 344;
                                        v45 = (void *)v45 + 344;
                                    } while (v42 != v47);
                                }
                                a2 = (struct s_140f6c3e0_1 *)local_128;
                                VCALL(a1, 262)(a1, a2, v10, v44) /* likely */;
                                goto continue_b35;
                            }
                        }
                    }
                }
                *(ptr_u *)local_118 = v10;
                *(uint64_u *)&local_118[8] = a2->f0x0_64;
                local_108 = a2->f0x8_32;
                v78 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v78)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516780, 0), local_118, 0) /* likely */;
                goto continue_b35;
            continue_b13:
                v9 = v9 - 1;
            } while (v9 > -1);
        continue_b35:
            v5 = (struct s_140f6c3e0_32 *)v5->f0x0_64;
        } while (v5 != NULL);
        if (v6 == 1) {
            VCALL(a1, 263)(a1) /* likely */;
        }
    }
    v2 = (struct s_140f6c3e0_40 *)local_1d0;
    if (v2 != NULL && local_1b8 == 0) {
        local_1b8 = 1;
        v2->f0x40_32 = v2->f0x40_32 - 1;
        v79 = local_1c0;
        v80 = (struct s_140f6c3e0_41 *)local_1d0;
        if (v79 != v80->f0x28_64) {
            sub_1403933c0(v80, v79);
            v80 = (struct s_140f6c3e0_41 *)local_1d0;
        }
        v80->f0x10_64 = local_1c8;
        *(uint64_u *)(local_1d0 + 48) = local_1b0;
        local_1c8 = 0;
        v2 = (struct s_140f6c3e0_40 *)local_1d0;
    }
    if (v2 != NULL && local_1b8 == 0) {
        local_1b8 = 1;
        v2->f0x40_32 = v2->f0x40_32 - 1;
        v81 = local_1c0;
        v82 = (struct s_140f6c3e0_43 *)local_1d0;
        if (v81 != v82->f0x28_64) {
            sub_1403933c0(v82, v81);
            v82 = (struct s_140f6c3e0_43 *)local_1d0;
        }
        v82->f0x10_64 = local_1c8;
        v2 = (struct s_140f6c3e0_40 *)local_1d0;
        *(uint64_u *)((void *)v2 + 48) = local_1b0;
    }
    return (uint64_t)v2;
}
