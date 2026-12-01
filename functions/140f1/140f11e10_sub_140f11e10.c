/* sub_140f11e10 @ 0x140f11e10
 * 2277 bytes, 116 blocks, 565 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8e20
 * calls:
 *   0x140f11e71 sub_1403ad800
 *   0x140f11f71 sub_1403a6150
 *   0x140f11fa2 sub_1403a6150
 *   0x140f11fc1 sub_1403c4d50
 *   0x140f11fe5 (indirect)
 *   0x140f11ff7 sub_140324820
 *   0x140f12006 sub_140edf020
 *   0x140f12053 (indirect)
 *   0x140f120ad sub_140301160
 *   0x140f120db class_141cac030::class_141cac030
 *   0x140f120f0 sub_140edc2e0
 *   0x140f12121 sub_1403a75f0
 *   0x140f12155 sub_140301160
 *   0x140f12170 sub_1403740d0
 *   0x140f12185 sub_1402f6320
 *   0x140f121a4 sub_1403740d0
 *   0x140f121b9 sub_1402f6320
 *   0x140f122f6 sub_1402e51a0
 *   0x140f1232d sub_1402d86e0
 *   0x140f1237c sub_1402d86e0
 *   0x140f123a2 sub_1402e9ed0
 *   0x140f123ab sub_140f34080
 *   0x140f123ce sub_140324820
 *   0x140f123ea sub_140324820
 *   0x140f123fd sub_1402d3ad0
 *   0x140f12423 sub_140324820
 *   0x140f12433 sub_140313030
 *   0x140f12475 sub_140324c10
 *   0x140f12498 memcpy (import)
 *   0x140f124a9 sub_1403c4d50
 *   0x140f124e8 sub_1403c4d50
 *   0x140f12520 sub_140396550
 *   0x140f12537 sub_140324820
 *   0x140f12567 sub_140324820
 *   0x140f12609 sub_140f34ac0
 *   0x140f12636 sub_1403c4d50
 *   0x140f12665 sub_140396550
 *   0x140f12680 sub_1403c4d50
 *   0x140f126ae sub_140396550
 *   0x140f126c5 sub_140324820
 *   0x140f126d5 __security_check_cookie
 * structure: 52 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e94040 u"Product vaults: vault %s is malformed (parallel arrays diffe..."
 *   0x141e940e8 u"NULL"
 *   0x141e94100 u"Product vaults: product %d in vault %s is not the expected s..."
 *   0x141e941a0 u"Product vaults: %s restored %d product(s), rooted %d attribu..."
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142516e70 g_142516e70 arg
 * interface:
 *   signature: void sub_140f11e10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f11e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_1) == 220, "");

struct s_140f11e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_0) == 124, "");

struct s_140f11e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_32) == 12, "");

struct s_140f11e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_33) == 60, "");

struct s_140f11e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[124];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_34) == 412, "");

struct s_140f11e10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_35) == 8, "");

struct s_140f11e10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_36) == 8, "");

struct s_140f11e10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_37) == 12, "");

struct s_140f11e10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140f11e10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_38) == 72, "");

struct s_140f11e10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f11e10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_39) == 72, "");

struct s_140f11e10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_40) == 24, "");

struct s_140f11e10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[40];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[104];
    uint64_t f0x220_64; /* pointer */
    uint8_t _pad_0x228[24];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_41) == 620, "");

struct s_140f11e10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_42) == 28, "");

struct s_140f11e10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_43) == 56, "");

struct s_140f11e10_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_44) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f11e10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_45) == 412, "");

struct s_140f11e10_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_46) == 12, "");

struct s_140f11e10_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11e10_47) == 12, "");

