/* sub_1403b9dd0 @ 0x1403b9dd0
 * 3498 bytes, 161 blocks, 909 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bcb70
 * calls:
 *   0x1403b9e12 sub_14032b0c0
 *   0x1403b9e57 sub_140319400
 *   0x1403b9ecc sub_1403b9410
 *   0x1403b9f05 sub_1402d2a20
 *   0x1403b9f45 sub_140312ab0
 *   0x1403b9f95 sub_14038f5c0
 *   0x1403ba005 sub_140315e20
 *   0x1403ba031 sub_1402d86e0
 *   0x1403ba0cd sub_14030ce40
 *   0x1403ba109 class_141b55d50::class_141b55d50
 *   0x1403ba134 sub_140346840
 *   0x1403ba186 memmove (import)
 *   0x1403ba1a5 sub_1402d7bd0
 *   0x1403ba1d5 sub_140324c10
 *   0x1403ba1eb (indirect)
 *   0x1403ba208 sub_1402d7bd0
 *   0x1403ba22b sub_140324c10
 *   0x1403ba260 class_141b55c28::class_141b55c28
 *   0x1403ba373 (indirect)
 *   0x1403ba396 (indirect)
 *   0x1403ba400 sub_1402d86e0
 *   0x1403ba45a sub_140319400
 *   0x1403ba48b (indirect)
 *   0x1403ba497 (indirect)
 *   0x1403ba4a9 sub_1402d86e0
 *   0x1403ba54b sub_1403204f0
 *   0x1403ba59b sub_1402d86e0
 *   0x1403ba5fc sub_140319400
 *   0x1403ba636 (indirect)
 *   0x1403ba6b3 sub_1402d86e0
 *   0x1403ba758 sub_1403204f0
 *   0x1403ba7ab sub_1402d86e0
 *   0x1403ba80f sub_140319400
 *   0x1403ba854 sub_140301160
 *   0x1403ba868 sub_1402d86e0
 *   0x1403ba90d sub_1403204f0
 *   0x1403ba952 sub_1402d86e0
 *   0x1403ba9b4 sub_140324820
 *   0x1403ba9c1 sub_140313030
 *   0x1403ba9ce sub_1417096b8
 *   0x1403ba9e2 sub_1402d86e0
 *   0x1403baa6a sub_1403204f0
 *   0x1403baa86 sub_140324820
 *   0x1403baaa1 sub_140324820
 *   0x1403baac3 sub_140324820
 *   0x1403baad6 sub_1402d3ad0
 *   0x1403baae9 sub_140324820
 *   0x1403bab04 sub_140324820
 *   0x1403bab17 sub_140313030
 *   0x1403bab2e sub_140324820
 *   0x1403bab41 sub_140313030
 *   0x1403bab54 __security_check_cookie
 * structure: 74 ifs, 0 switches, 9 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403b9dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403b9dd0_32 * */
    uint64_t f0x8_64; /* struct s_1403b9410_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1403b9410_0 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[40];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* struct s_140301160_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_0) == 144, "");

struct s_1403b9dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* struct s_1403b9dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_32) == 96, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_33) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_34) == 28, "");

struct s_1403b9dd0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_35) == 88, "");

struct s_1403b9dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_36) == 76, "");

struct s_1403b9dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_37) == 96, "");

struct s_1403b9dd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_38) == 20, "");

struct s_1403b9dd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_39) == 28, "");

struct s_1403b9dd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_40) == 76, "");

struct s_1403b9dd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_41) == 28, "");

struct s_1403b9dd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403b9dd0_42 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b9dd0_45 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_42) == 112, "");

struct s_1403b9dd0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403b9dd0_44 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_43) == 112, "");

struct s_1403b9dd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_44) == 492, "");

struct s_1403b9dd0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_45) == 492, "");

struct s_1403b9dd0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_46) == 76, "");

struct s_1403b9dd0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_47) == 28, "");

struct s_140301160_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9dd0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_48) == 76, "");

struct s_1403b9dd0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_49) == 28, "");

struct s_1403b9dd0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_50) == 84, "");

struct s_1403b9dd0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9dd0_51) == 76, "");

// 0x1403b9dd0 sub_1403b9dd0 (3498 bytes)
// likely: the result (heuristic)
void *sub_1403b9dd0(struct s_1403b9dd0_0 *a1)
{
    uint64_t v1, v4, v5, v9, v10, v11, v22, v30, v31, v33, v36, v46, v56, v59, v68, v72, v82, v83, v84,
        v86, v94, v100, v101, v102, v103, v104;
    struct s_1403b9dd0_32 *v2;
    int32_t v3, v8, v15, v17, v23, v27, v32, v38, v49, v55, v58, v64, v66, v67, v71, v78, v80, v81, v85,
        v89, v91, v92, v97, v99;
    struct s_1403b9410_0 *v6;
    struct s_1403b9dd0_33 *v7;
    struct s_1403b9dd0_35 *v12;
    struct s_1403b9dd0_36 *v13;
    uint32_t v14, v16, v19, v24, v28, v29, v34, v39, v40, v41, v42, v43, v44, v45, v47, v52, v63, v65,
        v77, v79, v88, v90, v96, v98;
    struct s_1403b9dd0_37 *v18;
    int64_t v20;
    void *v21, *v25, *v26, *v35, *v48, *v50, *v51, *v53, *v54, *v57, *v60, *v61, *v70;
    struct s_1403b9dd0_38 *v37;
    struct s_1403b9dd0_40 *v62;
    struct s_1403b9dd0_42 *v69, *v75;
    struct s_1403b9dd0_43 *v73, *v74;
    struct s_1403b9dd0_46 *v76;
    struct s_1403b9dd0_48 *v87;
    struct s_1403b9dd0_50 *v93;
    struct s_1403b9dd0_51 *v95;
    uint32_t local_368;
    uint64_t local_358;
    uint32_t local_350;
    uint32_t local_34c;
    uint64_t local_348;
    uint32_t local_340;
    uint8_t local_33c[8];
    uint64_t local_330;
    uint64_t local_328;
    uint8_t local_320[8];
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_218;
    uint8_t local_210[8];
    uint64_t local_208;
    uint32_t local_1b4;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[24];
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[28];
    uint8_t local_ec[8];
    uint32_t local_e4;
    uint8_t local_e0[64];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[64];
    uint64_t local_50;
    uint32_t local_48;

    sub_14032b0c0(local_108);
    v1 = a1->f0x18_64 & 0xffffff7fffffbdff;
    a1->f0x18_64 = v1;
    *(uint64_u *)local_ec = 0;
    local_e4 = 1;
    v2 = (struct s_1403b9dd0_32 *)a1->f0x0_64;
    sub_140319400((void *)a1 + 56, &local_368, v2);
    v3 = local_368;
    if (v3 != -1) {
        v4 = a1->f0x38_64 + (int64_t)v3 * 24;
        if (v4 != 0) {
            v5 = *(uint64_u *)(v4 + 8);
            local_310 = v5;
            if (v5 != 0) goto L_b4;
        }
    }
    v6 = (struct s_1403b9410_0 *)a1->f0x28_64;
    v7 = (struct s_1403b9dd0_33 *)v2->f0x58_64;
    v5 = sub_1403b9410(v6, a1->f0x8_64, a1->f0x10_64, (v2->f0x10_64 & v1) | a1->f0x20_64, v7->f0x50_64 != (uint64_t)v6 ? 0 : (uint64_t)v7, *(uint64_u *)&g_1423b8e68, 0xffffffffffffffff, local_108);
    local_310 = v5;
L_b4:
    local_308 = 0;
    local_300 = 0;
    local_318 = (uint64_t)&local_158;
    local_158 = 0;
    local_150 = 0;
    sub_1402d2a20(local_148, 0, 0);
    local_128 = 0;
    local_118 = 0;
    local_110 = 0;
    if ((int32_t)(a1->f0x40_32 - a1->f0x6c_32) >= 1) {
        sub_140312ab0(&local_358, (void *)a1 + 56, 0);
        local_330 = (uint64_t)&a1->f0x38_64;
        local_328 = (uint64_t)&a1->f0x38_64;
        *(uint64_u *)local_320 = 0;
        for (;;) {
            v8 = *(uint32_u *)local_33c;
            if (v8 < 0 || v8 >= *(int32_u *)(local_348 + 24)) break;
            v9 = *(uint64_u *)local_358 + (int64_t)v8 * 24;
            v10 = *(uint64_u *)v9;
            v11 = *(uint64_u *)(v9 + 8);
            v12 = (struct s_1403b9dd0_35 *)sub_14038f5c0(88) /* likely */;
            local_318 = (uint64_t)v12;
            if (v12 != NULL) {
                *(uint128_u *)v12 = 0;
                *(uint128_u *)&v12->f0x10_64 = 0;
                *(uint128_u *)((void *)v12 + 32) = 0;
                *(uint128_u *)&v12->f0x30_64 = 0;
                *(uint128_u *)((void *)v12 + 64) = 0;
                v12->f0x50_64 = 0;
                local_318 = (uint64_t)&v12->f0x8_64;
                v12->f0x8_64 = 0;
                v12->f0x10_64 = 0;
                v12->f0x28_64 = 0;
                v12->f0x30_64 = 0;
                v12->f0x38_64 = 0;
                v12->f0x48_64 = 0;
                v12->f0x50_32 = 0;
            }
            local_2f8 = v10;
            *(ptr_u *)local_2f0 = v12;
            sub_140315e20(&local_158, &local_368, &local_2f8, 0);
            *(uint64_u *)*(uint64_u *)(local_158 + (int64_t)(int32_t)local_368 * 24 + 8) = v11;
            local_340 = local_340 & ~local_34c;
            sub_1402d86e0(&local_350);
        }
        v5 = local_310;
        if (*(uint32_u *)local_320 != 0 && *(uint32_u *)&local_320[4] != 0) {
            v13 = (struct s_1403b9dd0_36 *)local_328;
            v14 = v13->f0x8_32 - v13->f0x34_32;
            if (v14 < 4) {
                v15 = 1;
            } else {
                v16 = v14 >> 1;
                v15 = (uint32_t)1 << ((uint8_t)((32 - clz32(v16 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v16 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v14 >= 1) {
                v17 = v13->f0x48_32;
                if (v17 != 0) {
                    if (v17 >= v15 && v17 <= v15) goto L_b22;
                }
                v13->f0x48_32 = v15;
                sub_14030ce40(v13);
            }
        }
    }
L_b22:
    class_141b55d50__ctor((struct class_141b55d50 *)&local_2d8, &local_158, &local_308, a1->f0x0_64, v5, a1->f0x18_64, a1->f0x20_64, local_108);
    local_2f8 = 0;
    *(uint32_u *)local_2f0 = 0;
    *(uint32_u *)&local_2f0[4] = 0;
    v18 = (struct s_1403b9dd0_37 *)local_310;
    sub_140346840(local_108, v18, v18->f0x58_64);
    v19 = *(uint32_u *)local_210;
    if (v19 == 0) {
        v20 = 0;
        v21 = NULL;
    } else {
        v22 = v19;
        v23 = 0;
        v24 = 0;
        v21 = NULL;
        do {
            v25 = (void *)local_218;
            v26 = *(ptr_u *)(v25 + ((int64_t)(int32_t)v22 << 3) - 8);
            v27 = v22 - 1;
            v28 = (uint32_t)v22 - v27;
            if (v28 != 1) {
                memmove(v25 + ((int64_t)v27 << 3), v25 + ((int64_t)(v27 + 1) << 3), (int64_t)(int32_t)(v28 - 1) << 3, v25) /* likely */;
                v22 = *(uint32_u *)local_210;
            }
            v29 = (uint32_t)v22 - 1;
            *(uint32_u *)local_210 = v29;
            v30 = sub_1402d7bd0(v29, *(uint32_u *)&local_210[4], 8);
            if ((uint32_t)v30 != *(uint32_u *)&local_210[4]) {
                *(uint32_u *)&local_210[4] = v30;
                v31 = local_218;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    local_218 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                }
            }
            VCALL(v26, 13)(v26, &local_2d8) /* likely */;
            v32 = v23 + 1;
            *(uint32_u *)local_2f0 = v32;
            if (v32 <= (int32_t)v24) goto continue_b34;
            v33 = sub_1402d7bd0((uint32_t)v32, v24, 8);
            v24 = v33;
            *(uint32_u *)&local_2f0[4] = v33;
            if (v21 != NULL || (int32_t)v33 >= 1) {
                v21 = (void *)sub_140324c10(v21, (uint32_t)(v33 << 3), 8) /* likely */;
                local_2f8 = (uint64_t)v21;
            }
        continue_b34:
            *(ptr_u *)(v21 + ((int64_t)v23 << 3)) = v26;
            v34 = *(uint32_u *)local_210;
            v22 = v34;
            v23 = v32;
        } while (v34 != 0);
        v20 = (uint32_t)v32;
    }
    class_141b55c28__ctor((struct class_141b55c28 *)&local_208, &local_158, &local_308);
    if ((int32_t)v20 >= 1) {
        v35 = v21;
        v36 = (uint64_t)&local_308;
        do {
            v37 = *(ptr_u *)v35;
            v38 = local_110;
            if (v38 != 0) {
                v39 = (0x9e3779b9 - (uint32_t)(uint64_t)v37) ^ ((uint32_t)(uint64_t)v37 << 8);
                v40 = -(uint32_t)(v39 + (uint64_t)v37) ^ (v39 >> 13);
                v41 = ((uint32_t)(uint64_t)v37 - v40 - v39) ^ (v40 >> 12);
                v42 = (v39 - v41 - v40) ^ (v41 << 16);
                v43 = (v40 - v42 - v41) ^ (v42 >> 5);
                v44 = (v41 - v43 - v42) ^ (v43 >> 3);
                v45 = (v42 - v44 - v43) ^ (v44 << 10);
                v46 = local_118;
                v47 = *(uint32_u *)(((v46 != 0 ? 0 : (uint64_t)local_120) | v46) + ((((int32_t)(v43 - v45 - v44) ^ ((uint64_t)v45 >> 15)) & ((int64_t)v38 - 1)) << 2));
                if (v47 == -1) {
                    v36 = v45;
                } else {
                    v48 = (void *)local_158;
                    v49 = v47;
                    for (;;) {
                        v50 = v48 + (int64_t)v49 * 24;
                        if (*(uint64_u *)v50 != (uint64_t)v37) goto continue_1403ba350;
                        if (v50 == NULL) {
                            v36 = v45;
                            break;
                        }
                        v51 = *(ptr_u *)(v50 + 8);
                        v36 = v45;
                        goto L_b44;
                    continue_1403ba350:
                        v52 = *(uint32_u *)(v50 + 16);
                        if (v52 == -1) {
                            v36 = v45;
                            break;
                        }
                        v49 = v52;
                    }
                }
            }
            v51 = NULL;
        L_b44:
            if ((v37->f0x10_32 >> 9) & 1) {
                local_1b4 = local_1b4 + 1;
                v53 = *(ptr_u *)v51;
                VCALL(v53, 13)(v53, &local_208, v36, v37) /* likely */;
                local_1b4 = local_1b4 - 1;
            } else {
                v54 = *(ptr_u *)v51;
                VCALL(v54, 13)(v54, &local_208, v36, v37) /* likely */;
            }
            v35 = v35 + 8;
            v36 = __clobbered_r8;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    *(uint32_u *)local_ec = 1;
    *(uint32_u *)&local_ec[4] = 1;
    local_358 = (uint64_t)&local_158;
    local_350 = 0;
    local_34c = 1;
    local_348 = (uint64_t)local_148;
    local_340 = 0xffffffff;
    *(uint64_u *)local_33c = 0;
    if (local_130 == 0) {
        v55 = 0;
    } else {
        sub_1402d86e0(&local_350);
        v55 = *(uint32_u *)local_33c;
    }
    local_330 = (uint64_t)&local_158;
    local_328 = (uint64_t)&local_158;
    *(uint64_u *)local_320 = 0;
    for (;;) {
        if (v55 < 0 || v55 >= *(int32_u *)(local_348 + 24)) break;
        v56 = *(uint64_u *)local_358 + (int64_t)v55 * 24;
        v57 = *(ptr_u *)(v56 + 8);
        sub_140319400((void *)a1 + 56, &local_368, *(uint64_u *)v56);
        v58 = local_368;
        if (v58 != -1) {
            v59 = a1->f0x38_64 + (int64_t)v58 * 24;
            if ((v59 == 0 ? 0 : v59 + 8) != 0) goto continue_b59;
        }
        v60 = *(ptr_u *)v57;
        VCALL(v60, 24)(v60) /* likely */;
        v61 = *(ptr_u *)v57;
        VCALL(v61, 8)(v61) /* likely */;
    continue_b59:
        local_340 = local_340 & ~local_34c;
        sub_1402d86e0(&local_350);
        v55 = *(uint32_u *)local_33c;
    }
    if (*(uint32_u *)local_320 != 0 && *(uint32_u *)&local_320[4] != 0) {
        v62 = (struct s_1403b9dd0_40 *)local_328;
        v63 = v62->f0x8_32 - v62->f0x34_32;
        if (v63 < 4) {
            v64 = 1;
        } else {
            v65 = v63 >> 1;
            v64 = (uint32_t)1 << ((uint8_t)((32 - clz32(v65 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v65 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v63 >= 1) {
            v66 = v62->f0x48_32;
            if (v66 != 0) {
                if (v66 >= v64 && v66 <= v64) goto L_b70;
            }
            v62->f0x48_32 = v64;
            sub_1403204f0(v62);
        }
    }
L_b70:
    if (a1->f0x30_32 != 0) {
        local_358 = (uint64_t)&local_158;
        local_350 = 0;
        local_34c = 1;
        local_348 = (uint64_t)local_148;
        local_340 = 0xffffffff;
        *(uint64_u *)local_33c = 0;
        if (local_130 == 0) {
            v67 = 0;
        } else {
            sub_1402d86e0(&local_350);
            v67 = *(uint32_u *)local_33c;
        }
        local_330 = (uint64_t)&local_158;
        local_328 = (uint64_t)&local_158;
        *(uint64_u *)local_320 = 0;
        for (;;) {
            if (v67 < 0 || v67 >= *(int32_u *)(local_348 + 24)) break;
            v68 = *(uint64_u *)local_358 + (int64_t)v67 * 24;
            v69 = *(ptr_u *)v68;
            v70 = *(ptr_u *)(v68 + 8);
            sub_140319400((void *)a1 + 56, &local_368, v69);
            v71 = local_368;
            if (v71 != -1 && (v72 = a1->f0x38_64 + (int64_t)v71 * 24, (v72 == 0 ? 0 : v72 + 8) != 0)) goto continue_b87;
            v73 = *(ptr_u *)v70;
            VCALL(v73, 65)(v73, v69, 0, 0) /* likely */;
            v74 = *(ptr_u *)v70;
            if (v74 == NULL) goto continue_b87;
            if ((*(uint32_u *)(v74->f0x50_64 + 488) & 0x1000000) == 0) goto continue_b87;
            if (v74->f0x68_64 != 0) goto continue_b87;
            if (!((v69->f0x10_32 >> 25) & 1)) {
                v75 = v69;
                while (((uint64_t)v75->f0x10_32 & 0x600) == 0) {
                    v75 = (struct s_1403b9dd0_42 *)v75->f0x40_64;
                    if (v75 == NULL) goto continue_b87;
                }
            }
            v74->f0x68_64 = *(uint64_u *)(((*(uint32_u *)(v69->f0x50_64 + 488) & 0x1000000) != 0 ? (uint64_t)v69 : 0) + 104);
        continue_b87:
            local_340 = local_340 & ~local_34c;
            sub_1402d86e0(&local_350);
            v67 = *(uint32_u *)local_33c;
        }
        if (*(uint32_u *)local_320 != 0 && *(uint32_u *)&local_320[4] != 0) {
            v76 = (struct s_1403b9dd0_46 *)local_328;
            v77 = v76->f0x8_32 - v76->f0x34_32;
            if (v77 < 4) {
                v78 = 1;
            } else {
                v79 = v77 >> 1;
                v78 = (uint32_t)1 << ((uint8_t)((32 - clz32(v79 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v79 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v77 >= 1) {
                v80 = v76->f0x48_32;
                if (v80 != 0) {
                    if (v80 >= v78 && v80 <= v78) goto L_b98;
                }
                v76->f0x48_32 = v78;
                sub_1403204f0(v76);
            }
        }
    }
L_b98:
    if (a1->f0x88_64 != 0) {
        local_358 = (uint64_t)&local_158;
        local_350 = 0;
        local_34c = 1;
        local_348 = (uint64_t)local_148;
        local_340 = 0xffffffff;
        *(uint64_u *)local_33c = 0;
        if (local_130 == 0) {
            v81 = 0;
        } else {
            sub_1402d86e0(&local_350);
            v81 = *(uint32_u *)local_33c;
        }
        local_330 = (uint64_t)&local_158;
        local_328 = (uint64_t)&local_158;
        *(uint64_u *)local_320 = 0;
        for (;;) {
            if (v81 < 0 || v81 >= *(int32_u *)(local_348 + 24)) break;
            v82 = *(uint64_u *)local_358 + (int64_t)v81 * 24;
            v83 = *(uint64_u *)v82;
            v84 = *(uint64_u *)*(uint64_u *)(v82 + 8);
            sub_140319400((void *)a1 + 56, &local_368, v83);
            v85 = local_368;
            if (v85 == -1 || (v86 = a1->f0x38_64 + (int64_t)v85 * 24, (v86 == 0 ? 0 : v86 + 8) == 0)) {
                local_2e8 = v83;
                local_2e0 = v84;
                sub_140301160(a1->f0x88_64, &local_318, &local_2e8, 0);
            }
            local_340 = local_340 & ~local_34c;
            sub_1402d86e0(&local_350);
            v81 = *(uint32_u *)local_33c;
        }
        if (*(uint32_u *)local_320 != 0 && *(uint32_u *)&local_320[4] != 0) {
            v87 = (struct s_1403b9dd0_48 *)local_328;
            v88 = v87->f0x8_32 - v87->f0x34_32;
            if (v88 < 4) {
                v89 = 1;
            } else {
                v90 = v88 >> 1;
                v89 = (uint32_t)1 << ((uint8_t)((32 - clz32(v90 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v90 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v88 >= 1) {
                v91 = v87->f0x48_32;
                if (v91 != 0) {
                    if (v91 >= v89 && v91 <= v89) goto L_b118;
                }
                v87->f0x48_32 = v89;
                sub_1403204f0(v87);
            }
        }
    }
L_b118:
    local_358 = (uint64_t)&local_158;
    local_350 = 0;
    local_34c = 1;
    local_348 = (uint64_t)local_148;
    local_340 = 0xffffffff;
    *(uint64_u *)local_33c = 0;
    if (local_130 == 0) {
        v92 = 0;
    } else {
        sub_1402d86e0(&local_350);
        v92 = *(uint32_u *)local_33c;
    }
    local_330 = (uint64_t)&local_158;
    local_328 = (uint64_t)&local_158;
    *(uint64_u *)local_320 = 0;
    for (;;) {
        if (v92 < 0 || v92 >= *(int32_u *)(local_348 + 24)) break;
        v93 = *(ptr_u *)(*(uint64_u *)local_358 + (int64_t)v92 * 24 + 8);
        if (v93 == NULL) goto continue_b127;
        v93->f0x50_32 = 0;
        v94 = v93->f0x48_64;
        if (v94 != 0) {
            sub_140324820(v94) /* likely */;
            v93->f0x48_64 = 0;
        }
        sub_140313030((void *)v93 + 8);
        sub_14038f780();
    continue_b127:
        local_340 = local_340 & ~local_34c;
        sub_1402d86e0(&local_350);
        v92 = *(uint32_u *)local_33c;
    }
    if (*(uint32_u *)local_320 != 0 && *(uint32_u *)&local_320[4] != 0) {
        v95 = (struct s_1403b9dd0_51 *)local_328;
        v96 = v95->f0x8_32 - v95->f0x34_32;
        if (v96 < 4) {
            v97 = 1;
        } else {
            v98 = v96 >> 1;
            v97 = (uint32_t)1 << ((uint8_t)((32 - clz32(v98 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v98 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v96 >= 1) {
            v99 = v95->f0x48_32;
            if (v99 != 0) {
                if (v99 >= v97 && v99 <= v97) goto L_b137;
            }
            v95->f0x48_32 = v97;
            sub_1403204f0(v95);
        }
    }
L_b137:
    local_208 = (uint64_t)&g_141a681c8;
    if (v21 != NULL) {
        sub_140324820(v21) /* likely */;
    }
    *(uint64_u *)local_210 = 0;
    v100 = local_218;
    if (v100 != 0) {
        sub_140324820(v100) /* likely */;
        local_218 = 0;
    }
    local_2d8 = (uint64_t)&g_141a681c8;
    local_110 = 0;
    v101 = local_118;
    if (v101 != 0) {
        sub_140324820(v101) /* likely */;
        local_118 = 0;
    }
    sub_1402d3ad0(&local_158);
    local_300 = 0;
    v102 = local_308;
    if (v102 != 0) {
        sub_140324820(v102) /* likely */;
        local_308 = 0;
    }
    local_48 = 0;
    v103 = local_50;
    if (v103 != 0) {
        sub_140324820(v103) /* likely */;
        local_50 = 0;
    }
    sub_140313030(local_90);
    local_98 = 0;
    v104 = local_a0;
    if (v104 != 0) {
        sub_140324820(v104) /* likely */;
        local_a0 = 0;
    }
    sub_140313030(local_e0);
    return (void *)local_310;
}
