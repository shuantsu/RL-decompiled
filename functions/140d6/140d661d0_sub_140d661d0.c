/* sub_140d661d0 @ 0x140d661d0
 * 3180 bytes, 126 blocks, 798 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f39f0, unwind sub_1419f3a10
 * calls:
 *   0x140d6625c EOS_EpicAccountId_ToString (import)
 *   0x140d6626e sub_140312940
 *   0x140d6629e sub_1402d3fe0
 *   0x140d662f9 sub_1402d3fe0
 *   0x140d66322 sub_140d64930
 *   0x140d66338 sub_140324820
 *   0x140d66357 sub_140324820
 *   0x140d663ad wcslen (import)
 *   0x140d663dc sub_140324c10
 *   0x140d663f4 memcpy (import)
 *   0x140d66416 sub_140d5ea70
 *   0x140d6642f sub_140d65580
 *   0x140d66439 sub_1402d35a0
 *   0x140d66442 sub_1402d35a0
 *   0x140d66454 sub_140324820
 *   0x140d6646a sub_140324820
 *   0x140d66480 sub_140324820
 *   0x140d664a1 sub_1402d35a0
 *   0x140d664ad sub_1402d35a0
 *   0x140d664bf sub_140324820
 *   0x140d664ce sub_140324820
 *   0x140d664dd sub_1402d3fe0
 *   0x140d66512 sub_1402d3fe0
 *   0x140d6654f sub_1407625b0
 *   0x140d66571 sub_14060cd00
 *   0x140d66590 wcslen (import)
 *   0x140d665c2 sub_140324c10
 *   0x140d665da memcpy (import)
 *   0x140d66622 sub_14077bde0
 *   0x140d6663b sub_140324820
 *   0x140d6665b wcslen (import)
 *   0x140d66687 sub_140324c10
 *   0x140d6669f memcpy (import)
 *   0x140d666e6 sub_1402d5650
 *   0x140d666ff sub_140324820
 *   0x140d66728 sub_1407625b0
 *   0x140d6674b sub_14060cd00
 *   0x140d66755 sub_14038f5c0
 *   0x140d667b0 sub_1402d3fe0
 *   0x140d667cf class_141e2a170::class_141e2a170
 *   0x140d667e5 sub_14038f5c0
 *   0x140d6683c sub_1402d3fe0
 *   0x140d6685b class_141e2a170::class_141e2a170
 *   0x140d66885 sub_1407625b0
 *   0x140d668a8 sub_1407625b0
 *   0x140d668c7 wcslen (import)
 *   0x140d668f9 sub_140324c10
 *   0x140d66911 memcpy (import)
 *   0x140d66953 sub_1402d5650
 *   0x140d6696c sub_140324820
 *   0x140d669ac sub_140762820
 *   0x140d669c5 sub_140324820
 *   0x140d669ed EOS_Auth_CopyUserAuthToken (import)
 *   0x140d66a09 sub_140312940
 *   0x140d66a31 sub_140324c10
 *   0x140d66a78 _wcsicmp (import)
 *   0x140d66aa8 sub_1402d7bd0
 *   0x140d66ac9 sub_140324c10
 *   0x140d66b00 sub_140324c10
 *   0x140d66b1c memcpy (import)
 *   0x140d66b43 sub_1402d7bd0
 *   0x140d66b67 sub_140324c10
 *   0x140d66b9a sub_140324c10
 *   0x140d66bbc memcpy (import)
 *   0x140d66c08 sub_140324c10
 *   0x140d66c2e memcpy (import)
 *   0x140d66c3e sub_140324820
 *   0x140d66c56 sub_140324820
 *   0x140d66c69 sub_140312940
 *   0x140d66c91 sub_140324c10
 *   0x140d66ce3 _wcsicmp (import)
 *   0x140d66d07 sub_1402e5e20
 *   0x140d66d13 sub_1402e5e20
 *   0x140d66d21 sub_140324820
 *   0x140d66d36 sub_140324820
 *   0x140d66d41 EOS_Auth_Token_Release (import)
 *   0x140d66d5b sub_140d842a0
 *   0x140d66d75 sub_140d79f90
 *   0x140d66d8e sub_140324820
 *   0x140d66d9e __security_check_cookie
 *   0x140d66e09 sub_140324c10
 *   0x140d66e32 memcpy (import)
 * structure: 63 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f190 g_14250f190 arg
 *   0x14250f220 g_14250f220 arg
 *   0x14250f380 g_14250f380 arg
 *   0x14250f410 g_14250f410 arg
 *   0x14250f480 g_14250f480 arg
 *   0x14250f510 g_14250f510 read|arg 8
 *   0x14250f940 g_14250f940 read|arg 8
 *   0x14250fa20 g_14250fa20 arg
 *   0x14250fa80 g_14250fa80 arg
 *   0x14250faf0 g_14250faf0 arg
 *   0x14250fb40 g_14250fb40 arg
 *   0x14250fc00 g_14250fc00 arg
 * interface:
 *   signature: void sub_140d661d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d661d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_0) == 188, "");

struct class_141e2a170; /* likely: a class, its layout is in types.h */

