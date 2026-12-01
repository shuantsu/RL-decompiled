/* sub_140c2e9a0 @ 0x140c2e9a0
 * 1892 bytes, 62 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2e9e3 sub_140bde6e0
 *   0x140c2eb6e sub_140324c10
 *   0x140c2eb99 sub_1402d7bd0
 *   0x140c2ebba sub_140324c10
 *   0x140c2ebdd sub_140bde190
 *   0x140c2ec0f sub_1402d7bd0
 *   0x140c2ec36 sub_140324c10
 *   0x140c2ec8c sub_1402d3fe0
 *   0x140c2ecab sub_140c1c550
 *   0x140c2ecf0 (indirect)
 *   0x140c2ed0b ordinal_15 (import)
 *   0x140c2ed32 sub_140398300
 *   0x140c2ed5c sub_1403c4d50
 *   0x140c2ed8d sub_140396550
 *   0x140c2eda4 sub_140324820
 *   0x140c2edbd sub_140324820
 *   0x140c2ede6 (indirect)
 *   0x140c2ee01 ordinal_15 (import)
 *   0x140c2ee28 sub_140398300
 *   0x140c2ee51 sub_1403c4d50
 *   0x140c2ee87 sub_140396550
 *   0x140c2ee9c sub_140324820
 *   0x140c2eeb4 sub_140324820
 *   0x140c2eec6 memset (import)
 *   0x140c2eefd sub_1402d3fe0
 *   0x140c2ef99 sub_140bde040
 *   0x140c2efca (indirect)
 *   0x140c2efde sub_140324820
 *   0x140c2eff4 sub_140324820
 *   0x140c2f019 sub_140324c10
 *   0x140c2f037 memset (import)
 *   0x140c2f061 (indirect)
 *   0x140c2f077 (indirect)
 *   0x140c2f087 sub_1403c4d50
 *   0x140c2f0b1 sub_140396550
 *   0x140c2f0c6 sub_140324820
 *   0x140c2f0d4 sub_140324820
 *   0x140c2f0e4 __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d810e0 u"Beacon (%s) received duplicate connection request from clien..."
 *   0x141d811a0 u"Beacon (%s) received connection request from client (%s) (Pl..."
 *   0x141d81250 u"Beacon (%s) failed to send connection request response to cl..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b010 g_14250b010 read 8
 * interface:
 *   signature: i64@rax sub_140c2e9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1c550_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140c2e9a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_2) == 180, "");

struct s_140c2e9a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_1) == 28, "");

struct s_140c2e9a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[156];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_0) == 180, "");

struct s_140c2e9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_32) == 28, "");

struct s_140c2e9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_33) == 8, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2e9a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2e9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_35) == 8, "");

struct s_140c2e9a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_36) == 12, "");

struct s_140c2e9a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e9a0_37) == 12, "");

// 0x140c2e9a0 sub_140c2e9a0 (1892 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2e9a0(struct s_140c2e9a0_0 *a1, struct s_140c2e9a0_1 *a2, struct s_140c2e9a0_2 *a3)
{
    struct s_140c2e9a0_32 *v1;
    uint64_t v2, v6, v10, v12, v14, v15, v16, v17, v21, v22, v23, v24, v27, v28, v40, v43, v44, v45, v46,
        v47, v49, v50, v58, v60, v61, v62, v65, v67, v69;
    int64_t v3, v5, v7, v8, v13;
    uint8_t v4, v9, v35, v36, v37, v38, v48, v53, v54, v55, v56;
    uint32_t v11, v39, v57;
    int32_t v18, v19, v20, v25, v26, v32;
    void *v29, *v30, *v31, *v33, *v51, *v63, *v64, *v66;
    struct s_140c2e9a0_35 *v34;
    struct s_1403c4d90_0 *v41;
    struct s_140c2e9a0_36 *v42;
    struct s_140c2e9a0_33 *v52;
    struct s_140c2e9a0_34 *v59;
    struct s_140c2e9a0_37 *v68;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint128_t local_170;
    uint128_t local_160;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_114[8];
    uint64_t local_108;
    uint128_t local_100;
    uint128_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8;
    uint8_t local_c7;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    v1 = (struct s_140c2e9a0_32 *)sub_140bde6e0(a2, a3);
    v2 = v1->f0x10_64;
    v3 = v2 + 1;
    if (v3 > (int32_t)v1->f0x8_32) {
        v1->f0x18_32 = 1;
    } else {
        v4 = *(uint8_t *)(v2 + v1->f0x0_64);
        v1->f0x10_64 = v3;
        a3->f0x90_8 = v4;
    }
    v5 = v1->f0x10_64;
    if (v5 + 4 > (int32_t)v1->f0x8_32) {
        v1->f0x18_32 = 1;
    } else {
        v6 = v1->f0x0_64 + v5;
        a3->f0x98_32 = ((((((uint32_t)*(uint8_t *)v6 << 8) | *(uint8_t *)(v6 + 1)) << 8) | *(uint8_t *)(v6 + 2)) << 8) | *(uint8_t *)(v6 + 3);
        v1->f0x10_64 = v1->f0x10_64 + 4;
        v5 = v1->f0x10_64;
    }
    v7 = (int32_t)v1->f0x8_32;
    v8 = v5 + 1;
    if (v8 > v7) {
        v1->f0x18_32 = 1;
        v8 = v5;
        v9 = 0;
    } else {
        v9 = *(uint8_t *)(v5 + v1->f0x0_64);
        v1->f0x10_64 = v8;
    }
    if (v8 + 4 > v7) {
        v1->f0x18_32 = 1;
    } else {
        v10 = v1->f0x0_64 + v8;
        a3->f0xb0_32 = ((((((uint32_t)*(uint8_t *)v10 << 8) | *(uint8_t *)(v10 + 1)) << 8) | *(uint8_t *)(v10 + 2)) << 8) | *(uint8_t *)(v10 + 3);
        v1->f0x10_64 = v1->f0x10_64 + 4;
    }
    v11 = a3->f0x94_32;
    a3->f0x94_32 = ((v9 ^ v11) & 1) ^ v11;
    v12 = a2->f0x10_64;
    v13 = v12 + 4;
    if (v13 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v14 = 0;
    } else {
        v15 = v12 + a2->f0x0_64;
        v14 = ((((*(uint8_t *)(v15 + 1) | ((uint32_t)*(uint8_t *)v15 << 8)) << 8) | *(uint8_t *)(v15 + 2)) << 8) | *(uint8_t *)(v15 + 3);
        a2->f0x10_64 = v13;
    }
    a3->f0xa8_32 = 0;
    if (a3->f0xac_32 != (uint32_t)v14) {
        a3->f0xac_32 = v14;
        v16 = a3->f0xa0_64;
        if (v16 == 0 && (int32_t)v14 < 1) goto L_b26;
        a3->f0xa0_64 = sub_140324c10(v16, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
    }
    if ((int32_t)v14 >= 1) {
        v17 = (uint32_t)v14;
        do {
            v18 = a3->f0xa8_32;
            v19 = v18 + 1;
            a3->f0xa8_32 = v19;
            v20 = a3->f0xac_32;
            if (v19 <= v20) goto continue_b25;
            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 12);
            a3->f0xac_32 = v21;
            v22 = a3->f0xa0_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                a3->f0xa0_64 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 2, 8) /* likely */;
            }
        continue_b25:
            v23 = (int64_t)v18 * 12;
            v24 = a3->f0xa0_64 + v23;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)(v24 + 8) = 0;
            sub_140bde190(a2, a3->f0xa0_64 + v23);
            v17 = v17 - 1;
        } while (v17 != 0);
    }
