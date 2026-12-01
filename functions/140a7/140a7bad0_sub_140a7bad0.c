/* sub_140a7bad0 @ 0x140a7bad0
 * 2710 bytes, 84 blocks, 629 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9ed0
 * calls:
 *   0x140a7bbcd (indirect)
 *   0x140a7bbe6 (indirect)
 *   0x140a7bd52 sub_14041d440
 *   0x140a7bdac sub_1402d7bd0
 *   0x140a7bdc3 sub_140a64600
 *   0x140a7befb sub_140a7c570
 *   0x140a7bf55 memmove (import)
 *   0x140a7bf6a sub_1402d7bd0
 *   0x140a7bf86 sub_140a64600
 *   0x140a7c0ab sub_1402d7bd0
 *   0x140a7c0c2 sub_140a64600
 *   0x140a7c257 sub_14041d5a0
 *   0x140a7c2b6 sub_1402d7bd0
 *   0x140a7c2cd sub_140a64600
 *   0x140a7c399 sub_140a7c570
 *   0x140a7c3f2 memmove (import)
 *   0x140a7c408 sub_1402d7bd0
 *   0x140a7c428 sub_140a64600
 *   0x140a7c48c (indirect)
 *   0x140a7c4c6 sub_140a7c830
 *   0x140a7c4dd __security_check_cookie
 * structure: 38 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141d28fb0 u"Used to control heirarchical view culling.\n"
 *   0x141d29008 u"AllowHeirarchicalCulling"
 * globals:
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x142505e88 g_142505e88 read|write 8
 *   0x142505e90 g_142505e90 read|write 4
 * interface:
 *   signature: void sub_140a7bad0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7bad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[104];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[220];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[33032];
    uint32_t f0x828c_32;
    uint32_t f0x8290_32;
    uint32_t f0x8294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bad0_0) == 33432, "");

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct s_140a7bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint32_t f0x608_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bad0_32) == 1548, "");

struct s_140a7bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bad0_33) == 1628, "");

struct s_140a7bad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bad0_34) == 56, "");

struct s_140a7bad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bad0_35) == 1628, "");

// 0x140a7bad0 sub_140a7bad0 (2710 bytes)
// likely: that there is no result (heuristic)
void sub_140a7bad0(struct s_140a7bad0_0 *a1)
{
    uint64_t v1, v3, v9, v15, v23, v49, v50, v52, v53, v54, v55, v59, v61, v70, v72, v73, v75, v77, v86,
        v89, v94;
    uint32_t v2, v4, v5, v6, v14, v16, v18, v24, v26, v27, v28, v41, v42, v43, v45, v56, v60, v63, v69,
        v80, v90, v95, v97, v98;
    void *v7, *v10, *v19, *v57, *v84, *v91, *v92, *v96;
    struct class_141e4bf40 *v8;
    struct s_140a7bad0_32 *v11, *v20;
    uint128_t v12, v13, v32, v33, v34, v35, v36, v37, v38, v39;
    int64_t v17, v47, v62, v85;
    float v21, v22, v29, v30, v31, v40, v64, v65, v66, v67, v68, v74, v76, v78, v88;
    struct s_140a7bad0_35 *v25;
    int32_t v44, v46, v48, v51, v58, v79, v81, v82, v83, v93;
    struct s_140a7bad0_33 *v71;
    struct s_140a7bad0_34 *v87;
    uint32_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];

    *(uint64_u *)local_e8 = 0x10000000000;
    *(uint64_u *)local_e0 = 0;
    *(uint64_u *)local_f8 = a1->f0x28_64 & 0x10000000000;
    *(uint64_u *)local_f0 = 0;
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)local_118 + v1;
        if (*(uint64_u *)(v3 + 32) != *(uint64_u *)(v3 + 48)) {
            v4 = 0;
            break;
        }
        v5 = v2 + 1;
        if (v5 >= 2) {
            v4 = 1;
            break;
        }
        v1 = v1 + 8;
        v2 = v5;
    }
    a1->f0x180_32 = v4;
    v6 = *(uint32_u *)&g_142505e90;
    if (((uint8_t)v6 & 1) != 0) {
        v7 = *(ptr_u *)&g_142505e88;
    } else {
        *(uint32_u *)&g_142505e90 = v6 | 1;
        v8 = *(ptr_u *)&g_1423c17e8;
        v7 = (void *)v8->vt->vf3__purecall(v8, u"AllowHeirarchicalCulling", 1, u"Used to control heirarchical view culling.\n", 0) /* likely */;
        *(ptr_u *)&g_142505e88 = v7;
    }
    v9 = VCALL(v7, 8)(v7) /* likely */;
    v10 = (void *)a1->f0x0_64;
    v11 = v10 + 0x6870;
    local_178 = (uint64_t)v11;
    *(ptr_u *)local_1d8 = v11;
    v12 = *(uint128_u *)(v10 + 0x6ed0);
    v13 = *(uint128_u *)(v10 + 0x6ee0);
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    *(uint128_u *)local_1c8 = v12;
    local_1b8 = v13;
    *(uint128_u *)local_1a8 = *(uint128_u *)(v10 + 0x6ef0);
    if ((uint32_t)v9 != 0) {
        v14 = ((uint32_t)1 << ((uint8_t)a1->f0xa0_32 & 0x1f)) - 1;
        local_1e8 = v14;
        v15 = *(uint32_u *)local_168;
        v16 = v14;
        v17 = 0;
        v18 = 0;
        v19 = NULL;
        do {
            local_188 = (uint64_t)v11;
            v15 = (uint32_t)v15 & 0xfffffff0;
            v20 = v11;
            v21 = *(float_u *)&local_1a8[4];
            v22 = *(float_u *)local_1a8;
            do {
                v23 = (uint32_t)v15;
                v24 = (uint32_t)v15 & 7;
                local_160 = v24;
                v25 = *(ptr_u *)((void *)v11 + ((uint64_t)v24 << 3) + 1560);
                if (v25 != NULL && (v25->f0x658_32 & 0x7fffffff) != 0) {
                    v26 = *(uint32_u *)&local_1a8[12];
                    v27 = *(uint32_u *)&local_1a8[8];
                    v28 = v26 | v27;
                    local_180 = v28;
                    if (v28 != v16) {
                        v29 = v21 * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v23 >> 2) & 1) << 2)) + *(float_u *)&local_1c8[8];
                        v30 = v21 * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v23 >> 1) & 1) << 2)) + *(float_u *)&local_1c8[4];
                        v31 = v21 * *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)v15 & 1) << 2)) + *(float_u *)local_1c8;
                        *(uint32_u *)&local_158[12] = 0;
                        *(uint32_u *)&local_148[12] = 0;
                        v32 = insert128(*(uint128_u *)local_158, as_u32(v31), 0, 32);
                        v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v30), 0, 32);
                        v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29), 0, 32);
                        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                        *(uint128_u *)local_158 = v35;
                        v36 = insert128(*(uint128_u *)local_148, as_u32(v22), 0, 32);
                        v37 = insert128(v_shuffle32x4(v36, v36, 1, 0, 6, 7), as_u32(v22), 0, 32);
                        v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v22), 0, 32);
                        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                        *(uint128_u *)local_148 = v39;
                        *(uint32_u *)&local_118[8] = v27;
                        *(uint32_u *)&local_118[12] = v26;
                        v40 = v22 * 0.5f * 1.0625f;
                        *(float_u *)local_118 = v40;
                        *(float_u *)&local_118[4] = v22 - v40;
                        if ((int32_t)a1->f0xa0_32 < 1) {
                            v41 = v26;
                        } else {
                            v42 = 1;
                            v43 = v28;
                            v44 = 0;
                            v41 = v26;
                            v45 = v27;
                            do {
                                if ((v42 & v43) != 0) goto continue_b55;
                                *(uint32_u *)local_168 = 1;
                                *(float_u *)local_e8 = v22;
                                *(float_u *)&local_e8[4] = v22;
                                *(float_u *)local_e0 = v22;
                                *(float_u *)local_f8 = v31;
                                *(float_u *)&local_f8[4] = v30;
                                *(float_u *)local_f0 = v29;
                                if ((uint32_t)sub_14041d5a0((int64_t)v44 * 5248 + (a1->f0x98_64 + 976), local_f8, local_e8, local_168) != 0) {
                                    if (*(uint32_u *)local_168 != 0) {
                                        v45 = v45 | v42;
                                    }
                                } else {
                                    v41 = v41 | v42;
                                }
                                v43 = local_180;
                            continue_b55:
                                v46 = v44 + 1;
                                v42 = v42 << 1;
                                v44 = v46;
                            } while (v44 < (int32_t)a1->f0xa0_32);
                            *(uint32_u *)&local_118[12] = v41;
                            *(uint32_u *)&local_118[8] = v45;
                            v18 = *(uint32_u *)&local_190[4];
                            v20 = (struct s_140a7bad0_32 *)local_178;
                        }
                        if (v41 == local_1e8) {
                            v16 = local_1e8;
                            v47 = v17;
                            v19 = (void *)local_198;
                        } else {
                            v48 = (uint32_t)v17 + 1;
                            *(uint32_u *)local_190 = v48;
                            if (v48 <= (int32_t)v18) {
                                v47 = (uint32_t)v48;
                            } else {
                                v49 = sub_1402d7bd0((uint32_t)v48, v18, 64);
                                *(uint32_u *)&local_190[4] = v49;
                                sub_140a64600(&local_198, (uint32_t)v17, (uint32_t)v49, 64);
                                v47 = *(uint32_u *)local_190;
                                v21 = *(float_u *)&local_1a8[4];
                                v22 = *(float_u *)local_1a8;
                                v20 = *(ptr_u *)local_1d8;
                                local_178 = (uint64_t)v20;
                                v18 = *(uint32_u *)&local_190[4];
                            }
                            v19 = (void *)local_198;
                            v50 = ((int64_t)(int32_t)v17 << 6) + (uint64_t)v19;
                            v16 = local_1e8;
                            if (v50 != 0) {
                                *(uint64_u *)v50 = *(uint64_u *)((void *)v20 + (local_160 << 3) + 1560);
                                *(uint128_u *)(v50 + 16) = v35;
                                *(uint128_u *)(v50 + 32) = v39;
                                *(uint128_u *)(v50 + 48) = *(uint128_u *)local_118;
                            }
                        }
                    } else {
                        *(uint32_u *)&local_118[8] = v27;
                        *(uint32_u *)&local_118[12] = v26;
                        v51 = (uint32_t)v17 + 1;
                        *(uint32_u *)local_190 = v51;
                        if (v51 <= (int32_t)v18) {
                            v52 = v24;
                            v47 = (uint32_t)v51;
                        } else {
                            v53 = sub_1402d7bd0((uint32_t)v51, v18, 64);
                            *(uint32_u *)&local_190[4] = v53;
                            sub_140a64600(&local_198, (uint32_t)v17, (uint32_t)v53, 64);
                            v47 = *(uint32_u *)local_190;
                            v21 = *(float_u *)&local_1a8[4];
                            v22 = *(float_u *)local_1a8;
                            v20 = *(ptr_u *)local_1d8;
                            local_178 = (uint64_t)v20;
                            v19 = (void *)local_198;
                            v52 = local_160;
                            v18 = *(uint32_u *)&local_190[4];
                        }
                        v54 = ((int64_t)(int32_t)v17 << 6) + (uint64_t)v19;
                        if (v54 != 0) {
                            *(uint64_u *)v54 = *(uint64_u *)((void *)v20 + (v52 << 3) + 1560);
                            *(uint64_u *)(v54 + 16) = 0;
                            *(uint64_u *)((void *)(v54 + 16) + 8) = 0x3f80000000000000;
                            *(uint64_u *)(v54 + 32) = 0;
                            *(uint64_u *)((void *)(v54 + 32) + 8) = 0x3f80000000000000;
                            *(uint128_u *)(v54 + 48) = *(uint128_u *)local_118;
                        }
                    }
                    v11 = (struct s_140a7bad0_32 *)local_188;
                    v17 = v47;
                }
                if ((uint8_t)v24 > 6) {
                    v15 = (uint32_t)v15 | 8;
                } else {
                    v15 = (uint32_t)v15 ^ (((uint32_t)(v15 + 1) ^ (uint32_t)v15) & 7);
                }
            } while (((uint8_t)v15 & 8) == 0);
            v55 = v11->f0x600_64;
            sub_140a7c570(a1, (v55 == 0 ? (uint64_t)v11 : 0) | v55, v11->f0x608_32, (uint8_t)~*(uint8_t *)&local_1a8[12], *(uint8_t *)&local_1a8[8], 0);
            if ((uint32_t)v17 == 0) {
                *(uint64_u *)local_138 = 0;
                *(uint128_u *)local_1d8 = *(uint128_u *)local_138;
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
                local_1b8 = u128(0x3f80000000000000, 0x0);
                *(uint128_u *)local_1a8 = local_108;
                v18 = *(uint32_u *)&local_190[4];
            } else {
                v56 = v17 - 1;
                v57 = v19 + ((int64_t)(int32_t)v56 << 6);
                *(uint128_u *)local_1d8 = *(uint128_u *)v57;
                *(uint128_u *)local_1c8 = *(uint128_u *)(v57 + 16);
                local_1b8 = *(uint128_u *)(v57 + 32);
                *(uint128_u *)local_1a8 = *(uint128_u *)(v57 + 48);
                v58 = ~v56 + (uint32_t)v17;
                if (v58 != 0) {
                    memmove(v57, v19 + ((int64_t)(int32_t)v17 << 6), (int64_t)v58 << 6) /* likely */;
                }
                *(uint32_u *)local_190 = v56;
                v59 = sub_1402d7bd0(v56, *(uint32_u *)&local_190[4], 64);
                v60 = *(uint32_u *)&local_190[4];
                if ((uint32_t)v59 == v60) {
                    v17 = v56;
                    v18 = v60;
                } else {
                    *(uint32_u *)&local_190[4] = v59;
                    sub_140a64600(&local_198, v56, (uint32_t)v59, 64);
                    v17 = *(uint32_u *)local_190;
                    v18 = *(uint32_u *)&local_190[4];
                }
            }
            v11 = *(ptr_u *)local_1d8;
            local_178 = (uint64_t)v11;
            v19 = (void *)local_198;
        } while (v11 != NULL);
    } else {
        v61 = *(uint32_u *)local_168;
        v62 = 0;
        v63 = 0;
        do {
            local_188 = (uint64_t)v11;
            v61 = (uint32_t)v61 & 0xfffffff0;
            v64 = *(float_u *)&local_1a8[4];
            v65 = *(float_u *)&local_1c8[8];
            v66 = *(float_u *)&local_1c8[4];
            v67 = *(float_u *)local_1c8;
            v68 = *(float_u *)local_1a8;
            do {
                v69 = (uint32_t)v61 & 7;
                v70 = (uint64_t)v69 << 3;
                v71 = *(ptr_u *)((void *)v11 + v70 + 1560);
                if (v71 != NULL && (v71->f0x658_32 & 0x7fffffff) != 0) {
                    v72 = (uint32_t)v61;
                    v73 = (uint32_t)(v72 >> 2) & 1;
                    *(uint64_u *)local_168 = v73;
                    v74 = v64 * *(float_u *)(g_1422f60a0 + (v73 << 2)) + v65;
                    v75 = (uint32_t)(v72 >> 1) & 1;
                    local_160 = v75;
                    v76 = v64 * *(float_u *)(g_1422f60a0 + (v75 << 2)) + v66;
                    v77 = ((uint64_t)((uint32_t)v61 & 1) << 2) + (uint64_t)g_1422f60a0;
                    v78 = v64 * *(float_u *)v77 + v67;
                    v79 = a1->f0xa0_32;
                    if (v79 < 1) {
                        v63 = *(uint32_u *)&local_190[4];
                    } else {
                        v80 = 0;
                        for (;;) {
                            *(float_u *)local_f8 = v68;
                            *(float_u *)&local_f8[4] = v68;
                            *(float_u *)local_f0 = v68;
                            *(float_u *)local_e8 = v78;
                            *(float_u *)&local_e8[4] = v76;
                            *(float_u *)local_e0 = v74;
                            if ((uint32_t)sub_14041d440((uint64_t)v80 * 5248 + (a1->f0x98_64 + 976), local_e8, local_f8) != 0) break;
                            v81 = v80 + 1;
                            if (v81 >= v79) {
                                v11 = (struct s_140a7bad0_32 *)local_188;
                                v63 = *(uint32_u *)&local_190[4];
                                goto L_b19;
                            }
                            v80 = v81;
                        }
                        v82 = (uint32_t)v62 + 1;
                        *(uint32_u *)local_190 = v82;
                        v83 = *(uint32_u *)&local_190[4];
                        if (v82 <= v83) {
                            v84 = (void *)local_178;
                            v85 = (uint32_t)v82;
                            v63 = v83;
                        } else {
                            v86 = sub_1402d7bd0((uint32_t)v82, (uint32_t)v83, 64);
                            *(uint32_u *)&local_190[4] = v86;
                            sub_140a64600(&local_198, (uint32_t)v62, (uint32_t)v86, 64);
                            v85 = *(uint32_u *)local_190;
                            v64 = *(float_u *)&local_1a8[4];
                            v68 = *(float_u *)local_1a8;
                            v65 = *(float_u *)&local_1c8[8];
                            v66 = *(float_u *)&local_1c8[4];
                            v67 = *(float_u *)local_1c8;
                            v84 = *(ptr_u *)local_1d8;
                            local_178 = (uint64_t)v84;
                            v63 = *(uint32_u *)&local_190[4];
                        }
                        v87 = (struct s_140a7bad0_34 *)(local_198 + ((int64_t)(int32_t)v62 << 6));
                        if (v87 != NULL) {
                            v87->f0x0_64 = 0;
                            *(uint64_u *)&v87->f0x10_32 = 0;
                            v87->f0x18_32 = 0;
                            *(uint64_u *)&v87->f0x1c_32 = 0x3f800000;
                            *(uint64_u *)&v87->f0x24_32 = 0;
                            v87->f0x2c_32 = 0x3f800000;
                        }
                        v87->f0x0_64 = *(uint64_u *)(v84 + v70 + 1560);
                        v87->f0x10_f32 = v64 * *(float_u *)v77 + v67;
                        v87->f0x14_f32 = v64 * *(float_u *)(g_1422f60a0 + (local_160 << 2)) + v66;
                        v87->f0x18_f32 = v64 * *(float_u *)(g_1422f60a0 + (*(uint64_u *)local_168 << 2)) + v65;
                        v87->f0x1c_32 = 0;
                        v87->f0x20_f32 = v68;
                        v87->f0x24_f32 = v68;
                        v87->f0x28_f32 = v68;
                        v87->f0x2c_32 = 0;
                        v88 = v68 * 0.5f * 1.0625f;
                        v87->f0x30_f32 = v88;
                        v87->f0x34_f32 = v68 - v88;
                        v11 = (struct s_140a7bad0_32 *)local_188;
                        v62 = v85;
                    }
                }
            L_b19:
                if ((uint8_t)v69 > 6) {
                    v61 = (uint32_t)v61 | 8;
                } else {
                    v61 = (uint32_t)v61 ^ (((uint32_t)(v61 + 1) ^ (uint32_t)v61) & 7);
                }
            } while (((uint8_t)v61 & 8) == 0);
            v89 = v11->f0x600_64;
            sub_140a7c570(a1, (v89 == 0 ? (uint64_t)v11 : 0) | v89, v11->f0x608_32, 255, 0, 0);
            if ((uint32_t)v62 == 0) {
                *(uint64_u *)local_138 = 0;
                *(uint128_u *)local_1d8 = *(uint128_u *)local_138;
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
                local_1b8 = u128(0x3f80000000000000, 0x0);
                *(uint128_u *)local_1a8 = local_108;
            } else {
                v90 = v62 - 1;
                v91 = (void *)local_198;
                v92 = v91 + ((int64_t)(int32_t)v90 << 6);
                *(uint128_u *)local_1d8 = *(uint128_u *)v92;
                *(uint128_u *)local_1c8 = *(uint128_u *)(v92 + 16);
                local_1b8 = *(uint128_u *)(v92 + 32);
                *(uint128_u *)local_1a8 = *(uint128_u *)(v92 + 48);
                v93 = ~v90 + (uint32_t)v62;
                if (v93 != 0) {
                    memmove(v92, v91 + ((int64_t)(int32_t)v62 << 6), (int64_t)v93 << 6) /* likely */;
                }
                *(uint32_u *)local_190 = v90;
                v94 = sub_1402d7bd0(v90, v63, 64);
                if ((uint32_t)v94 == v63) {
                    v62 = v90;
                } else {
                    *(uint32_u *)&local_190[4] = v94;
                    sub_140a64600(&local_198, v90, (uint32_t)v94, 64);
                    v62 = *(uint32_u *)local_190;
                }
            }
            v11 = *(ptr_u *)local_1d8;
            local_178 = (uint64_t)v11;
            v63 = *(uint32_u *)&local_190[4];
        } while (v11 != NULL);
    }
    if (a1->f0x8294_32 == 0) {
        return;
    }
    do {
        v95 = a1->f0x8290_32;
        if (v95 <= 31) {
            v96 = (void *)a1 + ((uint64_t)v95 * 1032 + 392);
            VCALL(v96, 4)(v96, 0, 1, 1) /* likely */;
            a1->f0x8290_32 = 0xffffffff;
        }
        v97 = a1->f0x828c_32;
        v98 = v97 + 1;
        a1->f0x828c_32 = v98;
        a1->f0x8294_32 = a1->f0x8294_32 - 1;
        if (v98 >= 32) {
            a1->f0x828c_32 = 0;
        }
        sub_140a7c830(a1, v97);
    } while (a1->f0x8294_32 != 0);
    return;
}