struct s_140d661d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_32) == 104, "");

struct s_140d661d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_33) == 40, "");

struct s_140d661d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_34) == 18, "");

struct s_140d661d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_35) == 12, "");

struct s_140d661d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_36) == 72, "");

struct s_140d661d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_37) == 28, "");

struct s_140d661d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d661d0_38) == 12, "");

struct s_1402e5e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140d842a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d79f90_0; /* likely: accessed elsewhere (types.h) */

// 0x140d661d0 sub_140d661d0 (3180 bytes)
// likely: that there is no result (heuristic)
void sub_140d661d0(struct s_140d661d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v22, v24, v25, v26, v28, v29, v30, v37, v38,
        v39, v41, v46, v47, v49, v52, v53, v60, v61, v63, v72, v73, v76, v78, v81, v83, v85, v88, v89,
        v91, v92, v93;
    void *v4, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v23, *v27, *v36, *v43, *v45, *v51, *v57,
        *v62, *v65, *v68, *v71, *v75, *v87;
    uint32_t v21, v31, v40;
    struct class_141e2a170 *v32;
    struct class_141e2a170 *v33;
    struct class_141e2a170 *v34;
    struct class_141e2a170 *v35;
    struct s_140d661d0_34 *v42;
    struct s_140d661d0_35 *v44;
    int32_t v48, v50, v54, v55, v56, v58, v59, v64, v66, v67, v69, v70, v74, v77, v84, v86, v90;
    struct s_140d661d0_37 *v79;
    struct s_140d661d0_38 *v80;
    struct s_1402e5e20_0 *v82;
    uint32_t local_238;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1a8[72];
    uint64_t local_160;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[24];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78;

    local_1f0 = a3;
    local_208 = a2;
    local_1b8 = (uint64_t)a1;
    *(uint32_u *)local_228 = 0;
    if (a1->f0xb8_32 == -1) {
        a1->f0xb8_32 = a2;
    }
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    *(uint32_u *)local_228 = 33;
    EOS_EpicAccountId_ToString(a3, local_98, local_228) /* likely */;
    sub_140312940(&local_200, local_98);
    *(uint128_u *)local_1a8 = 0;
    *(uint128_u *)&local_1a8[16] = 0;
    *(uint128_u *)&local_1a8[32] = 0;
    *(uint128_u *)&local_1a8[48] = 0;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint32_u *)local_228 = 3;
    sub_1402d3fe0(&local_1a8[48], &local_200);
    *(uint8_t *)&local_1a8[64] = 11;
    *(uint32_u *)local_118 = a2;
    *(ptr_u *)local_218 = &local_118[8];
    *(uint128_u *)&local_118[8] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[40] = 0;
    *(uint128_u *)&local_118[56] = 0;
    *(uint64_u *)&local_118[72] = 0;
    *(uint64_u *)&local_118[8] = *(uint64_u *)local_1a8;
    *(uint128_u *)&local_118[16] = *(uint128_u *)&local_1a8[8];
    *(uint128_u *)&local_118[32] = *(uint128_u *)&local_1a8[24];
    *(uint64_u *)&local_118[48] = *(uint64_u *)&local_1a8[40];
    sub_1402d3fe0(&local_118[56], &local_1a8[48]);
    *(uint8_t *)&local_118[72] = 11;
    *(uint8_t *)&local_118[73] = *(uint8_t *)&local_1a8[65];
    sub_140d64930(&g_14250f510, local_218, local_118, 0);
    *(uint64_u *)&local_118[64] = 0;
    v1 = *(uint64_u *)&local_118[56];
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = (int64_t)*(int32_u *)local_218 * 88 + *(uint64_u *)&g_14250f510;
    v3 = *(uint64_u *)&local_1a8[48];
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[32] = 0;
    *(uint128_u *)&local_118[48] = 0;
    *(uint128_u *)&local_118[64] = 0;
    *(uint128_u *)local_c8 = 0;
    *(uint128_u *)local_b8 = 0;
    local_a8 = 0;
    if (*(uint32_u *)local_1f8 == 0) {
        v4 = (void *)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = (void *)local_200;
        if (v4 == NULL) {
            v5 = 0;
        } else if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_220 = v5;
    *(uint32_u *)&local_220[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    *(uint64_u *)local_1a8 = v6;
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_1a8[8] = v5;
    *(uint32_u *)&local_1a8[12] = v5;
    *(uint64_u *)local_220 = 0;
    sub_140d5ea70(&local_1a8[16], local_118);
    sub_140d65580(&g_14250f940, local_218, local_1a8, 0);
    sub_1402d35a0(local_130);
    sub_1402d35a0(local_140);
    local_148 = 0;
    v7 = local_150;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_150 = 0;
    }
    local_160 = 0;
    v8 = *(uint64_u *)&local_1a8[64];
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)&local_1a8[64] = 0;
    }
    *(uint64_u *)&local_1a8[8] = 0;
    v9 = *(uint64_u *)local_1a8;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v10 = (int64_t)*(int32_u *)local_218 * 144 + *(uint64_u *)&g_14250f940;
    sub_1402d35a0(&local_b8[8]);
    sub_1402d35a0(&local_c8[8]);
    v11 = *(uint64_u *)&local_118[72];
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = *(uint64_u *)&local_118[48];
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    v13 = (void *)(v2 + 56);
    sub_1402d3fe0(v13, &local_200);
    v14 = (void *)(v2 + 8);
    v15 = (void *)(v10 + 16);
    *(uint64_u *)v15 = *(uint64_u *)v14;
    v16 = (void *)(v2 + 16);
    *(uint128_u *)(v10 + 24) = *(uint128_u *)v16;
    v17 = (void *)(v2 + 32);
    *(uint128_u *)(v10 + 40) = *(uint128_u *)v17;
    v18 = (void *)(v2 + 48);
    *(uint64_u *)(v10 + 56) = *(uint64_u *)v18;
    sub_1402d3fe0(v10 + 64, v13);
    v19 = (void *)(v2 + 72);
    *(uint8_t *)(v10 + 80) = *(uint8_t *)v19;
    v20 = (void *)(v2 + 73);
    *(uint8_t *)(v10 + 81) = *(uint8_t *)v20;
    v21 = local_208;
    *(uint32_u *)local_228 = v21;
    v22 = local_1f0;
    *(uint64_u *)local_220 = v22;
    sub_1407625b0(&g_14250f380, local_218, local_228, 0);
    *(uint64_u *)local_228 = v22;
    *(uint32_u *)local_220 = v21;
    sub_14060cd00(&g_14250f480, local_218, local_228, 0);
    if (*(uint32_u *)local_1f8 == 0) {
        v23 = (void *)&g_141a682c0;
        v24 = 0;
    } else {
        v23 = (void *)local_200;
        if (v23 == NULL) {
            v24 = 0;
        } else if (*(uint16_u *)v23 == 0) {
            v24 = 0;
        } else {
            v24 = (uint32_t)(wcslen(v23) /* likely */ + 1);
        }
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_220 = v24;
    *(uint32_u *)&local_220[4] = v24;
    if ((int32_t)v24 < 1) {
        v25 = 0;
    } else {
        v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
    }
    if ((uint32_t)v24 != 0) {
        memcpy(v25, v23, (int64_t)(int32_t)v24 << 1) /* likely */;
    }
    *(uint64_u *)local_98 = local_1f0;
    *(uint64_u *)&local_98[8] = v25;
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_88 = v24;
    *(uint32_u *)&local_88[4] = v24;
    *(uint64_u *)local_220 = 0;
    sub_14077bde0(&g_14250fa20, local_218, local_98, 0);
    *(uint64_u *)local_88 = 0;
    v26 = *(uint64_u *)&local_98[8];
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    if (*(uint32_u *)local_1f8 == 0) {
        v27 = (void *)&g_141a682c0;
        v28 = 0;
    } else {
        v27 = (void *)local_200;
        if (v27 == NULL) {
            v28 = 0;
        } else if (*(uint16_u *)v27 == 0) {
            v28 = 0;
        } else {
            v28 = (uint32_t)(wcslen(v27) /* likely */ + 1);
        }
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_220 = v28;
    *(uint32_u *)&local_220[4] = v28;
    if ((int32_t)v28 < 1) {
        v29 = 0;
    } else {
        v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
    }
    if ((uint32_t)v28 != 0) {
        memcpy(v29, v27, (int64_t)(int32_t)v28 << 1) /* likely */;
    }
    *(uint64_u *)local_98 = v29;
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_98[8] = v28;
    *(uint32_u *)&local_98[12] = v28;
    *(uint64_u *)local_220 = 0;
    *(uint64_u *)local_88 = local_1f0;
    sub_1402d5650(&g_14250fb40, local_218, local_98, 0);
    *(uint64_u *)&local_98[8] = 0;
    v30 = *(uint64_u *)local_98;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    v31 = local_208;
    *(uint32_u *)local_228 = v31;
    *(uint64_u *)local_220 = a4;
    sub_1407625b0(&g_14250f410, local_218, local_228, 0);
    *(uint64_u *)local_228 = a4;
    *(uint32_u *)local_220 = v31;
    sub_14060cd00(&g_14250faf0, local_218, local_228, 0);
    v32 = (struct class_141e2a170 *)sub_14038f5c0(184) /* likely */;
    *(ptr_u *)local_218 = v32;
    if (v32 == NULL) {
        v33 = NULL;
    } else {
        *(ptr_u *)local_228 = local_1a8;
        *(uint128_u *)&local_1a8[40] = 0;
        *(uint128_u *)&local_1a8[56] = 0;
        *(uint64_u *)local_1a8 = *(uint64_u *)v14;
        *(uint128_u *)&local_1a8[8] = *(uint128_u *)v16;
        *(uint128_u *)&local_1a8[24] = *(uint128_u *)v17;
        *(uint64_u *)&local_1a8[40] = *(uint64_u *)v18;
        sub_1402d3fe0(&local_1a8[48], v13);
        *(uint8_t *)&local_1a8[64] = *(uint8_t *)v19;
        *(uint8_t *)&local_1a8[65] = *(uint8_t *)v20;
        v33 = (struct class_141e2a170 *)class_141e2a170__ctor(v32, v31, local_1a8);
    }
    v34 = (struct class_141e2a170 *)sub_14038f5c0(184) /* likely */;
    *(ptr_u *)local_218 = v34;
    if (v34 == NULL) {
        v35 = NULL;
    } else {
        *(ptr_u *)local_228 = local_1a8;
        *(uint128_u *)&local_1a8[40] = 0;
        *(uint128_u *)&local_1a8[56] = 0;
        *(uint64_u *)local_1a8 = *(uint64_u *)v14;
        *(uint128_u *)&local_1a8[8] = *(uint128_u *)v16;
        *(uint128_u *)&local_1a8[24] = *(uint128_u *)v17;
        *(uint64_u *)&local_1a8[40] = *(uint64_u *)v18;
        sub_1402d3fe0(&local_1a8[48], v13);
        *(uint8_t *)&local_1a8[64] = *(uint8_t *)v19;
        *(uint8_t *)&local_1a8[65] = *(uint8_t *)v20;
        v35 = (struct class_141e2a170 *)class_141e2a170__ctor(v34, v31, local_1a8);
    }
    *(uint32_u *)local_228 = v31;
    *(ptr_u *)local_220 = v33;
    sub_1407625b0(&g_14250fa80, local_218, local_228, 0);
    *(uint32_u *)local_228 = v31;
    *(ptr_u *)local_220 = v35;
    sub_1407625b0(&g_14250f190, local_218, local_228, 0);
    if (*(uint32_u *)local_1f8 == 0) {
        v36 = (void *)&g_141a682c0;
        v37 = 0;
    } else {
        v36 = (void *)local_200;
        if (v36 == NULL) {
            v37 = 0;
        } else if (*(uint16_u *)v36 == 0) {
            v37 = 0;
        } else {
            v37 = (uint32_t)(wcslen(v36) /* likely */ + 1);
        }
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_220 = v37;
    *(uint32_u *)&local_220[4] = v37;
    if ((int32_t)v37 < 1) {
        v38 = 0;
    } else {
        v38 = sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
    }
    if ((uint32_t)v37 != 0) {
        memcpy(v38, v36, (int64_t)(int32_t)v37 << 1) /* likely */;
    }
    *(uint64_u *)local_98 = v38;
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_98[8] = v37;
    *(uint32_u *)&local_98[12] = v37;
    *(uint64_u *)local_220 = 0;
    *(ptr_u *)local_88 = v33;
    sub_1402d5650(&g_14250f220, local_218, local_98, 0);
    *(uint64_u *)&local_98[8] = 0;
    v39 = *(uint64_u *)local_98;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    v40 = local_208;
    *(uint32_u *)local_98 = v40;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)local_228 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_220 = 0;
    sub_140762820(&g_14250fc00, local_218, local_98, 0);
    *(uint64_u *)local_88 = 0;
    v41 = *(uint64_u *)&local_98[8];
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    local_1e8 = 0;
    local_1c0 = 1;
    if ((uint32_t)EOS_Auth_CopyUserAuthToken(*(uint64_u *)(local_1b8 + 96), &local_1c0, local_1f0, &local_1e8) /* likely */ == 0) {
        sub_140312940(&local_1e0, *(uint64_u *)(local_1e8 + 32));
        *(uint64_u *)local_228 = 0;
        *(uint32_u *)local_220 = 9;
        *(uint32_u *)&local_220[4] = 9;
        v42 = (struct s_140d661d0_34 *)sub_140324c10(0, 18, 8) /* likely */;
        *(ptr_u *)local_228 = v42;
        *(uint64_u *)v42 = 0x74005f00640069;
        *(uint64_u *)((void *)v42 + 8) = 0x6e0065006b006f;
        v42->f0x10_16 = 0;
        v43 = (void *)(v10 + 104);
        v44 = *(ptr_u *)v43;
        v45 = (void *)(v10 + 112);
        v46 = ((int64_t)*(int32_u *)v45 << 4) + (uint64_t)v44;
        while ((uint64_t)v44 < v46) {
            if (v44->f0x8_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = v44->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v47, v42) /* likely */ != 0) goto continue_140d66a86;
            v48 = (uint32_t)(((uint64_t)v44 - *(uint64_u *)v43) >> 4);
            if (v48 == -1) break;
            v49 = ((int64_t)v48 << 4) + *(uint64_u *)(v10 + 120);
            if (v49 != (uint64_t)&local_1e0) {
                v50 = *(uint32_u *)local_1d8;
                *(uint32_u *)(v49 + 12) = v50;
                v51 = (void *)(v49 + 8);
                *(uint32_u *)v51 = v50;
                v52 = *(uint64_u *)v49;
                if (v52 != 0 || v50 >= 1) {
                    v53 = sub_140324c10(v52, (uint32_t)(v50 << 1), 8) /* likely */;
                    *(uint64_u *)v49 = v53;
                } else {
                    v53 = 0;
                }
                v54 = *(uint32_u *)v51;
                if (v54 != 0) {
                    memcpy(v53, *(uint32_u *)local_1d8 != 0 ? local_1e0 : (uint64_t)&g_141a682c0, (int64_t)v54 << 1) /* likely */;
                }
            }
            goto L_b99;
        continue_140d66a86:
            v44 = (void *)v44 + 16;
        }
        v55 = *(uint32_u *)v45;
        v56 = v55 + 1;
        *(uint32_u *)v45 = v56;
        v57 = (void *)(v10 + 116);
        v58 = *(uint32_u *)v57;
        if (v56 > v58) {
            v59 = (uint32_t)sub_1402d7bd0((uint32_t)v56, (uint32_t)v58, 16);
            *(uint32_u *)v57 = v59;
            v60 = *(uint64_u *)v43;
            if (v60 != 0 || v59 >= 1) {
                *(uint64_u *)v43 = sub_140324c10(v60, (uint32_t)(v59 << 4), 8) /* likely */;
            }
        }
        v61 = ((int64_t)v55 << 4) + *(uint64_u *)v43;
        *(uint64_u *)local_218 = v61;
        *(uint64_u *)v61 = 0;
        v62 = (void *)(v61 + 8);
        *(uint32_u *)v62 = 9;
        *(uint32_u *)(v61 + 12) = 9;
        v63 = sub_140324c10(0, 18, 8) /* likely */;
        *(uint64_u *)v61 = v63;
        v64 = *(uint32_u *)v62;
        if (v64 != 0) {
            memcpy(v63, v42, (int64_t)v64 << 1) /* likely */;
        }
        v65 = (void *)(v10 + 128);
        v66 = *(uint32_u *)v65;
        v67 = v66 + 1;
        *(uint32_u *)v65 = v67;
        v68 = (void *)(v10 + 132);
        v69 = *(uint32_u *)v68;
        if (v67 > v69) {
            v70 = (uint32_t)sub_1402d7bd0((uint32_t)v67, (uint32_t)v69, 16);
            *(uint32_u *)v68 = v70;
            v71 = (void *)(v10 + 120);
            v72 = *(uint64_u *)v71;
            if (v72 != 0 || v70 >= 1) {
                *(uint64_u *)v71 = sub_140324c10(v72, (uint32_t)(v70 << 4), 8) /* likely */;
            }
        }
        v73 = ((int64_t)v66 << 4) + *(uint64_u *)(v10 + 120);
        *(uint64_u *)local_218 = v73;
        v74 = *(uint32_u *)local_1d8;
        *(uint64_u *)v73 = 0;
        v75 = (void *)(v73 + 8);
        *(uint32_u *)v75 = v74;
        *(uint32_u *)(v73 + 12) = v74;
        if (v74 < 1) {
            v76 = 0;
        } else {
            v76 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
            *(uint64_u *)v73 = v76;
        }
        v77 = *(uint32_u *)v75;
        if (v77 != 0) {
            memcpy(v76, local_1e0, (int64_t)v77 << 1) /* likely */;
        }
    L_b99:
        if (v42 != NULL) {
            sub_140324820(v42) /* likely */;
        }
        *(uint64_u *)local_1d8 = 0;
        v78 = local_1e0;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
        }
        sub_140312940(&local_1d0, *(uint64_u *)(local_1e8 + 64));
        *(uint64_u *)local_218 = 0;
        local_210 = 14;
        local_20c = 14;
        v79 = (struct s_140d661d0_37 *)sub_140324c10(0, 28, 8) /* likely */;
        *(ptr_u *)local_218 = v79;
        *(uint64_u *)v79 = 0x72006600650072;
        *(uint64_u *)((void *)v79 + 8) = 0x5f006800730065;
        v79->f0x10_64 = 0x65006b006f0074;
        v79->f0x18_32 = 110;
        v80 = *(ptr_u *)v43;
        v81 = ((int64_t)*(int32_u *)v45 << 4) + (uint64_t)v80;
        if ((uint64_t)v80 >= v81) {
            v82 = (struct s_1402e5e20_0 *)(v10 + 120);
        } else {
            do {
                if (v80->f0x8_32 == 0) {
                    v83 = (uint64_t)&g_141a682c0;
                } else {
                    v83 = v80->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v83, v79) /* likely */ != 0) goto continue_140d66cf1;
                v82 = (struct s_1402e5e20_0 *)(v10 + 120);
                v84 = (uint32_t)(((uint64_t)v80 - *(uint64_u *)v43) >> 4);
                if (v84 == -1) goto L_b110;
                v85 = ((int64_t)v84 << 4) + *(uint64_u *)v82;
                if (v85 == (uint64_t)&local_1d0) goto L_b111;
                v86 = *(uint32_u *)local_1c8;
                *(uint32_u *)(v85 + 12) = v86;
                v87 = (void *)(v85 + 8);
                *(uint32_u *)v87 = v86;
                v88 = *(uint64_u *)v85;
                if (v88 != 0 || v86 >= 1) {
                    v89 = sub_140324c10(v88, (uint32_t)(v86 << 1), 8) /* likely */;
                    *(uint64_u *)v85 = v89;
                } else {
                    v89 = 0;
                }
                v90 = *(uint32_u *)v87;
                if (v90 == 0) goto L_b111;
                memcpy(v89, *(uint32_u *)local_1c8 != 0 ? local_1d0 : (uint64_t)&g_141a682c0, (int64_t)v90 << 1) /* likely */;
                goto L_b111;
            continue_140d66cf1:
                v80 = (void *)v80 + 16;
            } while ((uint64_t)v80 < v81);
            v82 = (struct s_1402e5e20_0 *)(v10 + 120);
        }
    L_b110:
        sub_1402e5e20(v43, local_218);
        sub_1402e5e20(v82, &local_1d0);
    L_b111:
        if (v79 != NULL) {
            sub_140324820(v79) /* likely */;
        }
        *(uint64_u *)local_1c8 = 0;
        v91 = local_1d0;
        if (v91 != 0) {
            sub_140324820(v91) /* likely */;
        }
        EOS_Auth_Token_Release(local_1e8) /* likely */;
        v92 = local_1f0;
        sub_140d842a0(local_1b8, v15, v92, v92, 0);
    }
    local_238 = 0;
    sub_140d79f90(local_1b8, (uint8_t)v40);
    *(uint64_u *)local_1f8 = 0;
    v93 = local_200;
    if (v93 != 0) {
        sub_140324820(v93) /* likely */;
    }
    return;
}
