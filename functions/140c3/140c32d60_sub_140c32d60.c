/* sub_140c32d60 @ 0x140c32d60
 * 1808 bytes, 92 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c32da2 sub_140c1a710
 *   0x140c32db0 sub_14030ad50
 *   0x140c32de7 sub_140324c10
 *   0x140c32e0a memcpy (import)
 *   0x140c32e18 (indirect)
 *   0x140c32e2b sub_140324820
 *   0x140c32e3a (indirect)
 *   0x140c32e58 sub_140303d60
 *   0x140c32e91 sub_140324c10
 *   0x140c32eaf memcpy (import)
 *   0x140c32eef sub_140324c10
 *   0x140c32f15 memcpy (import)
 *   0x140c32f3c sub_140303d60
 *   0x140c32f51 sub_140324820
 *   0x140c32f5f sub_14030ad50
 *   0x140c32f75 sub_1402e5e20
 *   0x140c32fa9 sub_140324c10
 *   0x140c32fce memcpy (import)
 *   0x140c33002 sub_140324c10
 *   0x140c33020 memcpy (import)
 *   0x140c330ad sub_14038f5c0
 *   0x140c330f2 sub_1402d7bd0
 *   0x140c3311d sub_140324c10
 *   0x140c3318f sub_1402d7bd0
 *   0x140c331af sub_140324c10
 *   0x140c331f7 sub_140be2d70
 *   0x140c33289 memmove (import)
 *   0x140c332c8 sub_140324820
 *   0x140c332d8 sub_1417096b8
 *   0x140c33310 sub_140324820
 *   0x140c33334 sub_140324820
 *   0x140c333b9 memmove (import)
 *   0x140c333f9 sub_140324820
 *   0x140c33409 sub_1417096b8
 *   0x140c3343b sub_140324820
 *   0x140c33449 sub_14030ad50
 * structure: 47 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d772a0 u"GET"
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140c32d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c32d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_1) == 12, "");

struct s_140c32d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_0) == 212, "");

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c32d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c32d60_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_32) == 12, "");

struct s_140c32d60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_33) == 20, "");

struct s_140c32d60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c32d60_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_34) == 16, "");

struct s_140c32d60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_35) == 16, "");

struct s_140c32d60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_36) == 20, "");

struct s_140be2d70_0; /* likely: accessed elsewhere (types.h) */

struct s_140c32d60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_37) == 16, "");

struct s_140c32d60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d60_38) == 16, "");