// 0x140f11e10 sub_140f11e10 (2277 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140f11e10(struct s_140f11e10_0 *a1, struct s_140f11e10_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140f11e10_32 *v1;
    int32_t v2, v11, v32, v39, v42, v47, v53, v55, v58, v67, v74, v75, v78, v79, v81;
    struct s_140f11e10_47 *v3;
    uint64_t v4, v7, v8, v12, v14, v17, v19, v20, v33, v34, v35, v40, v43, v44, v48, v51, v52, v57, v59,
        v62, v63, v64, v66, v70, v71, v73, v76, v77, v83, v84;
    uint32_t v5, v6, v9, v27, v37, v41, v46, v49, v50, v61, v65, v68, v72;
    struct s_140f11e10_33 *v10;
    struct s_140f11e10_34 *v13;
    struct s_140f11e10_35 *v15;
    struct s_140f11e10_36 *v16;
    struct s_140f11e10_37 *v18;
    void *v21, *v22, *v25, *v26, *v30, *v31, *v36, *v38, *v45, *v54, *v56;
    struct s_140f11e10_38 *v23;
    struct s_140f11e10_39 *v24;
    struct s_140f11e10_40 *v28;
    struct s_140f11e10_41 *v29;
    struct s_140f11e10_43 *v60;
    struct s_140f11e10_44 *v69;
    struct s_140f11e10_45 *v80;
    struct s_140f11e10_46 *v82;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[4];
    uint8_t local_204[4];
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    local_1f8 = (uint64_t)a2;
    local_1f0 = (uint64_t)a1;
    local_2c4 = 0;
    local_294 = 0;
    v1 = (void *)a1 + (a1->f0x78_32 == 0 ? (uint32_t)96 : 112);
    local_268 = (uint64_t)v1;
    sub_1403ad800();
    local_2c8 = 0;
    local_2c0 = 0;
    v2 = a2->f0x68_32;
    if (a2->f0x78_32 != (uint32_t)v2 || a2->f0x88_32 != (uint32_t)v2 || a2->f0x98_32 != (uint32_t)v2 || a2->f0xa8_32 != (uint32_t)v2 || a2->f0xb8_32 != (uint32_t)v2 || a2->f0xd8_32 != (uint32_t)v2 || a2->f0xc8_32 != (uint32_t)v2) {
        v3 = (struct s_140f11e10_47 *)sub_1403c4d50((void *)a2 + 224, &local_2a8);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Product vaults: vault %s is malformed (parallel arrays differ in length); skipping.", v4) /* likely */;
        local_2a0 = 0;
    } else {
        local_290 = 0;
        if (v2 < 1) {
            v5 = 0;
            v6 = 0;
        } else {
            local_280 = 0;
            local_260 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + a2->f0x60_64);
                v11 = *(uint32_u *)(a2->f0x70_64 + (v8 << 2));
                local_298 = v11;
                v12 = *(uint64_u *)(a2->f0x80_64 + (v8 << 3));
                if (v10 != NULL && v11 >= 0) {
                    if (v11 < (int32_t)v1->f0x8_32) {
                        v13 = *(ptr_u *)(v1->f0x0_64 + ((int64_t)v11 << 3));
                        if (v13 == NULL) {
                            v14 = (uint64_t)u"NULL";
                        } else {
                            if (v13->f0x38_32 == -1) {
                                v15 = (struct s_140f11e10_35 *)sub_1403a6150(local_1b0, u"<uninitialized>", 1);
                            } else {
                                v15 = (void *)v13 + 72;
                            }
                            if (v15->f0x0_64 == v12) {
                                if (v10->f0x38_32 == -1) {
                                    v16 = (struct s_140f11e10_36 *)sub_1403a6150(local_1a8, u"<uninitialized>", 1);
                                } else {
                                    v16 = (void *)v10 + 72;
                                }
                                local_288 = v16->f0x0_64;
                                v17 = *(uint64_u *)(v13->f0x0_64 + 392);
                                v18 = (struct s_140f11e10_37 *)sub_1403c4d50(&local_288, &local_218);
                                if (v18->f0x8_32 == 0) {
                                    v19 = (uint64_t)&g_141a682c0;
                                } else {
                                    v19 = v18->f0x0_64;
                                }
                                ((fn_t)v17)(v13, v19, 0, 5) /* likely */;
                                local_210 = 0;
                                v20 = local_218;
                                if (v20 != 0) {
                                    sub_140324820(v20) /* likely */;
                                    local_218 = 0;
                                }
                                sub_140edf020(v13, v10) /* likely */;
                                v21 = (void *)v13->f0x110_64;
                                v22 = v21 + ((int64_t)(int32_t)v13->f0x118_32 << 3);
                                while (v21 != v22) {
                                    v23 = *(ptr_u *)v21;
                                    if (v23 == NULL) goto continue_b32;
                                    v24 = (struct s_140f11e10_39 *)v23->f0x40_64;
                                    if (v24 == NULL) goto continue_b32;
                                    while ((void *)v24 != v10) {
                                        v24 = (struct s_140f11e10_39 *)v24->f0x40_64;
                                        if (v24 == NULL) goto continue_b32;
                                    }
                                    VCALL(v23, 49)(v23, 0, v13, 5) /* likely */;
                                continue_b32:
                                    v21 = v21 + 8;
                                }
                                local_1e8 = (uint64_t)&local_198;
                                local_198 = 0;
                                local_190 = 0;
                                local_178 = 0;
                                local_170 = 0;
                                local_168 = 0;
                                local_158 = 0;
                                local_150 = 0;
                                local_1e0 = (uint64_t)v10;
                                local_1d8 = (uint64_t)v13;
                                sub_140301160(&local_198, local_208, &local_1e0, 0);
                                class_141cac030__ctor((struct class_141cac030 *)&local_148, v13, &local_198, 0, 1, 1, 0, 0);
                                local_278 = 0;
                                *(uint64_u *)local_270 = 0;
                                sub_140edc2e0(v13, &local_278);
                                v25 = (void *)local_278;
                                v26 = v25 + ((int64_t)*(int32_u *)local_270 << 3);
                                if (v25 == v26) {
                                    v27 = 0;
                                } else {
                                    v27 = 0;
                                    do {
                                        v28 = *(ptr_u *)v25;
                                        if (v28 != NULL && (v28->f0x10_64 & 0x8000004000) == 0) {
                                            sub_1403a75f0(v28);
                                            v27 = v27 + 1;
                                        }
                                        v25 = v25 + 8;
                                    } while (v25 != v26);
                                    a2 = (struct s_140f11e10_1 *)local_1f8;
                                }
                                local_2c0 = local_2c0 + v27;
                                local_1d0 = (uint64_t)v13;
                                local_1c8 = v12;
                                sub_140301160(&g_142516e70, local_204, &local_1d0, 0);
                                v13->f0x198_32 = a3;
                                v29 = (struct s_140f11e10_41 *)local_1f0;
                                v30 = (void *)v29 + 304;
                                sub_1403740d0(v30, v12);
                                sub_1402f6320(v30, &local_288, &local_298);
                                if (v29->f0x188_32 != v29->f0x1b4_32) {
                                    v31 = (void *)v29 + 384;
                                    sub_1403740d0(v31, v12);
                                    sub_1402f6320(v31, &local_288, &local_298);
                                }
                                v32 = v29->f0x268_32;
                                if (v32 != 0) {
                                    v33 = v29->f0x260_64;
                                    v34 = (v33 == 0 ? (uint64_t)v29 + 600 : 0) | v33;
                                    v35 = (int64_t)v32 - 1;
                                    v36 = (void *)(v34 + (((int32_t)v12 & v35) << 2));
                                    v37 = *(uint32_u *)v36;
                                    if (v37 != -1) {
                                        v38 = (void *)v29->f0x220_64;
                                        v39 = v37;
                                        for (;;) {
                                            v40 = (int64_t)v39 * 24;
                                            if (*(uint64_u *)(v38 + v40) == v12) break;
                                            v36 = v38 + 16 + v40;
                                            v41 = *(uint32_u *)v36;
                                            if (v41 == -1) goto L_b58;
                                            v39 = v41;
                                        }
                                        v42 = *(uint32_u *)v36;
                                        v43 = (int64_t)v42 * 24;
                                        v44 = v43 + (uint64_t)v38;
                                        v45 = (void *)(v34 + ((*(int32_u *)(v44 + 20) & v35) << 2));
                                        v46 = *(uint32_u *)v45;
                                        v47 = v46;
                                        while (v47 != -1) {
                                            if (v47 == v42) {
                                                *(uint32_u *)v45 = *(uint32_u *)(v44 + 16);
                                                break;
                                            }
                                            v48 = v47;
                                            v45 = v38 + ((v48 + ((v48 + 1) << 1)) << 3);
                                            v49 = *(uint32_u *)v45;
                                            v47 = v49;
                                        }
                                        if ((int32_t)v29->f0x254_32 < 1) {
                                            v50 = 0xffffffff;
                                        } else {
                                            v50 = v29->f0x250_32;
                                        }
                                        *(uint32_u *)(v43 + v29->f0x220_64) = v50;
                                        v29->f0x250_32 = v42;
                                        v29->f0x254_32 = v29->f0x254_32 + 1;
                                        v51 = v29->f0x240_64;
                                        v52 = (v51 == 0 ? (uint64_t)v29 + 560 : 0) | v51;
                                        if (v42 > -1) {
                                            v53 = v42;
                                            v54 = (void *)(v52 + ((int64_t)(v53 >> 5) << 2));
                                            *(uint32_u *)v54 = *(uint32_u *)v54 & ~((uint32_t)1 << ((uint8_t)v42 & 0x1f));
                                        } else {
                                            v55 = v42 + 31;
                                            v56 = (void *)(v52 + ((int64_t)(v55 >> 5) << 2));
                                            *(uint32_u *)v56 = *(uint32_u *)v56 & ~((uint32_t)1 << ((uint8_t)v42 & 0x1f));
                                        }
                                    }
                                }
                            L_b58:
                                v57 = *(uint64_u *)(a2->f0xd0_64 + (local_280 << 3));
                                if (v57 != 0) {
                                    local_1c0 = local_288;
                                    local_1b8 = v57;
                                    sub_1402e51a0((void *)v29 + 544, local_200, &local_1c0, 0);
                                }
                                local_258 = (uint64_t)&v29->f0x220_64;
                                local_250 = 0;
                                local_24c = 1;
                                local_248 = (uint64_t)v29 + 560;
                                local_240 = 0xffffffff;
                                local_23c = 0;
                                local_238 = 0;
                                if (v29->f0x248_32 == 0) {
                                    v58 = 0;
                                } else {
                                    sub_1402d86e0(&local_250);
                                    v58 = local_23c;
                                }
                                local_230 = (uint64_t)&v29->f0x220_64;
                                local_228 = (uint64_t)&v29->f0x220_64;
                                *(uint64_u *)local_220 = 0;
                                for (;;) {
                                    if (v58 < 0) break;
                                    if (v58 >= *(int32_u *)(local_248 + 24)) break;
                                    v59 = *(uint64_u *)local_258 + (int64_t)v58 * 24 + 8;
                                    if (*(uint64_u *)v59 == v12) {
                                        *(uint64_u *)v59 = local_288;
                                    }
                                    local_240 = local_240 & ~local_24c;
                                    sub_1402d86e0(&local_250);
                                    v58 = local_23c;
                                }
                                if (*(uint32_u *)local_220 != 0 && *(uint32_u *)&local_220[4] != 0) {
                                    v60 = (struct s_140f11e10_43 *)local_228;
                                    sub_1402e9ed0(v60, v60->f0x8_32 - v60->f0x34_32, 1);
                                }
                                sub_140f34080(v13);
                                v61 = local_2c8 + 1;
                                local_2c8 = v61;
                                *(uint64_u *)local_270 = 0;
                                v62 = local_278;
                                if (v62 != 0) {
                                    sub_140324820(v62) /* likely */;
                                    local_278 = 0;
                                }
                                local_58 = 0;
                                v63 = local_60;
                                if (v63 != 0) {
                                    sub_140324820(v63) /* likely */;
                                    local_60 = 0;
                                }
                                sub_1402d3ad0(local_a0);
                                local_148 = (uint64_t)&g_141a681c8;
                                local_150 = 0;
                                v64 = local_158;
                                if (v64 != 0) {
                                    sub_140324820(v64) /* likely */;
                                    local_158 = 0;
                                }
                                sub_140313030(&local_198);
                                v8 = local_280;
                                v1 = (struct s_140f11e10_32 *)local_268;
                                v9 = local_2c4;
                                v6 = v61;
                                goto continue_b95;
                            }
                            if (v13->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v13 + 72, &local_2b8);
                                v65 = *(uint32_u *)local_2b0;
                            } else {
                                local_2b8 = 0;
                                *(uint32_u *)local_2b0 = 16;
                                *(uint32_u *)&local_2b0[4] = 16;
                                v66 = sub_140324c10(0, 32, 8) /* likely */;
                                local_2b8 = v66;
                                v67 = *(uint32_u *)local_2b0;
                                if (v67 == 0) {
                                    v65 = v67;
                                } else {
                                    memcpy(v66, u"<uninitialized>", (int64_t)v67 << 1) /* likely */;
                                    v65 = *(uint32_u *)local_2b0;
                                }
                            }
                            v68 = local_2c4 | 3;
                            local_2c4 = v68;
                            local_294 = v68;
                            v14 = v65 != 0 ? local_2b8 : (uint64_t)&g_141a682c0;
                            v9 = v68;
                        }
                        v69 = (struct s_140f11e10_44 *)sub_1403c4d50((void *)a2 + 224, &local_2a8);
                        if (v69->f0x8_32 == 0) {
                            v70 = (uint64_t)&g_141a682c0;
                        } else {
                            v70 = v69->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 882, u"Product vaults: product %d in vault %s is not the expected stub (%s); skipping.", (uint32_t)v11, v70, v14) /* likely */;
                        local_2a0 = 0;
                        v71 = local_2a8;
                        if (v71 != 0) {
                            sub_140324820(v71) /* likely */;
                            local_2a8 = 0;
                        }
                        if (((uint8_t)v9 & 1) != 0) {
                            v72 = v9 & 0xfffffffe;
                            local_2c4 = v72;
                            local_294 = v72;
                            *(uint64_u *)local_2b0 = 0;
                            v73 = local_2b8;
                            if (v73 == 0) {
                                v9 = v72;
                            } else {
                                sub_140324820(v73) /* likely */;
                                local_2b8 = 0;
                                v9 = v72;
                            }
                        }
                        v8 = local_280;
                        v1 = (struct s_140f11e10_32 *)local_268;
                    }
                }
                v6 = local_2c8;
            continue_b95:
                v74 = local_290 + 1;
                local_290 = v74;
                v8 = v8 + 1;
                local_280 = v8;
                v75 = a2->f0x68_32;
                v7 = local_260 + 8;
                local_260 = v7;
            } while (v74 < v75);
            if (v75 >= 1) {
                v76 = 0;
                v77 = 0;
                v78 = 0;
                do {
                    v79 = *(uint32_u *)(v76 + a2->f0x70_64);
                    if (v79 < 0 || v79 >= (int32_t)v1->f0x8_32) goto continue_b103;
                    v80 = *(ptr_u *)(v1->f0x0_64 + ((int64_t)v79 << 3));
                    if (v80 != NULL && v80->f0x198_32 == a3) {
                        sub_140f34ac0(v80, *(uint64_u *)(v77 + a2->f0xa0_64), *(uint64_u *)(v77 + a2->f0xb0_64), *(uint64_u *)(v77 + a2->f0xc0_64));
                    }
                continue_b103:
                    v81 = v78 + 1;
                    v76 = v76 + 4;
                    v77 = v77 + 8;
                    v78 = v81;
                } while (v78 < (int32_t)a2->f0x68_32);
            }
            v5 = local_2c0;
        }
        v82 = (struct s_140f11e10_46 *)sub_1403c4d50((void *)a2 + 224, &local_2a8);
        if (v82->f0x8_32 == 0) {
            v83 = (uint64_t)&g_141a682c0;
        } else {
            v83 = v82->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Product vaults: %s restored %d product(s), rooted %d attribute object(s).", v83, v6, v5) /* likely */;
        local_2a0 = 0;
    }
    v84 = local_2a8;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
    return;
}
