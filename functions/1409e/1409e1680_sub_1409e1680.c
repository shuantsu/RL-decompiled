/* sub_1409e1680 @ 0x1409e1680
 * 2585 bytes, 118 blocks, 620 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e1777 (indirect)
 *   0x1409e1795 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409e17a5 class_141c79330::vf81
 *   0x1409e17e7 sub_1409d4e30
 *   0x1409e186a sub_1404b2530
 *   0x1409e18af sub_1404b6810
 *   0x1409e191a sub_1404b6810
 *   0x1409e1940 sub_1402d7bd0
 *   0x1409e1962 sub_140324c10
 *   0x1409e19a6 memcpy (import)
 *   0x1409e1a0f sub_1404b6810
 *   0x1409e1a8e sub_1404b6810
 *   0x1409e1abb sub_1406b8280
 *   0x1409e1bf4 sub_1404b2530
 *   0x1409e1cc5 sub_1402d7bd0
 *   0x1409e1ce7 sub_140324c10
 *   0x1409e1d36 memcpy (import)
 *   0x1409e1d99 sub_1402d7bd0
 *   0x1409e1dbb sub_140324c10
 *   0x1409e1de8 sub_140398300
 *   0x1409e1e1a sub_1409c7650
 *   0x1409e1e42 sub_140324820
 *   0x1409e1eae sub_1402d7bd0
 *   0x1409e1ec5 sub_140324c10
 *   0x1409e1edf sub_140324e20
 *   0x1409e1efd sub_1402d7bd0
 *   0x1409e1f1f sub_140324c10
 *   0x1409e1f6c sub_140324c10
 *   0x1409e1f88 memcpy (import)
 *   0x1409e1fb8 sub_140324820
 *   0x1409e208c wcslen (import)
 * structure: 61 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141d07b18 u"%c"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409e1680(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e1680_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64; /* struct s_1409e1680_34 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_0) == 44, "");

struct s_1409e1680_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_3) == 16, "");

struct s_1409e1680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1409e1680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_32) == 1912, "");

struct s_1409e1680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_33) == 120, "");

struct s_1409e1680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[176];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_34) == 424, "");

struct s_1409e1680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_35) == 8, "");

struct s_1409e1680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_36) == 8, "");

struct s_1409e1680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1680_37) == 8, "");

// 0x1409e1680 sub_1409e1680 (2585 bytes)
// likely: that there is no result (heuristic)
void sub_1409e1680(struct s_1409e1680_0 *a1, uint128_t a2, void *a3, struct s_1409e1680_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v8, v9, v11, v12, v13, v15, v16, v38, v39, v40, v46, v53, v54, v57, v59, v60, v61,
        v74;
    struct s_1409e1680_32 *v4;
    struct s_1409e1680_33 *v5;
    void *v6, *v10, *v14, *v21, *v22, *v23, *v44, *v81, *v88, *v89, *v98;
    uint128_t v7, v17, v34, v37, v42;
    uint32_t v18, v19, v30, v31, v33, v35, v36, v45, v47, v64, v65, v66, v82, v83, v86, v87;
    uint64_t v20, v27, v28, v29, v32, v51, v55, v67, v71, v72, v73, v75, v79, v80, v84, v85, v90, v94,
        v95, v96, v99, v101;
    int32_t v24, v25, v26, v43, v52, v62, v63, v68, v69, v70, v76, v77, v78, v91, v92, v93, v97, v100;
    int64_t v41;
    struct s_1409e1680_34 *v48;
    uint16_t v49, v50, v58;
    uint8_t v56;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    local_140 = 0;
    *(uint32_u *)local_138 = 0;
    if (*(uint16_u *)a3 == 0) {
        return;
    }
    v1 = a1->f0x0_f32;
    local_104 = as_u32(v1);
    local_108 = a1->f0x8_32;
    v2 = a1->f0xc_f32;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        v3 = v2 + a1->f0x4_f32;
    } else {
        v3 = 3.4028235e38f;
    }
    local_128 = as_u32(v3);
    if (!(a1->f0x28_f32 > 0.0f)) {
        v4 = *(ptr_u *)&g_1424fb810;
        if (v4 != NULL) {
            v5 = (struct s_1409e1680_33 *)v4->f0x770_64;
            if (v5 != NULL) {
                v6 = (void *)v5->f0x70_64;
                if (v6 != NULL) {
                    VCALL(v6, 3)(v6) /* likely */;
                }
            }
        }
    }
    local_118 = (uint32_t)AK__WriteBytesCount__Bytes();
    v7 = class_141c79330__vf81((struct class_141c79330 *)a1->f0x18_64);
    v8 = as_f32((uint32_t)v7) * a1->f0x10_f32;
    local_114 = as_u32(v8);
    v9 = as_f32((uint32_t)v7) * a1->f0x14_f32;
    local_110 = as_u32(v9);
    v10 = (void *)a5;
    sub_1409d4e30(a1->f0x18_64, local_138, &local_120, __noarg, v10);
    v11 = *(float_u *)local_138 * v8;
    local_100 = as_u32(v11);
    v12 = as_f32(local_120) * v9;
    local_150 = as_u32(v12);
    if (f32_unordered(as_f32((uint32_t)a2), v1)) {
        local_13c = 1;
    } else {
        local_13c = 0;
        if (f32_lessgreater(as_f32((uint32_t)a2), v1)) {
            local_13c = 1;
        }
    }
    local_10c = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x18_64 + 228))) + a1->f0x20_f32) * v8);
    v13 = v9 * a1->f0x24_f32;
    local_154 = as_u32(v13);
    local_158 = 0;
    local_120 = 0;
    local_130 = (uint32_t)sub_1404b2530(a3, 0);
    local_148 = (uint64_t)a3;
    if (*(uint16_u *)a3 == 0) {
        return;
    }
    v14 = a3;
    v15 = v12;
    v16 = v13;
    v17 = (uint128_t)as_u32(v1);
    v18 = 0;
    v19 = 0;
    do {
        if ((int32_t)a4->f0x8_32 >= (int32_t)a6) break;
        v20 = sub_1404b6810(v14, (int64_t)((uint64_t)a3 - (uint64_t)v14) >> 1, v10);
        v21 = (void *)shadow_2;
        if ((uint32_t)v20 != 0) {
            v22 = v21;
            for (;;) {
                if ((int32_t)a4->f0x8_32 >= (int32_t)a6) {
                    v21 = v22;
                    break;
                }
                if (v15 + a1->f0x4_f32 + v16 > v3 + 0.25f) {
                    return;
                }
                v23 = a3 + 2;
                if (*(uint16_u *)v23 != 0) {
                    if ((uint32_t)sub_1404b6810(v22, (int64_t)((uint64_t)a3 - (uint64_t)v22 + 2) >> 1, a5) == 0) goto continue_b29;
                }
                v24 = a4->f0x8_32;
                v25 = v24 + 1;
                a4->f0x8_32 = v25;
                v26 = a4->f0xc_32;
                if (v25 > v26) {
                    v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                    a4->f0xc_32 = v27;
                    v28 = a4->f0x0_64;
                    if (v28 != 0 || (int32_t)v27 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                    }
                }
                v29 = a4->f0x0_64 + (int64_t)v24 * 24;
                if (v29 != 0) {
                    local_148 = v29;
                    *(uint64_u *)v29 = 0;
                    *(uint64_u *)(v29 + 8) = 0;
                    *(float_u *)(v29 + 16) = v11;
                    *(float_u *)(v29 + 20) = v16 + v15;
                }
            continue_b29:
                a1->f0x4_f32 = v16 + v15 + a1->f0x4_f32;
                local_13c = 0;
                local_148 = (uint64_t)v23;
                v30 = v18 + 1;
                local_158 = v30;
                v31 = v19 + 1;
                local_120 = v31;
                v32 = sub_1404b6810(shadow_2, (int64_t)((uint64_t)v23 - (uint64_t)v21) >> 1, a5);
                v22 = (void *)shadow_2;
                if ((uint32_t)v32 == 0) {
                    a3 = v23;
                    a2 = v17;
                    v21 = v22;
                    v18 = v30;
                    break;
                }
                a3 = v23;
                v18 = v30;
                v19 = v31;
                a2 = v17;
            }
        }
        if (*(uint16_u *)a3 == 0) break;
        local_12c = 0;
        *(uint32_u *)local_138 = 0;
        v33 = local_130;
        if (v33 == -1) {
            v34 = 0;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            v38 = 0.0f;
            v39 = 0.0f;
            v40 = 0.0f;
        } else {
            v41 = v33;
            v34 = 0;
            v38 = 0.0f;
            v42 = a2;
            v36 = 0;
            v39 = 0.0f;
            v40 = 0.0f;
            for (;;) {
                v43 = local_158;
                if (v43 < (int32_t)v41) {
                    v44 = v21 + ((int64_t)v43 << 1);
                    for (;;) {
                        v45 = (uint32_t)sub_1404b6810(v21, v18, a5);
                        if (v45 != 0) {
                            local_158 = v18;
                            v40 = as_f32((uint32_t)v42) - as_f32((uint32_t)a2);
                            v46 = as_f32(local_154);
                            if (!f32_unordered(as_f32((uint32_t)v34), 0.0f)) {
                                a3 = (void *)local_148;
                                if (f32_lessgreater(as_f32((uint32_t)v34), 0.0f)) {
                                    v16 = v46;
                                    v35 = 1;
                                    v37 = v34;
                                    a2 = v42;
                                    goto L_b64;
                                }
                                v47 = as_u32(v46 + as_f32(local_150));
                                local_158 = v18;
                                v16 = v46;
                                v35 = 1;
                                v37 = v34;
                                a2 = v42;
                                v34 = v47;
                                goto L_b64;
                            }
                            v16 = v46;
                            v35 = 1;
                            v37 = v34;
                        } else {
                            v48 = (struct s_1409e1680_34 *)a1->f0x18_64;
                            v49 = *(uint16_u *)v44;
                            if (v48->f0xd0_32 == v45) {
                                if (v49 < (int32_t)v48->f0x198_32) {
                                    if (*(uint32_u *)(v48->f0x60_64 + (uint64_t)v49 * 24 + 12) != 0 || v49 < 32) {
                                        v50 = v49;
                                    } else {
                                        v50 = 127;
                                    }
                                } else {
                                    v50 = 127;
                                }
                            } else {
                                v51 = sub_1406b8280((void *)v48 + 128, v49);
                                if (v51 != 0) {
                                    v50 = *(uint16_u *)v51;
                                } else {
                                    v50 = 127;
                                }
                            }
                            v52 = v50 + local_118;
                            if (v52 >= (int32_t)v48->f0x68_32) {
                                v53 = 0.0f;
                                v54 = 0.0f;
                            } else {
                                v55 = v48->f0x60_64 + (int64_t)v52 * 24;
                                v56 = *(uint8_t *)(v55 + 16);
                                if (v56 >= (int32_t)v48->f0x78_32 || *(uint64_u *)(v48->f0x70_64 + ((uint64_t)v56 << 3)) == 0) {
                                    v53 = 0.0f;
                                    v54 = 0.0f;
                                } else {
                                    v54 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v48->f0x1a0_64 + ((int64_t)(v52 / (int32_t)v48->f0x198_32) << 2))));
                                    v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v55 + 8)));
                                }
                            }
                            v38 = v53 * as_f32(local_114);
                            v57 = v54 * as_f32(local_110);
                            v44 = v44 + 2;
                            v58 = *(uint16_u *)v44;
                            if (v58 > 32 || !(((uint64_t)0x100000201 >> ((uint64_t)v58 & 0x3f)) & 1)) {
                                v38 = v38 + as_f32(local_10c);
                            }
                            v59 = as_f32((uint32_t)v42) + v38;
                            v42 = insert128(v42, as_u32(v59), 0, 32);
                            v60 = as_f32(local_154);
                            v61 = f32_max_x86(as_f32((uint32_t)v34), v57 + v60);
                            v34 = insert128(v34, as_u32(v61), 0, 32);
                            if (!(v59 > as_f32(local_108)) || v49 == 32 || v49 == 9) goto continue_1409e1baf;
                            v16 = v60;
                            v18 = local_158;
                            v35 = *(uint32_u *)local_138;
                            v37 = v34;
                            v34 = local_12c;
                        }
                        a3 = (void *)local_148;
                        a2 = v42;
                        goto L_b64;
                    continue_1409e1baf:
                        v36 = v36 + 1;
                        v62 = v18 + 1;
                        v63 = local_130;
                        if (v62 < v63) {
                            v18 = v62;
                            v21 = (void *)shadow_2;
                            v39 = v61;
                        } else {
                            v41 = (uint32_t)v63;
                            v16 = v60;
                            v39 = v61;
                            break;
                        }
                    }
                }
                *(uint32_u *)local_138 = 1;
                v40 = as_f32((uint32_t)v42) - as_f32((uint32_t)a2);
                local_12c = v34;
                v18 = v41;
                local_158 = v41;
                v64 = (uint32_t)sub_1404b2530(shadow_2, v41);
                local_130 = v64;
                if (v64 == -1) {
                    v35 = 1;
                    break;
                }
                v41 = v64;
                v21 = (void *)shadow_2;
            }
            v65 = local_12c;
            a3 = (void *)local_148;
            v37 = v34;
            a2 = v42;
            v34 = v65;
        }
    L_b64:
        if (as_f32((uint32_t)v34) + a1->f0x4_f32 + v16 > as_f32(local_128) + 0.25f) break;
        v66 = local_120;
        v67 = v18 - v66;
        if (v35 == 0) {
            if (local_13c == 1) {
                v68 = a4->f0x8_32;
                v69 = v68 + 1;
                a4->f0x8_32 = v69;
                v70 = a4->f0xc_32;
                if (v69 > v70) {
                    v71 = sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 24);
                    a4->f0xc_32 = v71;
                    v72 = a4->f0x0_64;
                    if (v72 != 0 || (int32_t)v71 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v72, (uint32_t)(v71 * 3) << 3, 8) /* likely */;
                    }
                }
                v73 = a4->f0x0_64 + (int64_t)v68 * 24;
                v74 = as_f32(local_150);
                if (v73 != 0) {
                    local_148 = v73;
                    *(uint64_u *)v73 = 0;
                    *(uint64_u *)(v73 + 8) = 0;
                    *(uint32_u *)(v73 + 16) = 0;
                    *(float_u *)(v73 + 20) = v16 + v74;
                }
                v75 = shadow_0 + 4;
                *(float_u *)v75 = v16 + v74 + *(float_u *)v75;
                v67 = 0;
                v15 = v74;
                goto continue_b109;
            }
            if (v36 == 0) {
                if (*(uint16_u *)a3 == (uint16_t)v36) break;
                v76 = a4->f0x8_32;
                v77 = v76 + 1;
                a4->f0x8_32 = v77;
                v78 = a4->f0xc_32;
                if (v77 > v78) {
                    v79 = sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 24);
                    a4->f0xc_32 = v79;
                    v80 = a4->f0x0_64;
                    if (v80 != 0 || (int32_t)v79 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v80, (uint32_t)(v79 * 3) << 3, 8) /* likely */;
                    }
                }
                v81 = (void *)(a4->f0x0_64 + (int64_t)v76 * 24);
                if (v81 == NULL) {
                    v82 = local_140;
                } else {
                    sub_140398300(&local_e8, u"%c", *(uint16_u *)a3) /* likely */;
                    v83 = local_140 | 3;
                    local_140 = v83;
                    *(uint32_u *)local_138 = v83;
                    sub_1409c7650(v81, *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, a2, v37);
                    v82 = v83;
                    a3 = a3 + 2;
                }
                if (((uint8_t)v82 & 1) != 0) {
                    local_140 = v82 & 0xfffffffe;
                    *(uint64_u *)local_e0 = 0;
                    v84 = local_e8;
                    if (v84 != 0) {
                        sub_140324820(v84) /* likely */;
                        local_e8 = 0;
                    }
                }
                v85 = shadow_0 + 4;
                *(float_u *)v85 = as_f32((uint32_t)v37) + *(float_u *)v85;
                v86 = v18 + 1;
                local_158 = v86;
                v18 = v86;
                v15 = as_f32(local_150);
                goto continue_b109;
            }
        }
        if (v18 != v66) {
            v39 = as_f32((uint32_t)v34);
        } else {
            local_158 = v18 + v36;
            v67 = v36;
            v40 = as_f32((uint32_t)a2) - v38;
        }
        local_f8 = 0;
        *(uint32_u *)&local_f0[4] = 0;
        v87 = v67 + 1;
        *(uint32_u *)local_f0 = v87;
        if ((int32_t)v87 < 1) {
            v88 = NULL;
            v89 = NULL;
        } else {
            v90 = sub_1402d7bd0(v87, 0, 2);
            *(uint32_u *)&local_f0[4] = v90;
            if ((int32_t)v90 < 1) {
                v88 = NULL;
                v89 = NULL;
            } else {
                v88 = (void *)sub_140324c10(0, (uint32_t)(v90 << 1), 8) /* likely */;
                local_f8 = (uint64_t)v88;
                v89 = v88;
            }
        }
        sub_140324e20(v88, local_148, v87) /* likely */;
        v91 = a4->f0x8_32;
        v92 = v91 + 1;
        a4->f0x8_32 = v92;
        v93 = a4->f0xc_32;
        if (v92 > v93) {
            v94 = sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 24);
            a4->f0xc_32 = v94;
            v95 = a4->f0x0_64;
            if (v95 != 0 || (int32_t)v94 >= 1) {
                a4->f0x0_64 = sub_140324c10(v95, (uint32_t)(v94 * 3) << 3, 8) /* likely */;
            }
        }
        v96 = a4->f0x0_64 + (int64_t)v91 * 24;
        if (v96 != 0) {
            *(uint64_u *)local_138 = v96;
            if (v87 == 0) {
                v88 = (void *)&g_141a682c0;
            } else if (v88 == NULL) {
                v97 = 0;
                goto L_b100;
            }
            if (*(uint16_u *)v88 == 0) {
                v97 = 0;
            } else {
                v97 = (uint32_t)(wcslen(v88) /* likely */ + 1);
            }
        L_b100:
            *(uint64_u *)v96 = 0;
            v98 = (void *)(v96 + 8);
            *(uint32_u *)v98 = v97;
            *(uint32_u *)(v96 + 12) = v97;
            if (v97 < 1) {
                v99 = 0;
            } else {
                v99 = sub_140324c10(0, (uint32_t)(v97 << 1), 8) /* likely */;
                *(uint64_u *)v96 = v99;
            }
            v100 = *(uint32_u *)v98;
            if (v100 != 0) {
                memcpy(v99, v88, (int64_t)v100 << 1) /* likely */;
            }
            *(float_u *)(v96 + 16) = v40;
            *(float_u *)(v96 + 20) = v39;
        }
        v101 = shadow_0 + 4;
        *(float_u *)v101 = as_f32((uint32_t)v37) + *(float_u *)v101;
        *(uint64_u *)local_f0 = 0;
        if (v89 == NULL) {
            a3 = (void *)local_148;
            v18 = local_158;
            v15 = as_f32(local_150);
        } else {
            sub_140324820(v89) /* likely */;
            local_f8 = 0;
            a3 = (void *)local_148;
            v18 = local_158;
            v15 = as_f32(local_150);
        }
    continue_b109:
        v17 = local_104;
        a3 = a3 + ((int64_t)(int32_t)v67 << 1);
        local_148 = (uint64_t)a3;
        local_13c = 0;
        local_120 = v18;
        v14 = (void *)shadow_2;
        v10 = (void *)a5;
        a1 = (struct s_1409e1680_0 *)shadow_0;
        v3 = as_f32(local_128);
        v11 = as_f32(local_100);
        v19 = v18;
        a2 = v17;
    } while (*(uint16_u *)a3 != 0);
    return;
}
