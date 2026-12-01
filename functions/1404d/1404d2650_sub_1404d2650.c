/* sub_1404d2650 @ 0x1404d2650
 * 1520 bytes, 72 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d2699 sub_14032c870
 *   0x1404d26d0 sub_140324c10
 *   0x1404d26e6 memcpy (import)
 *   0x1404d270b sub_140324c10
 *   0x1404d2740 sub_140398300
 *   0x1404d2759 sub_140324820
 *   0x1404d27d5 sub_1402d7bd0
 *   0x1404d27fc sub_140324c10
 *   0x1404d2864 (indirect)
 *   0x1404d2897 sub_140398300
 *   0x1404d28dd sub_1402d7bd0
 *   0x1404d2907 sub_140324c10
 *   0x1404d2934 memcpy (import)
 *   0x1404d2947 sub_140324820
 *   0x1404d2968 sub_140324820
 *   0x1404d29b0 sub_1404d3390
 *   0x1404d29cb sub_140398300
 *   0x1404d29e2 sub_140324820
 *   0x1404d2a65 sub_1402d7bd0
 *   0x1404d2a8c sub_140324c10
 *   0x1404d2ada (indirect)
 *   0x1404d2b0d sub_140398300
 *   0x1404d2b53 sub_1402d7bd0
 *   0x1404d2b7d sub_140324c10
 *   0x1404d2baa memcpy (import)
 *   0x1404d2bbd sub_140324820
 *   0x1404d2bde sub_140324820
 *   0x1404d2c15 __security_check_cookie
 * structure: 36 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141bb6aa0 u"ColorGrading: LUTBlender input(%d): "
 *   0x141bb6b00 u"Neutral(Code)"
 *   0x141bb6b20 u"%s:%d%%"
 *   0x141bb6b30 u"ColorGrading: LUTBlender output(%d/%d): "
 *   0x141bb6b98 u"Neutral(Code)"
 *   0x141bb6bb8 u"%s:%d%%"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1438 g_1422b1438 read 4
 *   0x1424f5c10 g_1424f5c10 read|write 8
 *   0x1424f5c18 g_1424f5c18 read|write 4
 *   0x1424f5c1c g_1424f5c1c read|write 4
 * interface:
 *   signature: void sub_1404d2650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032c870_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404d2650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2650_1) == 36, "");

struct s_1404d2650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2650_0) == 36, "");

struct s_1404d2650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2650_32) == 288, "");

struct s_1404d2650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2650_33) == 12, "");

struct s_1404d2650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2650_34) == 12, "");

// 0x1404d2650 sub_1404d2650 (1520 bytes)
// likely: that there is no result (heuristic)
void sub_1404d2650(struct s_1404d2650_0 *a1, struct s_1404d2650_1 *a2)
{
    int32_t v1, v16, v18, v29, v31, v32, v33, v45, v47, v49, v61, v63, v64, v65;
    uint32_t v2, v4, v5, v8, v9, v14, v22, v26, v27, v28, v37, v41, v42, v46, v54, v58, v59, v60, v69,
        v71;
    uint64_t v3, v6, v10, v12, v13, v15, v19, v20, v24, v34, v35, v36, v38, v39, v43, v50, v52, v55, v66,
        v67, v68, v70;
    void *v7, *v21, *v23, *v40, *v51, *v56;
    int64_t v11, v44;
    bool v17, v30, v48, v62;
    struct s_1404d2650_34 *v25;
    struct s_1404d2650_32 *v53;
    struct s_1404d2650_33 *v57;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[40];

    local_b8 = 0;
    sub_14032c870(a2, a1);
    if ((void *)&a2->f0x10_64 != &a1->f0x10_64) {
        v1 = a1->f0x18_32;
        a2->f0x18_32 = 0;
        v2 = a2->f0x1c_32;
        if (v1 < 1) {
            if (v2 != 0) {
                a2->f0x1c_32 = 0;
                v3 = a2->f0x10_64;
                if (v3 != 0) {
                    a2->f0x10_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                a2->f0x1c_32 = v1;
                a2->f0x10_64 = sub_140324c10(a2->f0x10_64, (uint32_t)(v1 << 2), 8) /* likely */;
            }
            memcpy(a2->f0x10_64, a1->f0x10_64, (int64_t)(int32_t)a1->f0x18_32 << 2) /* likely */;
            a2->f0x18_32 = a1->f0x18_32;
        }
    }
    a2->f0x20_32 = a2->f0x20_32 ^ ((a2->f0x20_32 ^ a1->f0x20_32) & 1);
    v4 = *(uint32_u *)&g_1422b1438;
    if (v4 != -1) {
        if (v4 != -2) {
            return;
        }
        v5 = (uint32_t)sub_1404d3390(a1, local_78, local_90, 5);
        sub_140398300(&local_a0, u"ColorGrading: LUTBlender output(%d/%d): ", v5, 5) /* likely */;
        local_b8 = 32;
        v6 = *(uint64_u *)&g_1424f5c10;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = (void *)local_a0;
        *(ptr_u *)&g_1424f5c10 = v7;
        v8 = *(uint32_u *)local_98;
        *(uint32_u *)&g_1424f5c18 = v8;
        v9 = *(uint32_u *)&local_98[4];
        *(uint32_u *)&g_1424f5c1c = v9;
        if (v5 == 0) {
            return;
        }
        v10 = v8;
        v11 = v9;
        v12 = (uint64_t)local_90;
        v13 = (uint64_t)local_78;
        v14 = 32;
        v15 = v5;
        for (;;) {
            v16 = v10 - 1;
            v17 = (uint32_t)v10 == 0;
            if ((v17 ? 0 : v16) != 0) {
                v18 = (int32_t)-(int32_t)((uint32_t)v10 != 0) + 5 + (uint32_t)v10;
                *(uint32_u *)&g_1424f5c18 = v18;
                if (v18 <= (int32_t)v11) {
                    v19 = v10;
                } else {
                    v20 = sub_1402d7bd0((uint32_t)v18, v11, 2);
                    *(uint32_u *)&g_1424f5c1c = v20;
                    v7 = *(ptr_u *)&g_1424f5c10;
                    if (v7 != NULL || (int32_t)v20 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v20 << 1), 8) /* likely */;
                        *(ptr_u *)&g_1424f5c10 = v7;
                        v19 = __clobbered_r8;
                    } else {
                        v19 = 2;
                    }
                }
                v21 = v7 + ((int64_t)(int32_t)(v17 ? (uint32_t)v10 : (uint32_t)v16) << 1);
                *(uint64_u *)v21 = 0x20002000200020;
                *(uint16_u *)(v21 + 8) = 0;
                v10 = v19;
            }
            v22 = f32_to_i64_trunc(*(float_u *)v12 * 100.0f + 0.5f);
            v23 = *(ptr_u *)v13;
            if (v23 == NULL) {
                v24 = (uint64_t)u"Neutral(Code)";
            } else {
                v25 = (struct s_1404d2650_34 *)VCALL(v23, 8)(v23, &local_a0, v10, v7) /* likely */;
                v26 = v14 | 2;
                local_b8 = v26;
                if (v25->f0x8_32 == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                    v14 = v26;
                } else {
                    v24 = v25->f0x0_64;
                    v14 = v26;
                }
            }
            sub_140398300(&local_b0, u"%s:%d%%", v24, v22) /* likely */;
            v27 = v14 | 8;
            local_b8 = v27;
            v28 = *(uint32_u *)local_a8;
            if (v28 != 0) {
                v29 = *(uint32_u *)&g_1424f5c18;
                v30 = v29 == 0;
                v31 = v29 + (v30 ? v28 : v28 - 1);
                *(uint32_u *)&g_1424f5c18 = v31;
                v32 = *(uint32_u *)&g_1424f5c1c;
                if (v31 <= v32) {
                    v33 = v28;
                    v34 = *(uint64_u *)&g_1424f5c10;
                } else {
                    v35 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                    *(uint32_u *)&g_1424f5c1c = v35;
                    v34 = *(uint64_u *)&g_1424f5c10;
                    if (v34 != 0 || (int32_t)v35 > 0) {
                        v34 = sub_140324c10(v34, (uint32_t)(v35 << 1), 8) /* likely */;
                        *(uint64_u *)&g_1424f5c10 = v34;
                        v33 = *(uint32_u *)local_a8;
                    } else {
                        v33 = *(uint32_u *)local_a8;
                    }
                }
                memcpy(v34 + ((int64_t)(v30 ? v29 : v29 - 1) << 1), local_b0, (int64_t)v33 << 1) /* likely */;
            }
            *(uint64_u *)local_a8 = 0;
            v36 = local_b0;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_b0 = 0;
            }
            if (((uint8_t)v27 & 2) == 0) {
                v14 = v27;
            } else {
                v37 = v27 & 0xfffffffd;
                local_b8 = v37;
                *(uint64_u *)local_98 = 0;
                v38 = local_a0;
                if (v38 == 0) {
                    v14 = v37;
                } else {
                    sub_140324820(v38) /* likely */;
                    local_a0 = 0;
                    v14 = v37;
                }
            }
            if (v15 == 1) break;
            v10 = *(uint32_u *)&g_1424f5c18;
            v11 = *(uint32_u *)&g_1424f5c1c;
            v7 = *(ptr_u *)&g_1424f5c10;
            v12 = v12 + 4;
            v13 = v13 + 8;
            v15 = v15 - 1;
        }
    } else {
        sub_140398300(&local_a0, u"ColorGrading: LUTBlender input(%d): ", a1->f0x8_32) /* likely */;
        local_b8 = 16;
        v39 = *(uint64_u *)&g_1424f5c10;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
        v40 = (void *)local_a0;
        *(ptr_u *)&g_1424f5c10 = v40;
        v41 = *(uint32_u *)local_98;
        *(uint32_u *)&g_1424f5c18 = v41;
        v42 = *(uint32_u *)&local_98[4];
        *(uint32_u *)&g_1424f5c1c = v42;
        if (a1->f0x8_32 == 0) {
            return;
        }
        v43 = v41;
        v44 = v42;
        v45 = 0;
        v46 = 16;
        for (;;) {
            v47 = v43 - 1;
            v48 = (uint32_t)v43 == 0;
            if ((v48 ? 0 : v47) != 0) {
                v49 = (int32_t)-(int32_t)((uint32_t)v43 != 0) + 5 + (uint32_t)v43;
                *(uint32_u *)&g_1424f5c18 = v49;
                if (v49 > (int32_t)v44) {
                    v50 = sub_1402d7bd0((uint32_t)v49, v44, 2);
                    *(uint32_u *)&g_1424f5c1c = v50;
                    v40 = *(ptr_u *)&g_1424f5c10;
                    if (v40 != NULL || (int32_t)v50 >= 1) {
                        v40 = (void *)sub_140324c10(v40, (uint32_t)(v50 << 1), 8) /* likely */;
                        *(ptr_u *)&g_1424f5c10 = v40;
                    }
                }
                v51 = v40 + ((int64_t)(int32_t)(v48 ? (uint32_t)v43 : (uint32_t)v47) << 1);
                *(uint64_u *)v51 = 0x20002000200020;
                *(uint16_u *)(v51 + 8) = 0;
            }
            v52 = v45;
            v53 = *(ptr_u *)(a1->f0x0_64 + (v52 << 3));
            v54 = f32_to_i64_trunc(*(float_u *)(a1->f0x10_64 + (v52 << 2)) * 100.0f + 0.5f);
            if (v53 == NULL) {
                v55 = (uint64_t)u"Neutral(Code)";
            } else {
                v56 = (void *)v53->f0x118_64;
                if (v56 == NULL) {
                    v55 = (uint64_t)u"Neutral(Code)";
                } else {
                    v57 = (struct s_1404d2650_33 *)VCALL(v56, 8)(v56, &local_a0, v56, v40) /* likely */;
                    v58 = v46 | 1;
                    local_b8 = v58;
                    if (v57->f0x8_32 == 0) {
                        v55 = (uint64_t)&g_141a682c0;
                        v46 = v58;
                    } else {
                        v55 = v57->f0x0_64;
                        v46 = v58;
                    }
                }
            }
            sub_140398300(&local_b0, u"%s:%d%%", v55, v54) /* likely */;
            v59 = v46 | 4;
            local_b8 = v59;
            v60 = *(uint32_u *)local_a8;
            if (v60 != 0) {
                v61 = *(uint32_u *)&g_1424f5c18;
                v62 = v61 == 0;
                v63 = v61 + (v62 ? v60 : v60 - 1);
                *(uint32_u *)&g_1424f5c18 = v63;
                v64 = *(uint32_u *)&g_1424f5c1c;
                if (v63 <= v64) {
                    v65 = v60;
                    v66 = *(uint64_u *)&g_1424f5c10;
                } else {
                    v67 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 2);
                    *(uint32_u *)&g_1424f5c1c = v67;
                    v66 = *(uint64_u *)&g_1424f5c10;
                    if (v66 != 0 || (int32_t)v67 > 0) {
                        v66 = sub_140324c10(v66, (uint32_t)(v67 << 1), 8) /* likely */;
                        *(uint64_u *)&g_1424f5c10 = v66;
                        v65 = *(uint32_u *)local_a8;
                    } else {
                        v65 = *(uint32_u *)local_a8;
                    }
                }
                memcpy(v66 + ((int64_t)(v62 ? v61 : v61 - 1) << 1), local_b0, (int64_t)v65 << 1) /* likely */;
            }
            *(uint64_u *)local_a8 = 0;
            v68 = local_b0;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
                local_b0 = 0;
            }
            if (((uint8_t)v59 & 1) == 0) {
                v46 = v59;
            } else {
                v69 = v59 & 0xfffffffe;
                local_b8 = v69;
                *(uint64_u *)local_98 = 0;
                v70 = local_a0;
                if (v70 == 0) {
                    v46 = v69;
                } else {
                    sub_140324820(v70) /* likely */;
                    local_a0 = 0;
                    v46 = v69;
                }
            }
            v71 = v45 + 1;
            if (v71 >= a1->f0x8_32) break;
            v43 = *(uint32_u *)&g_1424f5c18;
            v44 = *(uint32_u *)&g_1424f5c1c;
            v40 = *(ptr_u *)&g_1424f5c10;
            v45 = v71;
        }
    }
    return;
}
