/* sub_140c2f7f0 @ 0x140c2f7f0
 * 1567 bytes, 66 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2f840 sub_140bde880
 *   0x140c2f84c sub_140bde880
 *   0x140c2f8ee sub_140bde6e0
 *   0x140c2f9cc sub_1402d7bd0
 *   0x140c2f9ee sub_140324c10
 *   0x140c2fa4d sub_1402d3fe0
 *   0x140c2fa6e sub_140324820
 *   0x140c2facd (indirect)
 *   0x140c2fae8 ordinal_15 (import)
 *   0x140c2fb0e sub_140398300
 *   0x140c2fb3f sub_1403c4d50
 *   0x140c2fb84 sub_140396550
 *   0x140c2fb9b sub_140324820
 *   0x140c2fbb2 sub_140324820
 *   0x140c2fbe8 sub_1403c4d50
 *   0x140c2fc23 sub_140396550
 *   0x140c2fc38 sub_140324820
 *   0x140c2fc74 sub_1403a6130
 *   0x140c2fc98 sub_140338f40
 *   0x140c2fca4 sub_14033a0d0
 *   0x140c2fcb8 sub_1403bd850
 *   0x140c2fce1 sub_140c18550
 *   0x140c2fcfb sub_140bdb0e0
 *   0x140c2fd34 (indirect)
 *   0x140c2fd63 sub_140324820
 *   0x140c2fd8b sub_140324820
 *   0x140c2fdac sub_140324820
 *   0x140c2fdc6 sub_140324820
 *   0x140c2fdd4 sub_140324820
 *   0x140c2fde2 sub_140324820
 *   0x140c2fdef __security_check_cookie
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d808f0 u"Beacon (%s) host (%s) sent new session create request for (%..."
 *   0x141d809a0 u"\tBeacon (%s) adding player for new session: NetId=0x%016I64X..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x14250b398 g_14250b398 read 8
 * interface:
 *   signature: void sub_140c2f7f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c2f7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_1) == 28, "");

struct s_140bde880_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2f7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_32) == 28, "");

struct s_140c2f7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_33) == 120, "");

struct s_140c2f7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_34) == 8, "");

struct s_140c2f7f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2f7f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7f0_36) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c2f7f0 sub_140c2f7f0 (1567 bytes)
// likely: that there is no result (heuristic)
void sub_140c2f7f0(void *a1, struct s_140c2f7f0_1 *a2)
{
    uint64_t v1, v4, v8, v15, v19, v21, v24, v25, v26, v27, v28, v29, v37, v40, v41, v42, v45, v49, v50,
        v51, v55, v58, v61, v62, v63, v65, v66, v68, v69;
    int64_t v2, v11, v12, v13, v17, v57;
    uint32_t v3, v5, v6, v9, v14, v16, v18, v20, v22, v36, v46, v47;
    void *v7, *v30, *v38, *v44, *v52, *v53, *v54, *v59, *v64, *v67;
    struct s_140c2f7f0_32 *v10;
    int32_t v23, v60;
    struct s_140c2f7f0_34 *v31;
    uint8_t v32, v33, v34, v35;
    struct s_140c2f7f0_35 *v39;
    struct s_1403c4d90_0 *v43;
    struct s_140c2f7f0_36 *v48;
    bool v56;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    local_110 = (uint64_t)a2;
    local_118 = (uint64_t)a1;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    sub_140bde880(sub_140bde880(a2, &local_108), &local_f8);
    *(uint32_u *)local_138 = 0;
    v1 = a2->f0x10_64;
    v2 = v1 + 4;
    if (v2 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v3 = 0;
    } else {
        v4 = v1 + a2->f0x0_64;
        v5 = ((((*(uint8_t *)(v4 + 1) | ((uint32_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        *(uint32_u *)local_138 = v5;
        a2->f0x10_64 = v2;
        v3 = v5;
    }
    local_140 = 0;
    local_e8 = 0;
    local_148 = 0;
    *(uint64_u *)local_e0 = 0;
    if ((int32_t)v3 < 1) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = v3;
        local_140 = v8;
        v6 = 0;
        v9 = 0;
        v7 = NULL;
        do {
            *(uint128_u *)local_b8 = 0;
            *(uint128_u *)local_a8 = 0;
            local_98 = 0;
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)local_78 = 0;
            v10 = (struct s_140c2f7f0_32 *)sub_140bde6e0(a2, &local_b8[8]);
            v11 = (int32_t)v10->f0x8_32;
            v12 = v10->f0x10_64;
            v13 = v12 + 4;
            if (v13 > v11) {
                v10->f0x18_32 = 1;
                v13 = v12;
                v14 = *(uint32_u *)&local_b8[4];
            } else {
                v15 = v10->f0x0_64 + v12;
                v16 = ((((*(uint8_t *)(v15 + 1) | ((uint32_t)*(uint8_t *)v15 << 8)) << 8) | *(uint8_t *)(v15 + 2)) << 8) | *(uint8_t *)(v15 + 3);
                *(uint32_u *)&local_b8[4] = v16;
                v10->f0x10_64 = v13;
                v14 = v16;
            }
            v17 = v13 + 4;
            if (v17 > v11) {
                v10->f0x18_32 = 1;
                v18 = *(uint32_u *)local_b8;
            } else {
                v19 = v10->f0x0_64 + v13;
                v20 = ((((*(uint8_t *)(v19 + 1) | ((uint32_t)*(uint8_t *)v19 << 8)) << 8) | *(uint8_t *)(v19 + 2)) << 8) | *(uint8_t *)(v19 + 3);
                *(uint32_u *)local_b8 = v20;
                v10->f0x10_64 = v17;
                v18 = v20;
            }
            v21 = *(uint64_u *)&local_b8[8];
            if (*(uint64_u *)local_a8 != 0 || (v22 = *(uint32_u *)local_78, (v22 == 0 ? 0 : v22 - 1) != 0) || v21 != 0) {
                v23 = v6 + 1;
                *(uint32_u *)local_e0 = v23;
                if (v23 > (int32_t)v9) {
                    v24 = sub_1402d7bd0((uint32_t)v23, v9, 80);
                    v9 = v24;
                    *(uint32_u *)&local_e0[4] = v24;
                    if (v7 != NULL || (int32_t)v24 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v24 * 5) << 4, 8) /* likely */;
                        local_e8 = (uint64_t)v7;
                    }
                }
                v25 = (int64_t)(int32_t)v6 * 80;
                v26 = v25 + (uint64_t)v7;
                *(uint32_u *)v26 = v18;
                *(uint32_u *)(v26 + 4) = v14;
                v27 = (uint64_t)v7 + 8 + v25;
                local_130 = v27;
                *(uint64_u *)(v26 + 56) = 0;
                *(uint64_u *)(v26 + 64) = 0;
                *(uint64_u *)(v26 + 72) = 0;
                *(uint64_u *)v27 = v21;
                *(uint128_u *)(v27 + 8) = *(uint128_u *)local_a8;
                *(uint128_u *)(v27 + 24) = local_98;
                *(uint64_u *)(v27 + 40) = *(uint64_u *)local_88;
                sub_1402d3fe0(v27 + 48, &local_88[8]);
                *(uint8_t *)(v27 + 64) = *(uint8_t *)&local_78[8];
                *(uint8_t *)(v27 + 65) = *(uint8_t *)&local_78[9];
                v28 = local_140;
                v6 = v23;
            } else {
                v28 = v8;
            }
            v29 = *(uint64_u *)&local_88[8];
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            v8 = v28 - 1;
            local_140 = v8;
            a2 = (struct s_140c2f7f0_1 *)local_110;
        } while (v28 != 1);
        local_148 = v6;
        local_140 = (uint64_t)v7;
        v3 = *(uint32_u *)local_138;
    }
    local_110 = *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0;
    *(uint64_u *)local_138 = *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0;
    v30 = *(ptr_u *)(local_118 + 112);
    v31 = (struct s_140c2f7f0_34 *)VCALL(v30, 17)(v30, &local_68) /* likely */;
    v32 = v31->f0x4_8;
    v33 = v31->f0x5_8;
    v34 = v31->f0x6_8;
    v35 = v31->f0x7_8;
    v36 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v31->f0x2_16) /* likely */;
    sub_140398300(&local_d8, u"%i.%i.%i.%i:%i", v32, v33, v34, v35, v36) /* likely */;
    v37 = *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
    v38 = (void *)(local_118 + 132);
    local_130 = (uint64_t)v38;
    v39 = (struct s_140c2f7f0_35 *)sub_1403c4d50(v38, &local_128);
    if (v39->f0x8_32 == 0) {
        v40 = (uint64_t)&g_141a682c0;
    } else {
        v40 = v39->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) sent new session create request for (%s),(%s), NumPlayers=%d", v40, v37, *(uint64_u *)local_138, local_110, v3) /* likely */;
    local_120 = 0;
    v41 = local_128;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_128 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    v42 = local_d8;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    if ((int32_t)v6 >= 1) {
        v43 = (struct s_1403c4d90_0 *)local_130;
        v44 = v7 + 8;
        v45 = v6;
        do {
            v46 = *(uint32_u *)(v44 - 4);
            v47 = *(uint32_u *)(v44 - 8);
            local_130 = *(uint64_u *)v44;
            v48 = (struct s_140c2f7f0_36 *)sub_1403c4d50(v43, &local_128);
            if (v48->f0x8_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = v48->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"\tBeacon (%s) adding player for new session: NetId=0x%016I64X TeamNum=%d Skill=%d.", v49, local_130, v47, v46) /* likely */;
            local_120 = 0;
            v50 = local_128;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_128 = 0;
            }
            v44 = v44 + 80;
            v45 = v45 - 1;
        } while (v45 != 0);
        v6 = local_148;
        v7 = (void *)local_140;
    }
    v51 = local_108;
    sub_1403a6130(&local_c8, *(uint32_u *)local_100 != 0 ? v51 : (uint64_t)&g_141a682c0, 0, 1);
    v52 = (void *)local_f8;
    v53 = *(uint32_u *)local_f0 != 0 ? v52 : (void *)&g_141a682c0;
    v54 = *(ptr_u *)&g_1423de378;
    if (v54 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v54 = *(ptr_u *)&g_1423de378;
    }
    v55 = sub_1403bd850(v54, 0, v53, 0);
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_68 = local_c8;
    local_60 = v55;
    v56 = (int32_t)v6 < 1;
    if (v56) {
        *(uint32_u *)local_50 = 0;
    } else {
        v57 = v6;
        sub_140c18550(&local_58, v57);
        v58 = 0;
        do {
            sub_140bdb0e0(local_58 + v58, v7 + v58);
            v58 = v58 + 80;
            v57 = v57 - 1;
        } while (v57 != 0);
        *(uint32_u *)local_50 = v6;
    }
    v59 = (void *)local_118;
    VCALL(v59, 69)(v59, *(uint64_u *)&g_14250b398, v59 + 496, &local_68, 0) /* likely */;
    v60 = *(uint32_u *)local_50;
    if (v60 >= 1) {
        v61 = 0;
        v62 = v60;
        do {
            v63 = local_58 + v61;
            *(uint64_u *)(v63 + 64) = 0;
            v64 = (void *)(v63 + 56);
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                sub_140324820(v65) /* likely */;
                *(uint64_u *)v64 = 0;
            }
            v61 = v61 + 80;
            v62 = v62 - 1;
        } while (v62 != 0);
        v7 = (void *)local_140;
    }
    *(uint64_u *)local_50 = 0;
    v66 = local_58;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
    }
    if (!v56) {
        v67 = v7 + 56;
        v68 = (int32_t)v6;
        do {
            *(uint64_u *)(v67 + 8) = 0;
            v69 = *(uint64_u *)v67;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
                *(uint64_u *)v67 = 0;
            }
            v67 = v67 + 80;
            v68 = v68 - 1;
        } while (v68 != 0);
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    if (v52 != NULL) {
        sub_140324820(v52) /* likely */;
    }
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    return;
}
