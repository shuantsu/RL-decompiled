/* sub_1406f1d20 @ 0x1406f1d20
 * 2544 bytes, 94 blocks, 554 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f1da3 sub_1406018a0
 *   0x1406f1e39 sub_14094d1d0
 *   0x1406f1e45 sub_14094d0b0
 *   0x1406f1e8b sub_1406e34c0
 *   0x1406f1f2f sub_140324c10
 *   0x1406f1f52 memcpy (import)
 *   0x1406f1f62 sub_1403c4d50
 *   0x1406f1fa5 sub_140324c10
 *   0x1406f1fc8 memcpy (import)
 *   0x1406f1fd8 sub_1403c4d50
 *   0x1406f2002 sub_1403963c0
 *   0x1406f2017 sub_140324820
 *   0x1406f2030 sub_140324820
 *   0x1406f215d sub_1403a9c70
 *   0x1406f216f (indirect)
 *   0x1406f2194 sub_14094d1d0
 *   0x1406f21b7 sub_1404ba270
 *   0x1406f21df sub_1406bfa10
 *   0x1406f2217 sub_1405cb2f0
 *   0x1406f222c (indirect)
 *   0x1406f2261 sub_1402d7bd0
 *   0x1406f2289 sub_140324c10
 *   0x1406f22a3 sub_1405d54c0
 *   0x1406f22b4 (indirect)
 *   0x1406f22ec (indirect)
 *   0x1406f2341 sub_1405c9d20
 *   0x1406f2356 (indirect)
 *   0x1406f23bc sub_140324c10
 *   0x1406f23d4 memcpy (import)
 *   0x1406f2417 sub_140324c10
 *   0x1406f247c sub_1405d54c0
 *   0x1406f249e (indirect)
 *   0x1406f24cb sub_1402d7bd0
 *   0x1406f24eb sub_140324c10
 *   0x1406f24fc memset (import)
 *   0x1406f2537 sub_1406f1860
 *   0x1406f2543 sub_14047d910
 *   0x1406f2552 sub_1405d8600
 *   0x1406f2563 (indirect)
 *   0x1406f258d (indirect)
 *   0x1406f25a6 sub_1402ee560
 *   0x1406f25cf sub_1403963c0
 *   0x1406f25e8 sub_140324820
 *   0x1406f2630 sub_14088b520
 *   0x1406f2651 (indirect)
 *   0x1406f266b (indirect)
 *   0x1406f2685 (indirect)
 *   0x1406f26a5 sub_1406efa20
 *   0x1406f26bc sub_140324820
 *   0x1406f26d5 sub_1403963c0
 * structure: 51 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c78d50 u"SpawnPartMulti ERROR: ChunkIndex '%d' is out of range ('%s' ..."
 *   0x141c78de0 u"SpawnPartMulti: Missing WorldInfo or FractureManager."
 *   0x141c78e50 u"FracturedMesActor: NO SOUND for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3ed0 g_1422c3ed0 read 4
 *   0x1424fc7f8 g_1424fc7f8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406f1d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406f1d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_1) == 12, "");

struct s_1406f1d20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_1406f1d20_41 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t _pad_0xb8[120];
            uint64_t f0x130_64; /* struct s_1406f1d20_35 * */
            uint8_t _pad_0x138[312];
            uint64_t f0x270_64; /* struct s_1406f1d20_32 * */
            uint64_t f0x278_64; /* struct s_1406f1d20_39 * */
            uint8_t _pad_0x280[16];
            uint8_t f0x290_8;
            uint8_t _pad_0x291[63];
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64;
            uint64_t f0x2e0_64;
            uint8_t _pad_0x2e8[16];
            uint64_t f0x2f8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[504];
            uint32_t f0x290_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_0) == 768, "");

