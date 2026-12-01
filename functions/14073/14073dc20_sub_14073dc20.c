/* sub_14073dc20 @ 0x14073dc20
 * 3532 bytes, 185 blocks, 863 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073dc7b sub_140396550
 *   0x14073dc87 sub_14094d270
 *   0x14073dca7 sub_140396550
 *   0x14073dce8 sub_140324c10
 *   0x14073dd09 memcpy (import)
 *   0x14073dd18 sub_1403c4d50
 *   0x14073dd41 sub_140396550
 *   0x14073dd7d sub_140324c10
 *   0x14073dd9e memcpy (import)
 *   0x14073ddad sub_1403c4d50
 *   0x14073ddd6 sub_140396550
 *   0x14073dde5 sub_140426720
 *   0x14073de28 sub_140324c10
 *   0x14073de49 memcpy (import)
 *   0x14073de58 sub_1403c4d50
 *   0x14073de81 sub_140396550
 *   0x14073deaf sub_1403378d0
 *   0x14073dec2 sub_1403378d0
 *   0x14073def6 sub_140324c10
 *   0x14073df17 memcpy (import)
 *   0x14073df26 sub_1403c4d50
 *   0x14073df51 sub_140396550
 *   0x14073df66 sub_140324820
 *   0x14073dfb3 sub_140324c10
 *   0x14073dfd4 memcpy (import)
 *   0x14073dfe3 sub_1403c4d50
 *   0x14073e01b sub_140324c10
 *   0x14073e03c memcpy (import)
 *   0x14073e071 sub_140324c10
 *   0x14073e092 memcpy (import)
 *   0x14073e0a1 sub_1403c4d50
 *   0x14073e0d1 sub_140396550
 *   0x14073e0e6 sub_140324820
 *   0x14073e0fc sub_140324820
 *   0x14073e11e sub_1403378d0
 *   0x14073e15b sub_140324c10
 *   0x14073e17c memcpy (import)
 *   0x14073e18b sub_1403c4d50
 *   0x14073e1b0 sub_140396550
 *   0x14073e1ef sub_14094c290
 *   0x14073e21b sub_1405b0210
 *   0x14073e236 sub_1407307c0
 *   0x14073e26c sub_140324c10
 *   0x14073e28d memcpy (import)
 *   0x14073e29c sub_1403c4d50
 *   0x14073e2e1 sub_140398300
 *   0x14073e30b sub_140396550
 *   0x14073e320 sub_140324820
 *   0x14073e336 sub_140324820
 *   0x14073e36e sub_1403ada40
 *   0x14073e3a3 sub_1403b9410
 *   0x14073e3c3 sub_14094f3c0
 *   0x14073e3d1 sub_140727a00
 *   0x14073e3f2 sub_1402e5da0
 *   0x14073e451 sub_1403ab3f0
 *   0x14073e46d sub_1403ab3f0
 *   0x14073e496 sub_1403963c0
 *   0x14073e4ab sub_140324820
 *   0x14073e4c1 sub_140324820
 *   0x14073e4dd sub_140324820
 *   0x14073e518 sub_140324c10
 *   0x14073e539 memcpy (import)
 *   0x14073e547 sub_1403ab3f0
 *   0x14073e563 sub_1403ab3f0
 *   0x14073e58d sub_140396550
 *   0x14073e5a2 sub_140324820
 *   0x14073e5b8 sub_140324820
 *   0x14073e5e8 sub_1403a6150
 *   0x14073e626 sub_14094ce20
 *   0x14073e638 sub_14094d1d0
 *   0x14073e6e5 memmove (import)
 *   0x14073e6f9 sub_1402d7bd0
 *   0x14073e720 sub_140324c10
 *   0x14073e74b (indirect)
 *   0x14073e756 sub_14094d1d0
 *   0x14073e773 sub_1405ca570
 *   0x14073e793 (indirect)
 *   0x14073e7a8 (indirect)
 *   0x14073e7b4 (indirect)
 *   0x14073e7c4 (indirect)
 *   0x14073e7fd sub_1405d8430
 *   0x14073e85c sub_14072ca60
 *   0x14073e88c sub_140324c10
 *   0x14073e8ad memcpy (import)
 *   0x14073e8bc sub_1403c4d50
 *   0x14073e8e1 sub_140396550
 *   0x14073e8f8 sub_140324820
 *   0x14073e90d sub_14072ec30
 *   0x14073e928 sub_1405aebb0
 *   0x14073e956 (indirect)
 *   0x14073e982 sub_1402e5da0
 *   0x14073e99a (indirect)
 *   0x14073e9b1 (indirect)
 *   0x14073e9c3 (indirect)
 *   0x14073e9c9 sub_1405af380
 * structure: 93 ifs, 0 switches, 4 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141c8f340 u"SpawnActor failed - OverrideLevel specified outside of game ..."
 *   0x141c8f400 u"SpawnActor failed because no class was specified"
 *   0x141c8f470 u"SpawnActor failed because class %s is deprecated"
 *   0x141c8f4e0 u"SpawnActor failed because class %s is abstract"
 *   0x141c8f540 u"SpawnActor failed because %s is not an actor class"
 *   0x141c8f5b0 u"SpawnActor failed because class %s has bStatic or bNoDelete"
 *   0x141c8f630 u"SpawnActor failed because template class (%s) does not match..."
 *   0x141c8f6d0 u"SpawnActor failed because template object (%s) is destroyed"
 *   0x141c8f750 u"SpawnActor failed because of collision at the spawn location..."
 *   0x141c8f900 u"Spawned actor %s with a collision component %s that is not i..."
 *   0x141c8f9b0 u"Spawned actor %s with a collision component %s that is not i..."
 *   0x141c8fa60 u"SpawnActor destroyed [%s] after spawning because it was encr..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14073dc20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_14073dc20_1 * */
    uint8_t _pad_0x88[264];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_1) == 404, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14073dc20_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_32) == 256, "");

