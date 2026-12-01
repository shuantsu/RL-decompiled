/* sub_1409d3c90 @ 0x1409d3c90
 * 1873 bytes, 24 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d3cfa sub_1409d4c20
 *   0x1409d3d04 sub_14038f5c0
 *   0x1409d3d1b sub_1404343a0
 *   0x1409d3d7b sub_140a12b20
 *   0x1409d3dcc sub_140a12b20
 *   0x1409d3e1c sub_140a12b20
 *   0x1409d3e72 sub_140a12b20
 *   0x1409d3e96 sub_140a12880
 *   0x1409d3eb8 sub_140a12880
 *   0x1409d3ebd sub_140550b60
 *   0x1409d3edf sub_140a8f700
 *   0x1409d3f06 (indirect)
 *   0x1409d3f10 (indirect)
 *   0x1409d3f1c (indirect)
 *   0x1409d3f47 (indirect)
 *   0x1409d3f56 (indirect)
 *   0x1409d3f5c sub_140450350
 *   0x1409d3f75 (indirect)
 *   0x1409d3f87 (indirect)
 *   0x1409d3f93 (indirect)
 *   0x1409d3fb0 sub_140a17c80
 *   0x1409d3fc3 sub_140a8f700
 *   0x1409d3fd2 (indirect)
 *   0x1409d3fec (indirect)
 *   0x1409d3ff6 (indirect)
 *   0x1409d4002 (indirect)
 *   0x1409d402d (indirect)
 *   0x1409d403f (indirect)
 *   0x1409d4045 sub_1404502d0
 *   0x1409d4057 (indirect)
 *   0x1409d406a sub_140438d50
 *   0x1409d4077 sub_1417096b8
 *   0x1409d4088 (indirect)
 *   0x1409d4095 (indirect)
 *   0x1409d40e9 sub_140300220
 *   0x1409d4120 sub_1403029c0
 *   0x1409d4139 sub_140300220
 *   0x1409d4185 sub_140300650
 *   0x1409d41cd sub_140300650
 *   0x1409d4224 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d423e sub_140a8f700
 *   0x1409d4265 (indirect)
 *   0x1409d4296 (indirect)
 *   0x1409d42a5 (indirect)
 *   0x1409d42ab sub_140450350
 *   0x1409d42c4 (indirect)
 *   0x1409d42e8 sub_140a17c80
 *   0x1409d42fb sub_140a8f700
 *   0x1409d430a (indirect)
 *   0x1409d4324 (indirect)
 *   0x1409d4355 (indirect)
 *   0x1409d4367 (indirect)
 *   0x1409d436d sub_1404502d0
 *   0x1409d4386 (indirect)
 *   0x1409d4395 sub_140438d50
 *   0x1409d43a2 sub_1417096b8
 *   0x1409d43a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ba44f0 g_141ba44f0 stored
 *   0x141d09bc0 g_141d09bc0 stored
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_1409d3c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409d3c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3c90_0) == 81, "");

struct s_1404343a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d3c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3c90_32) == 216, "");

struct s_1409d3c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3c90_33) == 12, "");

struct s_1409d3c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1793 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3c90_34) == 16, "");

struct class_141d09bc0; /* likely: a class, its layout is in types.h */

struct s_1409d3c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3c90_35) == 216, "");

struct s_140a17c80_0; /* likely: accessed elsewhere (types.h) */

struct s_140438d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1409d3c90 sub_1409d3c90 (1873 bytes)
// likely: that there is no result (heuristic)
void sub_1409d3c90(struct s_1409d3c90_0 *a1)
{
    uint32_t v1, v60;
    struct s_1404343a0_0 *v2;
    struct s_1404343a0_0 *v3;
    uint64_t v4, v5, v7, v8, v11, v13, v15, v17, v21, v23, v25, v28, v30, v32, v34, v42, v45, v47, v49,
        v51, v54, v56;
    int64_t v6;
    void *v9, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v27, *v29, *v31, *v33, *v35, *v36,
        *v37, *v43, *v44, *v46, *v48, *v50, *v52, *v53, *v55, *v57;
    bool v19;
    uint128_t v38, v39, v40, v41;
    struct s_140438d50_0 *v58;
    struct s_1409d3c90_33 *v59;
    struct class_141d09bc0 *v61;
    uint32_t local_228;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 != 4) {
        if (v1 - 8 > 4) goto L_b3;
    }
    if (a1->f0x20_64 != 0) {
        return;
    }