struct s_1406f1d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[136];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[28];
    uint64_t f0x288_64; /* struct s_1406f1d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_32) == 656, "");

struct s_1406f1d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1406f1d20_34 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[28];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_33) == 732, "");

struct s_1406f1d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f1d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_34) == 136, "");

struct s_1406f1d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406f1d20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_35) == 1992, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f1d20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_36) == 8, "");

struct s_1406f1d20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[616];
    uint64_t f0x270_64; /* struct s_1406f1d20_40 * */
    uint64_t f0x278_64;
    uint8_t _pad_0x280[16];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[60];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[16];
    uint64_t f0x2f8_64; /* struct s_1406f1d20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_37) == 768, "");

struct s_1406f1d20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2236];
    uint32_t f0x8bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_38) == 2240, "");

struct s_1406f1d20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64; /* struct s_1404ba270_0 * */
    uint8_t _pad_0x160[488];
    uint64_t f0x348_64; /* pointer */
    uint32_t f0x350_32;
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_39) == 856, "");

struct s_1404ba270_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f1d20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[392];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[60];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[136];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[264];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_40) == 896, "");

struct s_1406f1d20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f1d20_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_41) == 136, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_1406f1d20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1d20_42) == 12, "");

// 0x1406f1d20 sub_1406f1d20 (2544 bytes)
// likely: the result (heuristic)
void *sub_1406f1d20(struct s_1406f1d20_0 *a1, struct s_1406f1d20_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    struct s_1406f1d20_32 *v1, *v55;
    struct s_1406f1d20_33 *v2;
    uint64_t v3, v10, v12, v14, v16, v17, v32, v36, v38, v40, v44, v48, v49, v51, v54, v59, v60, v63,
        v65, v66, v72, v73, v75, v79;
    struct s_1406f1d20_34 *v4;
    int32_t v5, v8, v11, v15, v45, v46, v47, v57, v62, v64, v67, v68;
    void *v6;
    int64_t v7;
    uint32_t v9, v13, v28, v58;
    struct s_1406f1d20_35 *v18;
    float v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v33, v35, v52;
    struct s_1406f1d20_36 *v34;
    struct s_1406f1d20_37 *v37;
    struct s_1404ba270_0 *v39;
    struct s_1406f1d20_41 *v41;
    struct s_1406f1d20_39 *v42, *v43;
    struct s_1406f1d20_40 *v50, *v53, *v56, *v61, *v70, *v74, *v76, *v77, *v78;
    struct s_14047d910_1 *v69;
    struct s_1406f1d20_42 *v71;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint8_t local_f0[4];
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_c8[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_1406f1d20_32 *)a1->f0x270_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (*(uint32_u *)&g_1422c3ed0 == 0) {
        return NULL;
    }
    if (a1->f0x278_64 == 0) {
        return NULL;
    }
    v2 = (struct s_1406f1d20_33 *)v1->f0x288_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = sub_1406018a0();
    if (v3 != 0) {
        v4 = (struct s_1406f1d20_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            return NULL;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_1406f1d20_34 *)v4->f0x80_64;
            if (v4 == NULL) {
                return NULL;
            }
        }
    }
    v5 = a2->f0x8_32;
    if (v5 >= 1) {
        v6 = (void *)a2->f0x0_64;
        v7 = 0;
        do {
            v8 = *(uint32_u *)v6;
            if (v8 >= 0 && v8 < (int32_t)v2->f0x2d8_32) goto continue_1406f1e07;
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, local_148);
                v9 = *(uint32_u *)local_140;
            } else {
                *(uint64_u *)local_148 = 0;
                *(uint32_u *)local_140 = 16;
                *(uint32_u *)&local_140[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_148 = v10;
                v11 = *(uint32_u *)local_140;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_140;
                }
            }
            v12 = v9 != 0 ? *(uint64_u *)local_148 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, local_168);
                v13 = *(uint32_u *)local_160;
            } else {
                *(uint64_u *)local_168 = 0;
                *(uint32_u *)local_160 = 16;
                *(uint32_u *)&local_160[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_168 = v14;
                v15 = *(uint32_u *)local_160;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_160;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SpawnPartMulti ERROR: ChunkIndex '%d' is out of range ('%s' - '%s')", (uint32_t)v8, v13 != 0 ? *(uint64_u *)local_168 : (uint64_t)&g_141a682c0, v12) /* likely */;
            *(uint64_u *)local_160 = 0;
            v16 = *(uint64_u *)local_168;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)local_168 = 0;
            }
            *(uint64_u *)local_140 = 0;
            v17 = *(uint64_u *)local_148;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            return NULL;
        continue_1406f1e07:
            v7 = v7 + 1;
            v6 = v6 + 4;
        } while (v7 < v5);
    }
    v18 = (struct s_1406f1d20_35 *)a1->f0x130_64;
    if (v18 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SpawnPartMulti: Missing WorldInfo or FractureManager.") /* likely */;
        return NULL;
    }
    if (v18->f0x7c0_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SpawnPartMulti: Missing WorldInfo or FractureManager.") /* likely */;
        return NULL;
    }
    sub_14094d0b0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), local_f0);
    local_158 = 0;
    local_154 = 0;
    local_150 = 0;
    if (a2->f0x8_32 != 1) {
        v19 = 0.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = as_f32(a5);
    } else {
        sub_1406e34c0(a1->f0x270_64, local_148, *(uint32_u *)a2->f0x0_64);
        v23 = (as_f32(local_134) - *(float_u *)local_140) * 0.5f;
        v24 = (as_f32(local_138) - *(float_u *)&local_148[4]) * 0.5f;
        v25 = *(float_u *)local_148;
        v26 = (*(float_u *)&local_140[4] - v25) * 0.5f;
        v21 = v23 + *(float_u *)local_140;
        v27 = v24 + *(float_u *)&local_148[4];
        v19 = v25 + v26;
        if (a6 == 0) {
            v28 = local_e4;
            v29 = as_f32(local_e0);
        } else {
            v28 = local_ec >> 1;
            v29 = as_f32(local_e8);
        }
        v30 = f32_max_x86(v29, 1.0f);
        local_158 = as_u32(v19);
        local_154 = as_u32(v27);
        local_150 = as_u32(v21);
        if ((v28 & 1) == 0) {
            v20 = v27;
            v22 = as_f32(a5);
        } else {
            v31 = f32_max_x86(f32_max_x86(v26, v24), v23);
            local_158 = as_u32(v19);
            local_154 = as_u32(v27);
            local_150 = as_u32(v21);
            if (!(v31 > v30)) {
                v20 = v27;
                v22 = as_f32(a5);
            } else {
                v22 = as_f32(a5) * (v30 / v31);
                local_158 = as_u32(v19);
                local_154 = as_u32(v27);
                local_150 = as_u32(v21);
                v20 = v27;
            }
        }
    }
    v32 = a1->f0x90_64;
    v33 = 1.0f - v22;
    v34 = *(ptr_u *)(a1->f0x130_64 + 1984);
    local_f8 = 0;
    local_118 = (uint64_t)a1;
    local_110 = as_u32((v19 - a1->f0x90_f32) * v33 + as_f32((uint32_t)v32));
    v35 = (v20 - a1->f0x94_f32) * v33;
    *(uint64_u *)local_168 = v32;
    local_10c = as_u32(v35 + as_f32((uint32_t)(v32 >> 32)));
    local_108 = as_u32((v21 - a1->f0x98_f32) * v33 + a1->f0x98_f32);
    local_104 = a1->f0x9c_64;
    local_fc = a1->f0xa4_32;
    v36 = *(uint64_u *)(v34->f0x0_64 + 536);
    ((fn_t)v36)(v34, sub_1403a9c70(v34, *(uint64_u *)&g_1424fc7f8, 0), &local_118, 0) /* likely */;
    v37 = (struct s_1406f1d20_37 *)local_f8;
    if (v37 == NULL || a1->f0x278_64 == 0) {
        return NULL;
    }
    v38 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2236;
    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
    v39 = *(ptr_u *)(a1->f0x278_64 + 344);
    if (v39 != NULL) {
        sub_1404ba270(v39, 1);
    }
    v37->f0x278_64 = a1->f0x278_64;
    *(uint64_u *)(v37->f0x270_64 + 888) = a1->f0x278_64;
    v40 = sub_1406bfa10();
    if (v40 != 0) {
        v41 = (struct s_1406f1d20_41 *)a1->f0x50_64;
        if (v41 == NULL) goto L_1406f220b;
        while ((uint64_t)v41 != v40) {
            v41 = (struct s_1406f1d20_41 *)v41->f0x80_64;
            if (v41 == NULL) goto L_1406f220b;
        }
    }
    if (a1 != NULL) {
        v37->f0x2f8_64 = a1->f0x2f8_64;
        goto L_b49;
    }
