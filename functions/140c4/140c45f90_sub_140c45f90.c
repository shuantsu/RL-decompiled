/* sub_140c45f90 @ 0x140c45f90
 * 1581 bytes, 87 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df2e0
 * calls:
 *   0x140c46017 sub_1402d7bd0
 *   0x140c46036 sub_140324c10
 *   0x140c46082 sub_1402d7bd0
 *   0x140c460a1 sub_140324c10
 *   0x140c460be memcpy (import)
 *   0x140c460f3 sub_1402d7bd0
 *   0x140c46112 sub_140324c10
 *   0x140c46170 sub_140b60f80
 *   0x140c461c3 sub_140324c10
 *   0x140c461df memcpy (import)
 *   0x140c4620a sub_1402d7bd0
 *   0x140c46227 sub_140324c10
 *   0x140c46244 sub_140b67170
 *   0x140c46264 sub_1403c4d50
 *   0x140c46280 sub_140c209e0
 *   0x140c462aa sub_140398300
 *   0x140c462ba sub_1402d5010
 *   0x140c462d0 sub_140324820
 *   0x140c462e6 sub_140324820
 *   0x140c462fc sub_140324820
 *   0x140c46311 sub_140324820
 *   0x140c4634d sub_140324c10
 *   0x140c46369 memcpy (import)
 *   0x140c4639c sub_1402d7bd0
 *   0x140c463b9 sub_140324c10
 *   0x140c463d6 sub_140b67170
 *   0x140c463f9 sub_140c209e0
 *   0x140c46423 sub_140398300
 *   0x140c46433 sub_1402d5010
 *   0x140c46449 sub_140324820
 *   0x140c4645f sub_140324820
 *   0x140c46474 sub_140324820
 *   0x140c464ca sub_1402d7bd0
 *   0x140c464e9 sub_140324c10
 *   0x140c46506 memcpy (import)
 *   0x140c46534 sub_1402d7bd0
 *   0x140c46553 sub_140324c10
 *   0x140c4659c sub_140324820
 * structure: 42 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141d84108 u"%s<%s id=\"%d\" value=\"%s\"/>\r\n"
 *   0x141d84148 u"%s<%s id=\"%s\" value=\"%s\"/>\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c45f90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140c45f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_1) == 124, "");

struct s_140c45f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_0) == 16, "");

struct s_140c45f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_32) == 12, "");

struct s_140c45f90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_33) == 12, "");

struct s_140c45f90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_34) == 12, "");

struct s_140c45f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f90_35) == 12, "");

// 0x140c45f90 sub_140c45f90 (1581 bytes)
// likely: that there is no result (heuristic)
void sub_140c45f90(struct s_140c45f90_0 *a1, struct s_140c45f90_1 *a2, uint32_t a3)
{
    int64_t v1, v3;
    void *v2, *v24, *v26, *v27, *v37, *v38;
    uint32_t v4, v33, v52;
    uint64_t v5, v8, v13, v14, v18, v19, v20, v21, v22, v23, v30, v32, v34, v35, v41, v43, v45, v46, v47,
        v48, v55, v56, v60, v61, v62;
    int32_t v6, v7, v9, v11, v12, v15, v16, v17, v28, v29, v39, v40, v49, v50, v53, v54, v57, v58, v59;
    bool v10, v25, v36, v51;
    struct s_140c45f90_34 *v31;
    struct s_140c45f90_32 *v42;
    struct s_140c45f90_33 *v44;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_94 = 0;
    shadow_2 = 1;
    if (a3 == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = a3;
        do {
            if ((int32_t)v3 > 0) {
                v6 = v3 - 1;
            } else {
                v6 = 0;
            }
            v7 = (uint32_t)v3 + ((uint32_t)((int32_t)v3 < 1) + 1);
            local_98 = v7;
            if (v7 <= (int32_t)v4) goto continue_b9;
            v8 = sub_1402d7bd0((uint32_t)v7, v4, 2);
            local_94 = v8;
            if (v2 != NULL || (int32_t)v8 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 1), 8) /* likely */;
                local_a0 = (uint64_t)v2;
            }
            v4 = v8;
        continue_b9:
            *(uint32_u *)(v2 + ((int64_t)v6 << 1)) = 9;
            v3 = (uint32_t)v7;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v7 != 0) {
            v9 = a1->f0x8_32;
            v10 = v9 == 0;
            v11 = v9 + (v10 ? v7 : v7 - 1);
            a1->f0x8_32 = v11;
            v12 = a1->f0xc_32;
            if (v11 > v12) {
                v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
                a1->f0xc_32 = v13;
                v14 = a1->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
                }
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v10 ? v9 : v9 - 1) << 1), v2, (int64_t)v7 << 1) /* likely */;
        }
        a2 = (struct s_140c45f90_1 *)shadow_1;
        v1 = (uint32_t)v7;
    }
    v15 = a1->f0x8_32;
    v16 = -(int32_t)(v15 != 0) + (v15 + 20);
    a1->f0x8_32 = v16;
    v17 = a1->f0xc_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
        a1->f0xc_32 = v18;
        v19 = a1->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        }
    }
    v20 = a1->f0x0_64 + ((int64_t)(v15 == 0 ? v15 : v15 - 1) << 1);
    *(uint64_u *)v20 = 0x6f00720050003c;
    *(uint64_u *)((void *)v20 + 8) = 0x65006c00690066;
    *(uint64_u *)(v20 + 16) = 0x74007400650053;
    *(uint64_u *)((void *)(v20 + 16) + 8) = 0x730067006e0069;
    *(uint64_u *)(v20 + 32) = 0xa000d003e;
    shadow_3 = 0;
    if ((int32_t)a2->f0x78_32 >= 1) {
        local_a8 = 0;
        v21 = 0;
        do {
            sub_140b60f80(a2, &local_40, *(uint32_u *)(v21 + a2->f0x70_64 + 8));
            v22 = a2->f0x70_64 + v21;
            local_b0 = v22;
            v23 = local_40;
            v24 = (void *)(v22 + 16);
            if (v23 == 0) {
                local_b8 = (uint64_t)v24;
                if (*(uint8_t *)v24 == 0) goto continue_b71;
                local_c8 = 0;
                *(uint32_u *)local_c0 = v1;
                *(uint32_u *)&local_c0[4] = v1;
                v25 = (int32_t)v1 < 1;
                if (v25) {
                    v26 = NULL;
                    v27 = NULL;
                } else {
                    v26 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                    local_c8 = (uint64_t)v26;
                    v27 = v26;
                }
                if ((uint32_t)v1 != 0) {
                    memcpy(v26, v2, (int64_t)(int32_t)v1 << 1) /* likely */;
                }
                if ((int32_t)v1 > 0) {
                    v28 = v1 - 1;
                } else {
                    v28 = 0;
                }
                v29 = (uint32_t)((uint64_t)v25 + 1) + (uint32_t)v1;
                *(uint32_u *)local_c0 = v29;
                if (v29 > (int32_t)v1) {
                    v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v1, 2);
                    *(uint32_u *)&local_c0[4] = v30;
                    if (v27 != NULL || (int32_t)v30 >= 1) {
                        v27 = (void *)sub_140324c10(v27, (uint32_t)(v30 << 1), 8) /* likely */;
                        local_c8 = (uint64_t)v27;
                    }
                }
                *(uint32_u *)(v27 + ((int64_t)v28 << 1)) = 9;
                v31 = (struct s_140c45f90_34 *)sub_140b67170(v24, &local_50);
                if (v31->f0x8_32 == 0) {
                    v32 = (uint64_t)&g_141a682c0;
                } else {
                    v32 = v31->f0x0_64;
                }
                v33 = *(uint32_u *)(local_b0 + 8);
                sub_140398300(&local_80, u"%s<%s id=\"%d\" value=\"%s\"/>\r\n", v29 != 0 ? (uint64_t)v27 : (uint64_t)&g_141a682c0, sub_140c209e0(local_b8), v33, v32) /* likely */;
                shadow_2 = shadow_2 | 4;
                sub_1402d5010(a1, &local_80);
                local_78 = 0;
                v34 = local_80;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                    local_80 = 0;
                }
                local_48 = 0;
                v35 = local_50;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                    local_50 = 0;
                }
                *(uint64_u *)local_c0 = 0;
                if (v27 != NULL) {
                    sub_140324820(v27) /* likely */;
                    local_c8 = 0;
                }
            } else {
                local_b8 = v23;
                local_b0 = (uint64_t)v24;
                if (*(uint8_t *)v24 == 0) goto continue_b71;
                local_d8 = 0;
                *(uint32_u *)local_d0 = v1;
                *(uint32_u *)&local_d0[4] = v1;
                v36 = (int32_t)v1 < 1;
                if (v36) {
                    v37 = NULL;
                    v38 = NULL;
                } else {
                    v37 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                    local_d8 = (uint64_t)v37;
                    v38 = v37;
                }
                if ((uint32_t)v1 != 0) {
                    memcpy(v37, v2, (int64_t)(int32_t)v1 << 1) /* likely */;
                }
                if (v36) {
                    v39 = 0;
                } else {
                    v39 = v1 - 1;
                }
                v40 = (uint32_t)((uint64_t)v36 + 1) + (uint32_t)v1;
                *(uint32_u *)local_d0 = v40;
                if (v40 > (int32_t)v1) {
                    v41 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v1, 2);
                    *(uint32_u *)&local_d0[4] = v41;
                    if (v38 != NULL || (int32_t)v41 >= 1) {
                        v38 = (void *)sub_140324c10(v38, (uint32_t)(v41 << 1), 8) /* likely */;
                        local_d8 = (uint64_t)v38;
                    }
                }
                *(uint32_u *)(v38 + ((int64_t)v39 << 1)) = 9;
                v42 = (struct s_140c45f90_32 *)sub_140b67170(v24, &local_60);
                if (v42->f0x8_32 == 0) {
                    v43 = (uint64_t)&g_141a682c0;
                } else {
                    v43 = v42->f0x0_64;
                }
                v44 = (struct s_140c45f90_33 *)sub_1403c4d50(&local_b8, &local_70);
                if (v44->f0x8_32 == 0) {
                    v45 = (uint64_t)&g_141a682c0;
                } else {
                    v45 = v44->f0x0_64;
                }
                sub_140398300(&local_90, u"%s<%s id=\"%s\" value=\"%s\"/>\r\n", v40 != 0 ? (uint64_t)v38 : (uint64_t)&g_141a682c0, sub_140c209e0(local_b0), v45, v43) /* likely */;
                shadow_2 = shadow_2 | 2;
                sub_1402d5010(a1, &local_90);
                local_88 = 0;
                v46 = local_90;
                if (v46 != 0) {
                    sub_140324820(v46) /* likely */;
                    local_90 = 0;
                }
                local_68 = 0;
                v47 = local_70;
                if (v47 != 0) {
                    sub_140324820(v47) /* likely */;
                    local_70 = 0;
                }
                local_58 = 0;
                v48 = local_60;
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_d0 = 0;
                if (v38 != NULL) {
                    sub_140324820(v38) /* likely */;
                    local_d8 = 0;
                }
            }
            a2 = (struct s_140c45f90_1 *)shadow_1;
        continue_b71:
            v49 = shadow_3 + 1;
            shadow_3 = v49;
            v21 = local_a8 + 40;
            local_a8 = v21;
        } while (v49 < (int32_t)a2->f0x78_32);
    }
    if ((uint32_t)v1 != 0) {
        v50 = a1->f0x8_32;
        v51 = v50 == 0;
        if (v51) {
            v52 = v1;
        } else {
            v52 = (uint32_t)v1 - 1;
        }
        v53 = v52 + v50;
        a1->f0x8_32 = v53;
        v54 = a1->f0xc_32;
        if (v53 > v54) {
            v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 2);
            a1->f0xc_32 = v55;
            v56 = a1->f0x0_64;
            if (v56 != 0 || (int32_t)v55 >= 1) {
                a1->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 << 1), 8) /* likely */;
            }
        }
        memcpy(a1->f0x0_64 + ((int64_t)(v51 ? v50 : v50 - 1) << 1), v2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v57 = a1->f0x8_32;
    v58 = -(int32_t)(v57 != 0) + (v57 + 21);
    a1->f0x8_32 = v58;
    v59 = a1->f0xc_32;
    if (v58 > v59) {
        v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 2);
        a1->f0xc_32 = v60;
        v61 = a1->f0x0_64;
        if (v61 != 0 || (int32_t)v60 >= 1) {
            a1->f0x0_64 = sub_140324c10(v61, (uint32_t)(v60 << 1), 8) /* likely */;
        }
    }
    v62 = a1->f0x0_64 + ((int64_t)(v57 == 0 ? v57 : v57 - 1) << 1);
    *(uint64_u *)v62 = 0x720050002f003c;
    *(uint64_u *)((void *)v62 + 8) = 0x6c00690066006f;
    *(uint64_u *)(v62 + 16) = 0x74006500530065;
    *(uint64_u *)((void *)(v62 + 16) + 8) = 0x67006e00690074;
    *(uint64_u *)(v62 + 32) = 0xa000d003e0073;
    *(uint16_u *)(v62 + 40) = 0;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