L_b26:
    v25 = a1->f0xa4_32;
    v26 = a3->f0xa8_32;
    if (v26 > v25) {
        a3->f0xa8_32 = a3->f0xa8_32 + (v25 - v26);
        v27 = sub_1402d7bd0(a3->f0xa8_32, a3->f0xac_32, 12);
        if ((uint32_t)v27 != a3->f0xac_32) {
            a3->f0xac_32 = v27;
            v28 = a3->f0xa0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a3->f0xa0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 2, 8) /* likely */;
            }
        }
    }
    local_198 = (uint64_t)&local_178;
    *(uint128_u *)local_150 = 0;
    *(uint128_u *)local_140 = 0;
    local_178 = a3->f0x0_64;
    v29 = (void *)a3 + 8;
    local_170 = *(uint128_u *)v29;
    v30 = (void *)a3 + 24;
    local_160 = *(uint128_u *)v30;
    *(uint64_u *)local_150 = a3->f0x28_64;
    v31 = (void *)a3 + 48;
    sub_1402d3fe0(&local_150[8], v31);
    *(uint8_t *)&local_140[8] = a3->f0x40_8;
    *(uint8_t *)&local_140[9] = a3->f0x41_8;
    v32 = (uint32_t)sub_140c1c550(a1, &local_178);
    if (v32 < 0 || v32 >= (int32_t)a1->f0xb0_32 || (*(uint8_t *)((int64_t)v32 * 184 + a1->f0xa8_64 + 88) & 1) == 0) {
        a3->f0x58_32 = a3->f0x58_32 | 1;
        local_198 = a3->f0x0_64;
        v33 = (void *)a3->f0x50_64;
        v34 = (struct s_140c2e9a0_35 *)VCALL(v33, 17)(v33, &local_120) /* likely */;
        v35 = v34->f0x4_8;
        v36 = v34->f0x5_8;
        v37 = v34->f0x6_8;
        v38 = v34->f0x7_8;
        v39 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v34->f0x2_16) /* likely */;
        sub_140398300(&local_188, u"%i.%i.%i.%i:%i", v35, v36, v37, v38, v39) /* likely */;
        v40 = *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0;
        v41 = (void *)a1 + 132;
        v42 = (struct s_140c2e9a0_36 *)sub_1403c4d50(v41, &local_130);
        if (v42->f0x8_32 == 0) {
            v43 = (uint64_t)&g_141a682c0;
        } else {
            v43 = v42->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received connection request from client (%s) (PlayerNetId=0x%016I64X).", v43, v40, local_198) /* likely */;
        local_128 = 0;
        v44 = local_130;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
            local_130 = 0;
        }
        *(uint64_u *)local_180 = 0;
        v45 = local_188;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
        memset(&local_108, 0, 184) /* likely */;
        local_108 = a3->f0x0_64;
        local_100 = *(uint128_u *)v29;
        local_f0 = *(uint128_u *)v30;
        local_e0 = a3->f0x28_64;
        sub_1402d3fe0(&local_d8, v31);
        local_c8 = a3->f0x40_8;
        local_c7 = a3->f0x41_8;
        local_c0 = a3->f0x48_32;
        local_b8 = a3->f0x50_64;
        local_b0 = (local_b0 & 0xfffffffe) | (a3->f0x58_32 & 1);
        local_a8 = *(uint128_u *)((void *)a3 + 96);
        local_98 = *(uint128_u *)((void *)a3 + 112);
        local_88 = *(uint128_u *)((void *)a3 + 128);
        local_78 = a3->f0x90_8;
        local_74 = (local_74 & 0xfffffffe) | (a3->f0x94_32 & 1);
        local_70 = a3->f0x98_32;
        sub_140bde040(&local_68, (void *)a3 + 160);
        local_58 = a3->f0xb0_32;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b010, (void *)a1 + 280, &local_108, 0) /* likely */;
        local_60 = 0;
        v46 = local_68;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_68 = 0;
        }
        local_d0 = 0;
        v47 = local_d8;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
        v48 = 0;
        v49 = (uint64_t)&g_141a682c0;
    } else {
        v50 = a3->f0x0_64;
        v51 = (void *)a3->f0x50_64;
        v52 = (struct s_140c2e9a0_33 *)VCALL(v51, 17)(v51, &local_130) /* likely */;
        v53 = v52->f0x4_8;
        v54 = v52->f0x5_8;
        v55 = v52->f0x6_8;
        v56 = v52->f0x7_8;
        v57 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v52->f0x2_16) /* likely */;
        sub_140398300(&local_198, u"%i.%i.%i.%i:%i", v53, v54, v55, v56, v57) /* likely */;
        v58 = *(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0;
        v41 = (void *)a1 + 132;
        v59 = (struct s_140c2e9a0_34 *)sub_1403c4d50(v41, &local_188);
        if (v59->f0x8_32 == 0) {
            v60 = (uint64_t)&g_141a682c0;
        } else {
            v60 = v59->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received duplicate connection request from client (%s) (PlayerNetId=0x%016I64X).", v60, v58, v50) /* likely */;
        *(uint64_u *)local_180 = 0;
        v61 = local_188;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
            local_188 = 0;
        }
        *(uint64_u *)local_190 = 0;
        v62 = local_198;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
        }
        v48 = 1;
        v49 = (uint64_t)&g_141a682c0;
    }
    local_120 = 0;
    *(uint64_u *)local_114 = 512;
    local_118 = 0;
    v63 = (void *)sub_140324c10(0, 512, 8) /* likely */;
    local_120 = (uint64_t)v63;
    local_118 = 512;
    memset(v63, 0, 512) /* likely */;
    *(uint8_t *)v63 = 4;
    *(uint32_u *)&local_114[4] = 2;
    *(uint8_t *)(v63 + 1) = v48;
    v64 = (void *)a3->f0x50_64;
    v65 = VCALL(v64, 13)(v64, v63, 2, &local_198) /* likely */;
    if ((uint32_t)v65 == 0) {
        v66 = *(ptr_u *)&g_14250ade0;
        v67 = VCALL(v66, 18)(v66, 0xffffffff) /* likely */;
        v68 = (struct s_140c2e9a0_37 *)sub_1403c4d50(v41, &local_130);
        if (v68->f0x8_32 != 0) {
            v49 = v68->f0x0_64;
        }
        v65 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send connection request response to client with (%s)", v49, v67) /* likely */;
        local_128 = 0;
        v69 = local_130;
        if (v69 != 0) {
            v65 = sub_140324820(v69) /* likely */;
        }
    }
    if (v63 != NULL) {
        v65 = sub_140324820(v63) /* likely */;
    }
    return v65;
}