struct s_14073dc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_33) == 249, "");

struct s_14073dc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_34) == 249, "");

struct s_14073dc20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_35) == 60, "");

struct s_14073dc20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_36) == 12, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_37) == 160, "");

struct s_14073dc20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_38) == 72, "");

struct s_14073dc20_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[34];
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[44];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[4];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[32];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[4];
            uint64_t f0x144_64;
            uint8_t _pad_0x14c[84];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[96];
            uint64_t f0x208_64; /* struct s_1403ab3f0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_39) == 528, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_40) == 8, "");

struct s_14073dc20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_41) == 488, "");

struct s_14073dc20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_42) == 12, "");

struct s_14073dc20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073dc20_43) == 424, "");

struct s_1405ca570_1; /* likely: accessed elsewhere (types.h) */

struct s_1405d8430_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14073dc20 sub_14073dc20 (3532 bytes)
// likely: the result (heuristic)
void *sub_14073dc20(struct s_14094d270_0 *a1, struct s_14073dc20_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    struct s_1403b9410_1 *v1, *v40;
    uint32_t v2, v3, v8, v12, v16, v17, v22, v30, v32, v34, v47, v54, v74, v76, v81, v82, v83, v89, v92;
    uint64_t v4, v6, v9, v13, v15, v18, v20, v23, v25, v27, v28, v35, v37, v38, v42, v43, v44, v45, v48,
        v50, v51, v52, v53, v55, v56, v58, v65, v67, v71, v72, v77, v84, v86, v90, v93, v95;
    int32_t v5, v10, v14, v19, v24, v26, v36, v49, v63, v64, v66, v70, v73, v78, v80, v85, v91, v94;
    struct s_14073dc20_1 *v7;
    struct s_14073dc20_32 *v11;
    struct s_14073dc20_35 *v21;
    struct s_14073dc20_36 *v29;
    struct s_14073dc20_37 *v31;
    struct s_1405b0210_1 *v33;
    struct s_14073dc20_38 *v39;
    struct s_14073dc20_39 *v41;
    struct s_1403ab3f0_0 *v46;
    uint8_t v57, v61;
    struct s_14073dc20_40 *v59;
    struct s_14073dc20_41 *v60;
    struct s_14073dc20_42 *v62;
    void *v68, *v69;
    bool v75;
    struct s_1405d8430_0 *v79;
    struct class_141c4b790 *v87;
    struct class_141c4b790 *v88;
    uint32_t local_98;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)local_88 = 0;
    v1 = (struct s_1403b9410_1 *)a12;
    if (*(uint32_u *)&g_1423c1728 != 0 || v1 == NULL) {
        local_98 = (uint32_t)sub_14094d270(a1);
        if (a2 == NULL) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because no class was specified") /* likely */;
            return NULL;
        }
        v2 = a2->f0x190_32;
        if ((v2 >> 25) & 1) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_58);
                v3 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v4;
                v5 = *(uint32_u *)local_50;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because class %s is deprecated", v3 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
        } else if (((uint8_t)v2 & 1) == 0) {
            v6 = sub_140426720();
            v7 = a2;
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_14073dc20_1 *)v7->f0x80_64;
                if (v7 == NULL) {
                    if (a2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a2 + 72, &local_58);
                        v8 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v9 = sub_140324c10(v7, 32, 8) /* likely */;
                        local_58 = v9;
                        v10 = *(uint32_u *)local_50;
                        if (v10 == 0) {
                            v8 = v10;
                        } else {
                            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                            v8 = *(uint32_u *)local_50;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because %s is not an actor class", v8 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    goto L_b86;
                }
            }
            v11 = (struct s_14073dc20_32 *)a6;
            if (local_98 != 0) {
                if ((*(uint8_t *)(sub_1403378d0(a2, 0) + 248) & 1) == 0) {
                    if ((*(uint8_t *)(sub_1403378d0(a2, 0) + 248) & 8) == 0) goto L_b41;
                }
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_58);
                    v12 = *(uint32_u *)local_50;
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v13 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v13;
                    v14 = *(uint32_u *)local_50;
                    if (v14 == 0) {
                        v12 = v14;
                    } else {
                        memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                        v12 = *(uint32_u *)local_50;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because class %s has bStatic or bNoDelete", v12 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_50 = 0;
                v15 = local_58;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                if (a11 == 0) {
                    return NULL;
                }
                v16 = 3072;
                goto L_b64;
            }
        L_b41:
            if (v11 == NULL) {
                v16 = 0;
                v11 = (struct s_14073dc20_32 *)sub_1403378d0(a2, 0);
                goto L_b66;
            }
            if (v11->f0x50_64 == (uint64_t)a2) {
                v16 = 0;
            } else {
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_78);
                    v17 = *(uint32_u *)local_70;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    local_78 = v18;
                    v19 = *(uint32_u *)local_70;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_70;
                    }
                }
                v20 = v17 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                v21 = (struct s_14073dc20_35 *)v11->f0x50_64;
                if (v21 != NULL) {
                    if (v21->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v21 + 72, &local_58);
                        v22 = *(uint32_u *)local_50;
                        v16 = 0x3c000;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v23 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v23;
                        v24 = *(uint32_u *)local_50;
                        if (v24 == 0) {
                            v22 = v24;
                            v16 = 0x3c000;
                        } else {
                            memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                            v22 = *(uint32_u *)local_50;
                            v16 = 0x3c000;
                        }
                    }
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 5;
                    *(uint32_u *)&local_50[4] = 5;
                    v25 = sub_140324c10(v21, 10, 8) /* likely */;
                    local_58 = v25;
                    v26 = *(uint32_u *)local_50;
                    if (v26 == 0) {
                        v22 = v26;
                        v16 = 0x1c000;
                    } else {
                        memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                        v22 = *(uint32_u *)local_50;
                        v16 = 0x1c000;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because template class (%s) does not match spawn class (%s)", v22 != 0 ? local_58 : (uint64_t)&g_141a682c0, v20) /* likely */;
                *(uint64_u *)local_50 = 0;
                v27 = local_58;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v28 = local_78;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                }
                if (a11 == 0) {
                    return NULL;
                }
            }
        L_b64:
            if (v11 == NULL) {
                v11 = (struct s_14073dc20_32 *)sub_1403378d0(a2, 0);
            }
        L_b66:
            if ((v11->f0xf8_8 & 0x10) == 0) {
                v29 = (struct s_14073dc20_36 *)shadow_3;
                *(uint64_u *)local_68 = v29->f0x0_64;
                local_60 = v29->f0x8_32;
                v30 = v11->f0xfc_32;
                if (!((v30 >> 27) & 1)) {
                    if (!((v30 >> 25) & 1)) {
                        v31 = (struct s_14073dc20_37 *)shadow_0;
                        goto L_b90;
                    }
                    if ((uint32_t)sub_14094c290(shadow_0) == 3) {
                        v31 = (struct s_14073dc20_37 *)shadow_0;
                        goto L_b90;
                    }
                }
                if (a7 != 0) {
                    v31 = (struct s_14073dc20_37 *)shadow_0;
                } else {
                    v32 = (v11->f0xfc_32 >> 28) & 1;
                    v33 = (struct s_1405b0210_1 *)sub_1405b0210(v11, &local_58);
                    v31 = (struct s_14073dc20_37 *)shadow_0;
                    if ((uint32_t)sub_1407307c0(v31, v33, local_68, v32, v11) == 0) {
                        if (a2->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a2 + 72, &local_58);
                            v34 = *(uint32_u *)local_50;
                        } else {
                            local_58 = 0;
                            *(uint32_u *)local_50 = 16;
                            *(uint32_u *)&local_50[4] = 16;
                            v35 = sub_140324c10(0, 32, 8) /* likely */;
                            local_58 = v35;
                            v36 = *(uint32_u *)local_50;
                            if (v36 == 0) {
                                v34 = v36;
                            } else {
                                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                                v34 = *(uint32_u *)local_50;
                            }
                        }
                        v37 = v34 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                        sub_140398300(&local_78, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)local_68), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_68[4]), (uint64_t)v_fconvert32to64x2((uint64_t)local_60)) /* likely */;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 857, u"SpawnActor failed because of collision at the spawn location [%s] for [%s]", *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, v37) /* likely */;
                        *(uint64_u *)local_70 = 0;
                        v38 = local_78;
                        if (v38 != 0) {
                            sub_140324820(v38) /* likely */;
                            local_78 = 0;
                        }
                        *(uint64_u *)local_50 = 0;
                        goto L_b86;
                    }
                }
            L_b90:
                if (v1 == NULL) {
                    v39 = (struct s_14073dc20_38 *)a9;
                    if (v39 == NULL) {
                        v1 = (struct s_1403b9410_1 *)v31->f0x98_64;
                    } else {
                        v1 = (struct s_1403b9410_1 *)v39->f0x40_64;
                    }
                }
                if ((uint64_t)v1 != 0xffffffffffffffff) {
                    v40 = v1;
                } else {
                    v40 = (struct s_1403b9410_1 *)sub_1403ada40();
                }
                v41 = (struct s_14073dc20_39 *)sub_1403b9410(a2, v40, a3, 0x100000000, v11, *(uint64_u *)&g_1423b8e68, 0, 0);
                local_78 = (uint64_t)v41;
                if (*(uint64_u *)&g_1423b0d88 != 0) {
                    sub_14094f3c0(*(uint64_u *)&g_1424ffc98, v1);
                }
                v42 = sub_140727a00(8, (void *)v1 + 96);
                if (v42 != 0) {
                    *(ptr_u *)v42 = v41;
                }
                if ((v41->f0xf8_8 & 0x81) == 0) {
                    sub_1402e5da0((void *)v1 + 968, &local_78);
                }
                v43 = v41->f0x208_64;
                if (v43 != 0) {
                    v44 = v41->f0x70_64;
                    v45 = v44 + ((int64_t)(int32_t)v41->f0x78_32 << 3);
                    while (v44 < v45) {
                        if (*(uint64_u *)v44 == v43) {
                            if ((uint32_t)((v44 - v41->f0x70_64) >> 3) != -1) goto L_b127;
                            break;
                        }
                        v44 = v44 + 8;
                    }
                    v46 = (struct s_1403ab3f0_0 *)v41->f0x208_64;
                    if (local_98 == 0) {
                        if (v46 != NULL) {
                            sub_1403ab3f0(v46, &local_58, 0);
                            v47 = *(uint32_u *)local_50;
                        } else {
                            local_58 = (uint64_t)v46;
                            *(uint32_u *)local_50 = 5;
                            *(uint32_u *)&local_50[4] = 5;
                            v48 = sub_140324c10(v46, 10, 8) /* likely */;
                            local_58 = v48;
                            v49 = *(uint32_u *)local_50;
                            if (v49 == 0) {
                                v47 = v49;
                            } else {
                                memcpy(v48, u"None", (int64_t)v49 << 1) /* likely */;
                                v47 = *(uint32_u *)local_50;
                            }
                        }
                        v50 = v47 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                        sub_1403ab3f0(v41, &local_48, 0);
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Spawned actor %s with a collision component %s that is not in the Components array.", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v50) /* likely */;
                        *(uint64_u *)local_40 = 0;
                        v51 = local_48;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            local_48 = 0;
                        }
                        *(uint64_u *)local_50 = 0;
                        v52 = local_58;
                    } else {
                        sub_1403ab3f0(v46, &local_48, 0);
                        v53 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                        sub_1403ab3f0(v41, &local_58, 0);
                        v54 = v16 | 0x3000000;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Spawned actor %s with a collision component %s that is not in the Components array.", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v53) /* likely */;
                        *(uint64_u *)local_50 = 0;
                        v55 = local_58;
                        if (v55 != 0) {
                            sub_140324820(v55) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_40 = 0;
                        v56 = local_48;
                        if (v56 != 0) {
                            sub_140324820(v56) /* likely */;
                            local_48 = 0;
                        }
                        if (((uint8_t)v16 & 2) == 0) {
                            v57 = v54;
                        } else {
                            v57 = v54 & 0xfffffffd;
                            v58 = local_78;
                            if (v58 != 0) {
                                sub_140324820(v58) /* likely */;
                            }
                        }
                        if ((v57 & 1) == 0) goto L_b127;
                        v52 = local_78;
                    }
                    if (v52 != 0) {
                        sub_140324820(v52) /* likely */;
                    }
                }
            L_b127:
                if (v41->f0x144_64 == 0) {
                    if (a2->f0x38_32 == -1) {
                        v59 = (struct s_14073dc20_40 *)sub_1403a6150(local_88, u"<uninitialized>", 1);
                    } else {
                        v59 = (void *)a2 + 72;
                    }
                    v41->f0x144_64 = v59->f0x0_64;
                }
                v60 = (struct s_14073dc20_41 *)shadow_0;
                v41->f0xf8_32 = (v60->f0x1e4_32 == 0 ? (uint32_t)32 : 0) | (v41->f0xf8_32 & 0xffffffdf);
                v41->f0x13c_32 = (uint32_t)sub_14094ce20(v60);
                v41->f0x130_64 = sub_14094d1d0(v60, 0);
                if (a8 != 0) {
                    v61 = v41->f0xcb_8;
                    v41->f0xcb_8 = v41->f0xca_8;
                    v41->f0xca_8 = v61;
                }
                v41->f0x90_64 = *(uint64_u *)local_68;
                v41->f0x98_32 = local_60;
                v62 = (struct s_14073dc20_42 *)a5;
                v41->f0x9c_64 = v62->f0x0_64;
                v41->f0xa4_32 = v62->f0x8_32;
                if ((v41->f0xf8_8 & 1) == 0) {
                    v63 = v41->f0x78_32;
                    v64 = v63 - 1;
                    if (v64 >= 0) {
                        v65 = (int64_t)v64 << 3;
                        v66 = v64;
                        v67 = (int64_t)v63 << 3;
                        do {
                            v68 = (void *)v41->f0x70_64;
                            v69 = v68 + v65;
                            if (*(uint64_u *)v69 != 0) goto continue_b144;
                            v70 = ~v66 + v41->f0x78_32;
                            if (v70 != 0) {
                                memmove(v69, v68 + v67, (int64_t)v70 << 3, v68) /* likely */;
                            }
                            v41->f0x78_32 = v41->f0x78_32 - 1;
                            v71 = sub_1402d7bd0(v41->f0x78_32, v41->f0x7c_32, 8);
                            if ((uint32_t)v71 == v41->f0x7c_32) goto continue_b144;
                            v41->f0x7c_32 = v71;
                            v72 = v41->f0x70_64;
                            if (v72 != 0 || (int32_t)v71 >= 1) {
                                v41->f0x70_64 = sub_140324c10(v72, (uint32_t)(v71 << 3), 8) /* likely */;
                            }
                        continue_b144:
                            v73 = v66 - 1;
                            v65 = v65 - 8;
                            v66 = v73;
                            v67 = v67 - 8;
                        } while (v66 > -1);
                    }
                }
                v41->f0x104_32 = v41->f0x104_32 | 1;
                VCALL(v41, 192)(v41, 0, 0) /* likely */;
                v41->f0x1a0_64 = *(uint64_u *)(sub_14094d1d0(v60, 0) + 416);
                sub_1405ca570(v41, a9);
                v41->f0x128_64 = a10;
                v74 = local_98;
                v75 = v74 == 0;
                if (!v75) {
                    VCALL(v41, 144)(v41) /* likely */;
                }
                if (*(uint32_u *)&g_1423b8e04 == 0) {
                    VCALL(v41, 72)(v41) /* likely */;
                    VCALL(v41, 96)(v41) /* likely */;
                }
                if (v75) {
                    v76 = v74;
                } else {
                    VCALL(v41, 118)(v41) /* likely */;
                    if ((v41->f0xf8_8 & 0x10) != 0 && a11 == 0) {
                        return NULL;
                    }
                    if ((int32_t)v41->f0x78_32 < 1) {
                        v76 = v74;
                    } else {
                        v77 = 0;
                        v78 = 0;
                        do {
                            v79 = *(ptr_u *)(v77 + v41->f0x70_64);
                            if (v79 != NULL) {
                                sub_1405d8430(v79);
                            }
                            v80 = v78 + 1;
                            v77 = v77 + 8;
                            v78 = v80;
                        } while (v78 < (int32_t)v41->f0x78_32);
                        v76 = local_98;
                    }
                }
                if (a7 != 0) {
                    if ((v41->f0xfc_32 & 0x4000000) == 0) {
                        v81 = a11;
                    } else {
                        sub_1405aebb0(v41);
                        v82 = a11;
                        if ((v41->f0xf8_8 & 0x10) == 0) {
                            v81 = v82;
                        } else {
                            if (v82 == 0) {
                                return NULL;
                            }
                            v81 = v82;
                        }
                    }
                } else {
                    *(uint64_u *)local_88 = v41->f0x9c_64;
                    local_80 = v41->f0xa4_32;
                    local_58 = v41->f0x90_64;
                    *(uint32_u *)local_50 = v41->f0x98_32;
                    if ((uint32_t)sub_14072ca60(v60, v41, &local_58, local_88, 1) != 0) {
                        if (v41->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v41 + 72, &local_58);
                            v83 = *(uint32_u *)local_50;
                        } else {
                            local_58 = 0;
                            *(uint32_u *)local_50 = 16;
                            *(uint32_u *)&local_50[4] = 16;
                            v84 = sub_140324c10(0, 32, 8) /* likely */;
                            local_58 = v84;
                            v85 = *(uint32_u *)local_50;
                            if (v85 == 0) {
                                v83 = v85;
                            } else {
                                memcpy(v84, u"<uninitialized>", (int64_t)v85 << 1) /* likely */;
                                v83 = *(uint32_u *)local_50;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 857, u"SpawnActor destroyed [%s] after spawning because it was encroaching on another Actor", v83 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                        *(uint64_u *)local_50 = 0;
                        v86 = local_58;
                        if (v86 != 0) {
                            sub_140324820(v86) /* likely */;
                        }
                        sub_14072ec30(v60, v41, 0, 1);
                        return NULL;
                    }
                    v81 = a11;
                }
                if (v76 != 0) {
                    VCALL(v41, 119)(v41) /* likely */;
                    if ((v41->f0xf8_8 & 0x10) != 0 && v81 == 0) {
                        return NULL;
                    }
                }
                if (v60->f0x1e0_32 != 0) {
                    sub_1402e5da0((void *)v60 + 464, &local_78);
                }
                if (v76 != 0) {
                    v87 = *(ptr_u *)&g_1424fb470;
                    v87->vt->vf15_DumpTempAllocsToFile(v87, v41) /* likely */;
                    sub_1405af380(v41);
                } else {
                    v41->f0xf8_32 = v41->f0xf8_32 | 0x10;
                    VCALL(v41, 6)(v41, 0) /* likely */;
                    v41->f0xf8_32 = v41->f0xf8_32 & 0xffffffef;
                    v88 = *(ptr_u *)&g_1424fb470;
                    v88->vt->vf15_DumpTempAllocsToFile(v88, v41) /* likely */;
                }
                return (void *)v41;
            }
            if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, &local_58);
                v89 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v90 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v90;
                v91 = *(uint32_u *)local_50;
                if (v91 == 0) {
                    v89 = v91;
                } else {
                    memcpy(v90, u"<uninitialized>", (int64_t)v91 << 1) /* likely */;
                    v89 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because template object (%s) is destroyed", v89 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
        } else {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_58);
                v92 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v93 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v93;
                v94 = *(uint32_u *)local_50;
                if (v94 == 0) {
                    v92 = v94;
                } else {
                    memcpy(v93, u"<uninitialized>", (int64_t)v94 << 1) /* likely */;
                    v92 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed because class %s is abstract", v92 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
        }
    L_b86:
        v95 = local_58;
        if (v95 != 0) {
            sub_140324820(v95) /* likely */;
        }
        return NULL;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SpawnActor failed - OverrideLevel specified outside of game (editor should set CurrentLevel)") /* likely */;
    return NULL;
}