L_1406f220b:
    v37->f0x2f8_64 = (uint64_t)a1;
    sub_1405cb2f0(a1, 0);
L_b49:
    v42 = (struct s_1406f1d20_39 *)a1->f0x278_64;
    VCALL(v42, 171)(v42, v2, 0) /* likely */;
    v43 = (struct s_1406f1d20_39 *)a1->f0x278_64;
    v44 = v37->f0x270_64;
    v45 = v43->f0x350_32;
    v46 = v45 + 1;
    v43->f0x350_32 = v46;
    v47 = v43->f0x354_32;
    if (v46 > v47) {
        v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 8);
        v43->f0x354_32 = v48;
        v49 = v43->f0x348_64;
        if (v49 != 0 || (int32_t)v48 >= 1) {
            v43->f0x348_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v43->f0x348_64 + ((int64_t)v45 << 3)) = v44;
    sub_1405d54c0(v43);
    v50 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    VCALL(v50, 90)(v50, 0) /* likely */;
    v51 = v37->f0x270_64 + 400;
    *(uint32_u *)v51 = *(uint32_u *)v51 | 0x400;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)local_160 = 0x3f800000;
    VCALL(v37, 120)(v37, 9, 0, local_168) /* likely */;
    v52 = a1->f0xa8_f32;
    *(float_u *)local_168 = v52 * a1->f0xac_f32 * v22;
    *(float_u *)&local_168[4] = v52 * a1->f0xb0_f32 * v22;
    *(float_u *)local_160 = v52 * a1->f0xb4_f32 * v22;
    sub_1405c9d20(v37, local_168);
    v53 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    VCALL(v53, 171)(v53, v2, 0) /* likely */;
    v54 = v37->f0x270_64 + 400;
    *(uint32_u *)v54 = *(uint32_u *)v54 & 0xfffffbff;
    v55 = (struct s_1406f1d20_32 *)a1->f0x270_64;
    v56 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    if ((void *)&v56->f0x260_64 != &v55->f0x260_64) {
        v57 = v55->f0x268_32;
        v56->f0x268_32 = 0;
        v58 = v56->f0x26c_32;
        if (v57 < 1) {
            if (v58 != 0) {
                v56->f0x26c_32 = 0;
                v59 = v56->f0x260_64;
                if (v59 != 0) {
                    v56->f0x260_64 = sub_140324c10(v59, 0, 8) /* likely */;
                }
            }
        } else {
            if (v58 != (uint32_t)v57) {
                v56->f0x26c_32 = v57;
                v56->f0x260_64 = sub_140324c10(v56->f0x260_64, (uint32_t)(v57 << 3), 8) /* likely */;
            }
            memcpy(v56->f0x260_64, v55->f0x260_64, (int64_t)(int32_t)v55->f0x268_32 << 3) /* likely */;
            v56->f0x268_32 = v55->f0x268_32;
        }
    }
    *(uint64_u *)(v37->f0x270_64 + 464) = *(uint64_u *)(a1->f0x270_64 + 464);
    *(uint128_u *)((void *)v37 + 704) = *(uint128_u *)((void *)a1 + 704);
    v37->f0x2d0_64 = a1->f0x2d0_64;
    v37->f0x2d8_64 = a1->f0x2d8_64;
    v37->f0x2e0_64 = a1->f0x2e0_64;
    sub_1405d54c0(v37->f0x270_64);
    v60 = v2->f0x2a8_64;
    if (v60 != 0) {
        v61 = (struct s_1406f1d20_40 *)v37->f0x270_64;
        VCALL(v61, 170)(v61, v2->f0x2b8_32, v60) /* likely */;
    }
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    v62 = v2->f0x2d8_32;
    *(uint32_u *)local_120 = v62;
    if (v62 < 1) {
        v63 = 0;
    } else {
        v64 = (uint32_t)sub_1402d7bd0((uint32_t)v62, 0, 1);
        *(uint32_u *)&local_120[4] = v64;
        v65 = local_128;
        if (v65 != 0 || v64 >= 1) {
            v63 = sub_140324c10(v65, (uint32_t)v64, 8) /* likely */;
            local_128 = v63;
        } else {
            v63 = 0;
        }
    }
    memset(v63, 0, (int64_t)v62) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 1) {
        v66 = 0;
        v67 = 0;
        do {
            *(uint8_t *)(*(int32_u *)(a2->f0x0_64 + v66) + local_128) = 1;
            v68 = v67 + 1;
            v66 = v66 + 4;
            v67 = v68;
        } while (v67 < (int32_t)a2->f0x8_32);
    }
    sub_1406f1860(v37->f0x270_64, &local_128);
    v69 = (struct s_14047d910_1 *)sub_14047d910(v37, local_c8);
    sub_1405d8600(v37->f0x270_64, v69) /* likely */;
    v70 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    VCALL(v70, 88)(v70, 0) /* likely */;
    if (a2->f0x8_32 == 1) {
        if (a1->f0x2d0_64 == 0) {
            if ((a1->f0x290_8 & 1) == 0) {
                v71 = (struct s_1406f1d20_42 *)sub_1402ee560(a1, local_148);
                if (v71->f0x8_32 == 0) {
                    v72 = (uint64_t)&g_141a682c0;
                } else {
                    v72 = v71->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FracturedMesActor: NO SOUND for %s", v72) /* likely */;
                *(uint64_u *)local_140 = 0;
                v73 = *(uint64_u *)local_148;
                if (v73 != 0) {
                    sub_140324820(v73) /* likely */;
                }
                a1->f0x290_32 = a1->f0x290_32 | 1;
            }
        } else {
            v74 = (struct s_1406f1d20_40 *)v37->f0x270_64;
            VCALL(v74, 125)(v74, 1) /* likely */;
        }
        v75 = a1->f0x2e0_64;
        if (v75 != 0 && a6 == 0) {
            sub_14088b520(a1, v75, 1, 1, 1, &local_158, 1);
        }
    }
    v76 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    shadow_0 = 0;
    VCALL(v76, 121)(v76, shadow_0) /* likely */;
    v77 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    VCALL(v77, 115)(v77, shadow_2, 0) /* likely */;
    v78 = (struct s_1406f1d20_40 *)v37->f0x270_64;
    VCALL(v78, 116)(v78, shadow_3, 0) /* likely */;
    if ((a1->f0x290_8 & 2) != 0) {
        if ((int32_t)a2->f0x8_32 >= 2) {
            v37->f0x290_32 = v37->f0x290_32 | 2;
        }
    }
    sub_1406efa20(v37);
    *(uint64_u *)local_120 = 0;
    v79 = local_128;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
    }
    return (void *)v37;
}