L_b3:
    if ((a1->f0x50_8 & 1) == 0) {
        return;
    }
    sub_1409d4c20(a1, &local_1e8);
    v2 = (struct s_1404343a0_0 *)sub_14038f5c0(496) /* likely */;
    *(ptr_u *)shadow_1 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1404343a0_0 *)sub_1404343a0(v2);
    }
    shadow_2 = 0;
    local_208 = local_1e8;
    local_204 = local_1e4;
    *(uint32_u *)local_200 = 0;
    *(uint32_u *)&local_200[4] = 0x3f800000;
    local_228 = 0xffffffff;
    v4 = (uint32_t)sub_140a12b20(v3, &local_208, &shadow_2, &g_1422b1520);
    local_208 = as_u32(as_f32(local_1e0) + as_f32(local_1e8));
    local_204 = local_1e4;
    *(uint32_u *)local_200 = 0;
    *(uint32_u *)&local_200[4] = 0x3f800000;
    local_228 = 0xffffffff;
    v5 = (uint32_t)sub_140a12b20(v3, &local_208, &shadow_2, &g_1422b1520);
    local_208 = local_1e8;
    local_204 = as_u32(as_f32(local_1dc) + as_f32(local_1e4));
    *(uint32_u *)local_200 = 0;
    *(uint32_u *)&local_200[4] = 0x3f800000;
    local_228 = 0xffffffff;
    v6 = sub_140a12b20(v3, &local_208, &shadow_2, &g_1422b1520);
    local_208 = as_u32(as_f32(local_1e0) + as_f32(local_1e8));
    local_204 = as_u32(as_f32(local_1dc) + as_f32(local_1e4));
    *(uint32_u *)local_200 = 0;
    *(uint32_u *)&local_200[4] = 0x3f800000;
    local_228 = 0xffffffff;
    v7 = (uint32_t)sub_140a12b20(v3, &local_208, &shadow_2, &g_1422b1520);
    sub_140a12880(v3, v4, v5, v7, *(uint64_u *)&g_1424fef00, 0);
    sub_140a12880(v3, v4, v7, (uint32_t)v6, *(uint64_u *)&g_1424fef00, 0);
    if ((uint32_t)sub_140550b60() != 0) {
        *(ptr_u *)shadow_1 = (void *)&g_141ba44f0;
        v8 = sub_140a8f700();
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 153)(v9, *(uint64_u *)(*(uint64_u *)&g_142506988 + 208), *(uint64_u *)v8) /* likely */;
        v10 = (void *)a1->f0x8_64;
        v11 = VCALL(v10, 3)(v10) /* likely */;
        v12 = (void *)a1->f0x8_64;
        v13 = VCALL(v12, 2)(v12) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        v15 = *(uint64_u *)(*(uint64_u *)v14 + 744);
        ((fn_t)v15)(v14, 0, 0, v15, (uint32_t)v13, (uint32_t)v11, 0x3f800000) /* likely */;
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 155)(v16, 0) /* likely */;
        v17 = sub_140450350();
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 150)(v18, v17) /* likely */;
        v19 = a1->f0x20_64 != 0;
        v20 = (void *)a1->f0x8_64;
        v21 = VCALL(v20, 3)(v20) /* likely */;
        v22 = (void *)a1->f0x8_64;
        sub_140a17c80(v3, &local_1d8, (uint32_t)VCALL(v22, 2)(v22) /* likely */, (uint32_t)v21, v19, 0x3f800000);
        *(ptr_u *)shadow_1 = (void *)&g_141ba44f0;
        v23 = *(uint64_u *)sub_140a8f700();
        v24 = (void *)a1->f0x8_64;
        v25 = VCALL(v24, 1)(v24) /* likely */;
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 153)(v26, *(uint64_u *)v25, v23) /* likely */;
        v27 = (void *)a1->f0x8_64;
        v28 = VCALL(v27, 3)(v27) /* likely */;
        v29 = (void *)a1->f0x8_64;
        v30 = VCALL(v29, 2)(v29) /* likely */;
        v31 = *(ptr_u *)&g_1424f43b0;
        v32 = *(uint64_u *)(*(uint64_u *)v31 + 744);
        ((fn_t)v32)(v31, 0, 0, v32, (uint32_t)v30, (uint32_t)v28, 0x3f800000) /* likely */;
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 155)(v33, 1) /* likely */;
        v34 = sub_1404502d0();
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 150)(v35, v34) /* likely */;
        if (v3 == NULL) {
            return;
        }
        sub_140438d50(v3);
        sub_14038f780();
        return;
    }
    v36 = (void *)a1->f0x8_64;
    *(uint32_u *)local_118 = (uint32_t)VCALL(v36, 2)(v36) /* likely */;
    v37 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_118[4] = (uint32_t)VCALL(v37, 3)(v37) /* likely */;
    *(uint64_u *)&local_118[8] = a1->f0x8_64;
    *(uint32_u *)local_108 = a1->f0x20_64 != 0;
    v38 = local_1d8;
    v39 = local_1c8;
    v40 = local_1b8;
    v41 = local_1a8;
    *(ptr_u *)local_b8 = v3;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_198 = (uint64_t)&g_141d09bc0;
        *(uint128_u *)local_188 = *(uint128_u *)local_118;
        *(uint128_u *)local_178 = *(uint128_u *)local_108;
        local_168 = v38;
        local_158 = v39;
        local_148 = v40;
        local_138 = v41;
        *(uint128_u *)local_128 = *(uint128_u *)local_b8;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(ptr_u *)shadow_1 = (void *)&g_141ba44f0;
        v42 = sub_140a8f700();
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 153)(v43, *(uint64_u *)(*(uint64_u *)&g_142506988 + 208), *(uint64_u *)v42) /* likely */;
        v44 = *(ptr_u *)&g_1424f43b0;
        v45 = *(uint64_u *)(*(uint64_u *)v44 + 744);
        ((fn_t)v45)(v44, 0, 0, v45, *(uint32_u *)local_188, *(uint32_u *)&local_188[4], 0x3f800000) /* likely */;
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 155)(v46, 0) /* likely */;
        v47 = sub_140450350();
        v48 = *(ptr_u *)&g_1424f43b0;
        VCALL(v48, 150)(v48, v47) /* likely */;
        sub_140a17c80(*(uint64_u *)local_128, &local_168, *(uint32_u *)local_188, *(uint32_u *)&local_188[4], *(uint32_u *)local_178 & 1, 0x3f800000);
        *(ptr_u *)shadow_1 = (void *)&g_141ba44f0;
        v49 = *(uint64_u *)sub_140a8f700();
        v50 = *(ptr_u *)&local_188[8];
        v51 = VCALL(v50, 1)(v50) /* likely */;
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 153)(v52, *(uint64_u *)v51, v49) /* likely */;
        v53 = *(ptr_u *)&g_1424f43b0;
        v54 = *(uint64_u *)(*(uint64_u *)v53 + 744);
        ((fn_t)v54)(v53, 0, 0, v54, *(uint32_u *)local_188, *(uint32_u *)&local_188[4], 0x3f800000) /* likely */;
        v55 = *(ptr_u *)&g_1424f43b0;
        VCALL(v55, 155)(v55, 1) /* likely */;
        v56 = sub_1404502d0();
        v57 = *(ptr_u *)&g_1424f43b0;
        VCALL(v57, 150)(v57, v56) /* likely */;
        v58 = *(ptr_u *)local_128;
        if (v58 != NULL) {
            sub_140438d50(v58);
            sub_14038f780();
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_208, &g_1424f6f60, 128);
    v59 = *(ptr_u *)local_200;
    v60 = local_1f8 - (uint32_t)(uint64_t)v59;
    if (v60 > 127) {
        if (v59 != NULL) {
            v59->f0x0_64 = (uint64_t)&g_141d09bc0;
            *(uint128_u *)((void *)v59 + 16) = *(uint128_u *)local_118;
            *(uint128_u *)((void *)v59 + 32) = *(uint128_u *)local_108;
            *(uint128_u *)((void *)v59 + 48) = v38;
            *(uint128_u *)((void *)v59 + 64) = v39;
            *(uint128_u *)((void *)v59 + 80) = v40;
            *(uint128_u *)((void *)v59 + 96) = v41;
            *(uint128_u *)((void *)v59 + 112) = *(uint128_u *)local_b8;
        }
    } else {
        if (v59 != NULL) {
            v59->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v59->f0x8_32 = v60;
        }
        sub_1403029c0(&local_208);
        v61 = *(ptr_u *)(sub_140300220(local_a8, &g_1424f6f60, 128) + 8);
        if (v61 != NULL) {
            v61->vt = (void *)&g_141d09bc0;
            *(uint128_u *)((void *)v61 + 16) = *(uint128_u *)local_118;
            *(uint128_u *)((void *)v61 + 32) = *(uint128_u *)local_108;
            *(uint128_u *)((void *)v61 + 48) = v38;
            *(uint128_u *)((void *)v61 + 64) = v39;
            *(uint128_u *)((void *)v61 + 80) = v40;
            *(uint128_u *)((void *)v61 + 96) = v41;
            *(uint128_u *)((void *)v61 + 112) = *(uint128_u *)local_b8;
        }
        sub_140300650(local_a8);
    }
    sub_140300650(&local_208);
    return;
}