// 0x140c32d60 sub_140c32d60 (1808 bytes)
// likely: that there is no result (heuristic)
void sub_140c32d60(struct s_140c32d60_0 *a1, struct s_140c32d60_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v18, *v24, *v29, *v31, *v40;
    uint64_t v2, v3, v5, v7, v8, v9, v10, v13, v14, v15, v21, v22, v30, v32, v36, v37, v49, v50, v51,
        v61, v62;
    int32_t v4, v6, v11, v12, v26, v27, v28, v33, v34, v35, v41, v42, v45, v46, v47, v48, v53, v54, v57,
        v58, v59, v60;
    struct s_140c32d60_32 *v16;
    struct s_140c32d60_33 *v17;
    struct s_140c32d60_34 *v19;
    uint32_t v20, v44, v56;
    struct s_140c32d60_36 *v23, *v38;
    struct s_140c32d60_35 *v25;
    struct s_140c32d60_37 *v39;
    int64_t v43, v55;
    struct s_140c32d60_38 *v52;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 104;
    local_60 = (uint64_t)v1;
    if (*(uint32_u *)sub_140c1a710(v1, &shadow_0, a2) == -1) {
        v2 = *(uint64_u *)(*(uint64_u *)a3 + 688);
        local_128 = 0;
        *(uint32_u *)local_120 = 4;
        *(uint32_u *)&local_120[4] = 4;
        v3 = sub_140324c10(0, 8, 8) /* likely */;
        local_128 = v3;
        v4 = *(uint32_u *)local_120;
        if (v4 != 0) {
            memcpy(v3, u"GET", (int64_t)v4 << 1) /* likely */;
        }
        ((fn_t)v2)(a3, &local_128) /* likely */;
        *(uint64_u *)local_120 = 0;
        v5 = local_128;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        VCALL(a3, 87)(a3, a2) /* likely */;
        shadow_0 = (uint64_t)local_58;
        local_48 = 0;
        local_40 = 0;
        sub_140303d60(local_58, a5);
        local_38 = (uint64_t)local_58;
        local_118 = (uint64_t)&local_128;
        v6 = a2->f0x8_32;
        local_128 = 0;
        *(uint32_u *)local_120 = v6;
        *(uint32_u *)&local_120[4] = v6;
        if (v6 < 1) {
            v7 = (uint32_t)v6;
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_128 = v8;
            v7 = *(uint32_u *)local_120;
        }
        if ((uint32_t)v7 != 0) {
            memcpy(v8, a2->f0x0_64, (int64_t)(int32_t)v7 << 1) /* likely */;
            v7 = *(uint32_u *)local_120;
            v8 = local_128;
        }
        shadow_0 = (uint64_t)&local_128;
        local_118 = (uint64_t)&local_108;
        local_108 = 0;
        *(uint32_u *)local_100 = v7;
        *(uint32_u *)&local_100[4] = v7;
        if ((int32_t)v7 < 1) {
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_108 = v9;
            v7 = *(uint32_u *)local_100;
            v8 = local_128;
        }
        if ((uint32_t)v7 != 0) {
            memcpy(v9, v8, (int64_t)(int32_t)v7 << 1) /* likely */;
        }
        local_f8 = (uint64_t)a3;
        local_f0 = 0;
        local_e8 = a4;
        local_d0 = 0;
        local_c8 = 0;
        sub_140303d60(&local_e0, local_58);
        *(uint64_u *)local_120 = 0;
        v10 = local_128;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_128 = 0;
        }
        sub_14030ad50(local_58);
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
        sub_1402e5e20((void *)a1 + 184, a2);
        local_f0 = 0;
        shadow_0 = (uint64_t)&local_b8;
        local_b8 = 0;
        v11 = *(uint32_u *)local_100;
        *(uint32_u *)local_b0 = v11;
        *(uint32_u *)&local_b0[4] = v11;
        if (v11 < 1) {
            v12 = v11;
            v13 = 0;
            v14 = (uint32_t)v11;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_b8 = v13;
            v12 = *(uint32_u *)local_b0;
            v14 = *(uint32_u *)local_100;
        }
        if (v12 != 0) {
            memcpy(v13, local_108, (int64_t)v12 << 1) /* likely */;
            v14 = *(uint32_u *)local_100;
        }
        shadow_0 = (uint64_t)&local_a8;
        local_118 = (uint64_t)&local_a8;
        local_a8 = 0;
        *(uint32_u *)local_a0 = v14;
        *(uint32_u *)&local_a0[4] = v14;
        if ((int32_t)v14 < 1) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_a8 = v15;
            v14 = *(uint32_u *)local_a0;
        }
        if ((uint32_t)v14 != 0) {
            memcpy(v15, local_108, (int64_t)(int32_t)v14 << 1) /* likely */;
        }
        local_98 = local_f8;
        local_90 = local_f0;
        local_88 = local_e8;
        local_70 = 0;
        local_68 = 0;
        local_80 = local_e0;
        local_78 = local_d8;
        v16 = (struct s_140c32d60_32 *)local_c8;
        if (v16 != NULL) {
            v17 = (struct s_140c32d60_33 *)v16->f0x0_64;
            v18 = (void *)v17 + (int64_t)(int32_t)v16->f0x8_32 * 24;
            v19 = NULL;
            while (v17 != v18) {
                v20 = v17->f0x10_32;
                v21 = v17->f0x8_64;
                v22 = v17->f0x0_64;
                if (v22 == 0 || v21 == 0) goto continue_b47;
                if (v19 != NULL) {
                    v23 = (struct s_140c32d60_36 *)v19->f0x0_64;
                    v24 = (void *)v23 + (int64_t)(int32_t)v19->f0x8_32 * 24;
                    for (; v23 != v24; v23 = (uint64_t)v23 + 24) {
                        if (v23->f0x0_64 == v22 && v23->f0x8_64 == v21) {
                            v23->f0x10_32 = v20 != 0;
                            v19 = (struct s_140c32d60_34 *)local_68;
                            goto continue_b47;
                        }
                    }
                } else {
                    v25 = (struct s_140c32d60_35 *)sub_14038f5c0(16) /* likely */;
                    local_118 = (uint64_t)v25;
                    if (v25 != NULL) {
                        *(uint128_u *)v25 = 0;
                        v25->f0x0_64 = 0;
                        v25->f0x8_64 = 0;
                    }
                    local_68 = (uint64_t)v25;
                    local_70 = local_70 + 1;
                    v26 = *(uint32_u *)&g_1424f2068;
                    v27 = v26 + 1;
                    *(uint32_u *)&g_1424f2068 = v27;
                    v28 = *(uint32_u *)&g_1424f206c;
                    if (v27 <= v28) {
                        v29 = *(ptr_u *)&g_1424f2060;
                        *(uint64_u *)(v29 + ((int64_t)v26 << 3)) = local_68;
                        v19 = (struct s_140c32d60_34 *)local_68;
                    } else {
                        v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
                        *(uint32_u *)&g_1424f206c = v30;
                        v31 = *(ptr_u *)&g_1424f2060;
                        if (v31 != NULL || (int32_t)v30 >= 1) {
                            v32 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                            *(uint64_u *)&g_1424f2060 = v32;
                            *(uint64_u *)(v32 + ((int64_t)v26 << 3)) = local_68;
                            v19 = (struct s_140c32d60_34 *)local_68;
                        } else {
                            *(uint64_u *)(v31 + ((int64_t)v26 << 3)) = local_68;
                            v19 = (struct s_140c32d60_34 *)local_68;
                        }
                    }
                }
                v33 = v19->f0x8_32;
                v34 = v33 + 1;
                v19->f0x8_32 = v34;
                v35 = v19->f0xc_32;
                if (v34 > v35) {
                    v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 24);
                    v19->f0xc_32 = v36;
                    v37 = v19->f0x0_64;
                    if (v37 != 0 || (int32_t)v36 >= 1) {
                        v19->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 * 3) << 3, 8) /* likely */;
                    }
                }
                v38 = (struct s_140c32d60_36 *)(v19->f0x0_64 + (int64_t)v33 * 24);
                v38->f0x0_64 = v22;
                v38->f0x8_64 = v21;
                v38->f0x10_32 = v20 != 0;
                v19 = (struct s_140c32d60_34 *)local_68;
            continue_b47:
                v17 = (void *)v17 + 24;
            }
        }
        sub_140be2d70(local_60, &shadow_0, &local_b8, 0);
        v39 = (struct s_140c32d60_37 *)local_68;
        v40 = *(ptr_u *)&g_1424f2060;
        if (v39 != NULL) {
            v41 = *(uint32_u *)&g_1424f2068;
            if (v41 >= 1) {
                v42 = 0;
                v43 = 0;
                v44 = *(uint64_u *)v40 != (uint64_t)v39;
                v45 = 0;
                v46 = v41;
                do {
                    v47 = v42 + 1;
                    v43 = v43 + 1;
                    if (v43 < v41) {
                        while (v44 == (*(uint64_u *)(v40 + (v43 << 3)) != (uint64_t)v39)) {
                            v47 = v47 + 1;
                            v43 = v43 + 1;
                            if (v43 >= v41) break;
                        }
                    }
                    v48 = v47 - v42;
                    if (v44 == 0) goto continue_b60;
                    if (v45 != v42) {
                        memmove(v40 + ((int64_t)v45 << 3), v40 + ((int64_t)v42 << 3), (int64_t)v48 << 3) /* likely */;
                        v46 = v41;
                        v40 = *(ptr_u *)&g_1424f2060;
                        v39 = (struct s_140c32d60_37 *)local_68;
                    }
                    v45 = v45 + v48;
                continue_b60:
                    v42 = v47;
                    v44 = v44 ^ 1;
                } while (v42 < v46);
                *(uint32_u *)&g_1424f2068 = v45;
            }
            if (v39 != NULL) {
                v39->f0x8_64 = 0;
                v49 = v39->f0x0_64;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    v39->f0x0_64 = 0;
                }
                sub_14038f780();
                v40 = *(ptr_u *)&g_1424f2060;
            }
            local_68 = 0;
        }
        shadow_0 = 0;
        local_78 = shadow_0;
        local_80 = 0;
        *(uint64_u *)local_a0 = 0;
        v50 = local_a8;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_a8 = 0;
            v40 = *(ptr_u *)&g_1424f2060;
        }
        *(uint64_u *)local_b0 = 0;
        v51 = local_b8;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            v40 = *(ptr_u *)&g_1424f2060;
        }
        v52 = (struct s_140c32d60_38 *)local_c8;
        if (v52 != NULL) {
            v53 = *(uint32_u *)&g_1424f2068;
            if (v53 >= 1) {
                v54 = 0;
                v55 = 0;
                v56 = *(uint64_u *)v40 != (uint64_t)v52;
                v57 = 0;
                v58 = v53;
                do {
                    v59 = v54 + 1;
                    v55 = v55 + 1;
                    if (v55 < v53) {
                        while (v56 == (*(uint64_u *)(v40 + (v55 << 3)) != (uint64_t)v52)) {
                            v59 = v59 + 1;
                            v55 = v55 + 1;
                            if (v55 >= v53) break;
                        }
                    }
                    v60 = v59 - v54;
                    if (v56 == 0) goto continue_b81;
                    if (v57 != v54) {
                        memmove(v40 + ((int64_t)v57 << 3), v40 + ((int64_t)v54 << 3), (int64_t)v60 << 3) /* likely */;
                        v58 = v53;
                        v40 = *(ptr_u *)&g_1424f2060;
                        v52 = (struct s_140c32d60_38 *)local_c8;
                    }
                    v57 = v57 + v60;
                continue_b81:
                    v54 = v59;
                    v56 = v56 ^ 1;
                } while (v54 < v58);
                *(uint32_u *)&g_1424f2068 = v57;
            }
            if (v52 != NULL) {
                v52->f0x8_64 = 0;
                v61 = v52->f0x0_64;
                if (v61 != 0) {
                    sub_140324820(v61) /* likely */;
                    v52->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            local_c8 = 0;
        }
        shadow_0 = 0;
        local_d8 = shadow_0;
        local_e0 = 0;
        *(uint64_u *)local_100 = 0;
        v62 = local_108;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_108 = 0;
        }
        sub_14030ad50(a5);
    } else {
        sub_14030ad50(a5);
    }
    return;
}
