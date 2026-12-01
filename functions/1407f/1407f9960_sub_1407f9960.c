/* sub_1407f9960 @ 0x1407f9960
 * 1987 bytes, 74 blocks, 518 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f99e1 sub_140324c10
 *   0x1407f99fb memcpy (import)
 *   0x1407f9a7a sub_1402d7bd0
 *   0x1407f9a97 sub_140324c10
 *   0x1407f9ad0 sub_1402d7bd0
 *   0x1407f9af2 sub_140324c10
 *   0x1407f9b36 sub_1402d7bd0
 *   0x1407f9b54 sub_140324c10
 *   0x1407f9b9f sub_1402d7bd0
 *   0x1407f9bbf sub_140324c10
 *   0x1407f9c0c sub_1402d7bd0
 *   0x1407f9c31 sub_140324c10
 *   0x1407f9c81 sub_1402d7bd0
 *   0x1407f9ca4 sub_140324c10
 *   0x1407f9e5a sub_140324820
 *   0x1407f9e70 sub_140324820
 *   0x1407f9ed2 memmove (import)
 *   0x1407f9eec sub_1402d7bd0
 *   0x1407f9f10 sub_140324c10
 *   0x1407f9ffa sqrt (import)
 *   0x1407fa014 sub_14080a340
 *   0x1407fa035 sub_1407b4210
 *   0x1407fa03f sub_14080a340
 *   0x1407fa084 sub_140324c10
 *   0x1407fa0b9 sub_140324820
 *   0x1407fa0cb sub_140324820
 *   0x1407fa0ec sub_140324820
 * structure: 38 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407f9960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f9960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_0) == 104, "");

struct s_1407f9960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_1) == 12, "");

struct s_1407f9960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_32) == 104, "");

struct s_1407f9960_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_33) == 12, "");

struct s_1407f9960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_34) == 1396, "");

struct s_1407f9960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_35) == 12, "");

struct s_1407f9960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_36) == 652, "");

struct s_1407f9960_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9960_37) == 16, "");

// 0x1407f9960 sub_1407f9960 (1987 bytes)
// likely: that there is no result (heuristic)
void sub_1407f9960(struct s_1407f9960_0 *a1, struct s_1407f9960_1 *a2, uint64_t a3, uint64_t a4)
{
    int64_t v1;
    uint64_t v2, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v24, v25, v28, v29,
        v30, v32, v33, v34, v35, v37, v44, v48, v51, v52, v54, v61, v63, v64, v66, v67, v69, v70, v71,
        v86, v87, v90;
    int32_t v3, v7, v19, v57, v58, v60, v85, v88;
    uint32_t v4, v10, v17, v26, v27, v31, v46, v53, v59, v89;
    struct s_1407f9960_32 *v23;
    float v36, v38, v39, v40, v41, v42, v49, v50, v55, v56, v65, v68, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v83;
    struct s_1407f9960_33 *v43;
    void *v45, *v62;
    uint16_t v47;
    uint128_t v81, v82;
    struct s_1407f9960_37 *v84;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d0[8];
    uint8_t local_c0[8];
    uint8_t local_b0[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    if ((void *)&local_108 == a2) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            *(uint32_u *)local_100 = 0;
            v1 = 0;
            v2 = 0;
        } else {
            *(uint32_u *)local_100 = 0;
            *(uint32_u *)&local_100[4] = v3;
            v2 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_108 = v2;
            memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
            v4 = a2->f0x8_32;
            *(uint32_u *)local_100 = v4;
            v1 = v4;
        }
    }
    if ((int32_t)v1 >= 3) {
        do {
            shadow_1 = 0;
            if ((int32_t)v1 < 1) break;
            local_e8 = 0xffffffff;
            local_e0 = v2;
            v5 = 0xffffffff;
            for (;;) {
                local_118 = 0;
                *(uint64_u *)local_110 = 1;
                v6 = sub_1402d7bd0(1, 0, 2);
                v7 = v6;
                *(uint32_u *)&local_110[4] = v6;
                if ((int32_t)v6 < 1) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                    local_118 = v8;
                    v9 = v8;
                }
                *(uint16_u *)v8 = *(uint16_u *)(local_108 + ((int64_t)(int32_t)((int32_t)v5 < 0 ? (uint32_t)(v1 - 1) : (uint32_t)v5) << 1));
                *(uint32_u *)local_110 = 2;
                if ((int32_t)v6 > 1) {
                    v10 = v7;
                } else {
                    v11 = sub_1402d7bd0(2, (uint32_t)v6, 2);
                    v7 = v11;
                    *(uint32_u *)&local_110[4] = v11;
                    if (v9 != 0 || (int32_t)v11 >= 1) {
                        v8 = sub_140324c10(v9, (uint32_t)(v11 << 1), 8) /* likely */;
                        local_118 = v8;
                        v10 = v7;
                        v9 = v8;
                    } else {
                        v10 = v7;
                    }
                }
                *(uint16_u *)(v8 + 2) = *(uint16_u *)local_e0;
                v12 = (int32_t)(v5 + 2) % (int32_t)v1;
                *(uint32_u *)local_110 = 3;
                if (v7 <= 2) {
                    v13 = sub_1402d7bd0(3, v10, 2);
                    *(uint32_u *)&local_110[4] = v13;
                    if (v9 != 0 || (int32_t)v13 >= 1) {
                        v8 = sub_140324c10(v9, (uint32_t)(v13 << 1), 8) /* likely */;
                        local_118 = v8;
                    }
                }
                v14 = v8 + 4;
                *(uint16_u *)v14 = *(uint16_u *)(local_108 + (v12 << 1));
                local_f8 = 0;
                *(uint64_u *)local_f0 = 1;
                v15 = (uint64_t)*(uint16_u *)v8 * 56 + a1->f0x60_64;
                v16 = *(uint64_u *)v15;
                v17 = *(uint32_u *)(v15 + 8);
                v18 = sub_1402d7bd0(1, 0, 12);
                v19 = v18;
                *(uint32_u *)&local_f0[4] = v18;
                if ((int32_t)v18 < 1) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v18 * 3) << 2, 8) /* likely */;
                    local_f8 = v20;
                    v21 = v20;
                }
                *(uint64_u *)v20 = v16;
                *(uint32_u *)(v20 + 8) = v17;
                v22 = v8 + 2;
                v23 = (struct s_1407f9960_32 *)shadow_0;
                v24 = (uint64_t)*(uint16_u *)v22 * 56 + v23->f0x60_64;
                v25 = *(uint64_u *)v24;
                v26 = *(uint32_u *)(v24 + 8);
                *(uint32_u *)local_f0 = 2;
                if ((int32_t)v18 > 1) {
                    v27 = v19;
                } else {
                    v28 = sub_1402d7bd0(2, (uint32_t)v18, 12);
                    v19 = v28;
                    *(uint32_u *)&local_f0[4] = v28;
                    if (v21 != 0 || (int32_t)v28 >= 1) {
                        v20 = sub_140324c10(v21, (uint32_t)(v28 * 3) << 2, 8) /* likely */;
                        local_f8 = v20;
                        v21 = v20;
                    }
                    v23 = (struct s_1407f9960_32 *)shadow_0;
                    v27 = v19;
                }
                *(uint64_u *)(v20 + 12) = v25;
                *(uint32_u *)(v20 + 20) = v26;
                v29 = (uint64_t)*(uint16_u *)v14 * 56 + v23->f0x60_64;
                v30 = *(uint64_u *)v29;
                v31 = *(uint32_u *)(v29 + 8);
                *(uint32_u *)local_f0 = 3;
                if (v19 <= 2) {
                    v32 = sub_1402d7bd0(3, v27, 12);
                    *(uint32_u *)&local_f0[4] = v32;
                    if (v21 != 0 || (int32_t)v32 >= 1) {
                        v20 = sub_140324c10(v21, (uint32_t)(v32 * 3) << 2, 8) /* likely */;
                        local_f8 = v20;
                        v21 = v20;
                    } else {
                        v21 = 0;
                    }
                    v23 = (struct s_1407f9960_32 *)shadow_0;
                }
                v33 = v20 + 24;
                *(uint64_u *)v33 = v30;
                v34 = v20 + 32;
                *(uint32_u *)v34 = v31;
                v35 = v21 + 8;
                v36 = *(float_u *)(v20 + 20) - *(float_u *)v35;
                v37 = v21 + 4;
                v38 = *(float_u *)(v20 + 16) - *(float_u *)v37;
                v39 = *(float_u *)(v20 + 12) - *(float_u *)v21;
                v40 = *(float_u *)v34 - *(float_u *)v35;
                v41 = *(float_u *)(v20 + 28) - *(float_u *)v37;
                v42 = *(float_u *)v33 - *(float_u *)v21;
                v43 = (struct s_1407f9960_33 *)shadow_2;
                if (as_u32((v42 * v36 - v40 * v39) * v43->f0x4_f32 + (v40 * v38 - v41 * v36) * v43->f0x0_f32 + (v41 * v39 - v42 * v38) * v43->f0x8_f32) <= 0x7fffffff) {
                    v44 = v8 + 6;
                    v45 = (void *)local_108;
                    v46 = 0;
                    for (;;) {
                        v47 = *(uint16_u *)v45;
                        v48 = v8;
                        while (v48 < v44) {
                            if (*(uint16_u *)v48 == v47) {
                                if ((uint32_t)((v48 - v8) >> 1) != -1) goto L_b44;
                                break;
                            }
                            v48 = v48 + 2;
                        }
                        *(uint64_u *)local_d0 = *(uint64_u *)((uint64_t)*(uint16_u *)v45 * 56 + v23->f0x60_64);
                        v49 = *(float_u *)&local_d0[4];
                        v50 = *(float_u *)local_d0;
                        v51 = v20;
                        v52 = v33;
                        v53 = 0;
                        v54 = 3;
                        do {
                            v55 = *(float_u *)(v51 + 4);
                            v56 = *(float_u *)(v52 + 4);
                            if (!((v55 > v49) ^ (v56 > v49))) goto continue_b42;
                            if ((*(float_u *)v52 - *(float_u *)v51) * (v49 - v55) / (v56 - v55) + *(float_u *)v51 > v50) {
                                v53 = v53 == 0;
                            }
                        continue_b42:
                            v52 = v51;
                            v54 = v54 - 1;
                            v51 = v51 + 12;
                        } while (v54 != 0);
                        if (v53 != 0) break;
                    L_b44:
                        v57 = v46 + 1;
                        if (v57 < (int32_t)v1) goto continue_1407f9e40;
                        v58 = shadow_1;
                        v59 = (uint32_t)v1 - v58;
                        v2 = local_108;
                        if (v59 != 1) {
                            memmove(v2 + ((int64_t)v58 << 1), v2 + ((int64_t)(v58 + 1) << 1), (int64_t)(int32_t)(v59 - 1) << 1, (int64_t)v58) /* likely */;
                        }
                        v60 = (uint32_t)v1 - 1;
                        *(uint32_u *)local_100 = v60;
                        v61 = sub_1402d7bd0((uint32_t)v60, *(uint32_u *)&local_100[4], 2);
                        if ((uint32_t)v61 != *(uint32_u *)&local_100[4]) {
                            *(uint32_u *)&local_100[4] = v61;
                            if (v2 != 0 || (int32_t)v61 >= 1) {
                                v2 = sub_140324c10(v2, (uint32_t)(v61 << 1), 8) /* likely */;
                                local_108 = v2;
                            }
                        }
                        a1 = (struct s_1407f9960_0 *)shadow_0;
                        v62 = (void *)a1->f0x60_64;
                        v63 = (uint64_t)*(uint16_u *)v8 * 56 + (uint64_t)v62;
                        v64 = *(uint64_u *)v63;
                        v65 = *(float_u *)(v63 + 8);
                        v66 = (uint64_t)*(uint16_u *)v22 * 56 + (uint64_t)v62;
                        v67 = *(uint64_u *)v66;
                        v68 = *(float_u *)(v66 + 8);
                        v69 = (uint64_t)*(uint16_u *)v14 * 56;
                        v70 = v69 + (uint64_t)v62;
                        v71 = *(uint64_u *)v70;
                        *(uint64_u *)local_c0 = v67;
                        v72 = as_f32((uint32_t)v64) - as_f32((uint32_t)v67);
                        local_e0 = v64;
                        v73 = as_f32((uint32_t)(v64 >> 32)) - *(float_u *)&local_c0[4];
                        v74 = v65 - v68;
                        v75 = as_f32((uint32_t)v71) - as_f32((uint32_t)v67);
                        local_e0 = v71;
                        v76 = as_f32((uint32_t)(v71 >> 32)) - *(float_u *)&local_c0[4];
                        v77 = *(float_u *)(v70 + 8) - v68;
                        v78 = v76 * v72 - v75 * v73;
                        v79 = v75 * v74 - v77 * v72;
                        v80 = v77 * v73 - v76 * v74;
                        v81 = v_fconvert32to64x2((uint64_t)as_u32(v80 * v80 + v79 * v79 + v78 * v78));
                        if (0.0 > as_f64((uint64_t)v81)) {
                            v82 = sqrt(v69, v62, as_u32(v68), as_u32(v65)) /* likely */;
                        } else {
                            v82 = v_fsqrt64x2(v81);
                        }
                        if (as_f32(as_u32((float)as_f64((uint64_t)v82) * 0.5f) & 0x7fffffff) + 0.0f >= *(float_u *)(sub_14080a340() + 1392)) {
                            v83 = *(float_u *)(sub_1407b4210(local_b0, &local_118, a1, 0) + 8);
                            if (v83 >= *(float_u *)(sub_14080a340() + 648)) {
                                v84 = (struct s_1407f9960_37 *)shadow_3;
                                if ((void *)v84 != &local_118) {
                                    v85 = v84->f0x8_32 + 3;
                                    if (v85 > (int32_t)v84->f0xc_32) {
                                        v84->f0xc_32 = v85;
                                        v86 = v84->f0x0_64;
                                        if (v86 != 0 || v85 >= 1) {
                                            v84->f0x0_64 = sub_140324c10(v86, (uint32_t)(v85 << 1), 8) /* likely */;
                                        }
                                    }
                                    v87 = v84->f0x0_64 + ((int64_t)(int32_t)v84->f0x8_32 << 1);
                                    *(uint32_u *)v87 = *(uint32_u *)v8;
                                    *(uint16_u *)(v87 + 4) = *(uint16_u *)v14;
                                    v84->f0x8_32 = v84->f0x8_32 + 3;
                                }
                            }
                        }
                        *(uint64_u *)local_f0 = 0;
                        if (v20 == 0) goto break_b69;
                        sub_140324820(v20) /* likely */;
                        local_f8 = 0;
                        goto break_b69;
                    continue_1407f9e40:
                        v45 = v45 + 2;
                        v23 = (struct s_1407f9960_32 *)shadow_0;
                        v46 = v57;
                    }
                }
                *(uint64_u *)local_f0 = 0;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_f8 = 0;
                }
                *(uint64_u *)local_110 = 0;
                sub_140324820(v8) /* likely */;
                local_118 = 0;
                v88 = shadow_1 + 1;
                shadow_1 = v88;
                v89 = local_e8 + 1;
                local_e8 = v89;
                local_e0 = local_e0 + 2;
                if (v88 >= (int32_t)v1) goto break_b70;
                v5 = v89;
                a1 = (struct s_1407f9960_0 *)shadow_0;
            }
        break_b69:
            *(uint64_u *)local_110 = 0;
            sub_140324820(v8) /* likely */;
            local_118 = 0;
            v1 = (uint32_t)v60;
        } while (v60 > 2);
    }
break_b70:
    v90 = local_108;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
    }
    return;
}
