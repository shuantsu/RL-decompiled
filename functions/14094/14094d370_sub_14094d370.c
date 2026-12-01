/* sub_14094d370 @ 0x14094d370
 * 3484 bytes, 173 blocks, 870 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d15b0, unwind sub_1419d15d0
 * calls:
 *   0x14094d3e2 sub_140324c10
 *   0x14094d405 memcpy (import)
 *   0x14094d434 sub_140324c10
 *   0x14094d457 memcpy (import)
 *   0x14094d467 sub_1403c4d50
 *   0x14094d488 (indirect)
 *   0x14094d49a sub_140324820
 *   0x14094d4a5 sub_14038f5c0
 *   0x14094d4b6 class_141ca4ad8::class_141ca4ad8
 *   0x14094d4cc sub_14038f5c0
 *   0x14094d4e2 sub_14038f5c0
 *   0x14094d524 sub_140a53ac0
 *   0x14094d53e sub_1402d3fe0
 *   0x14094d54e sub_1402d3fe0
 *   0x14094d567 sub_1402d3fe0
 *   0x14094d577 sub_1402d2910
 *   0x14094d587 sub_1402d3fe0
 *   0x14094d5cc sub_1405b63c0
 *   0x14094d5d8 sub_1405ba850
 *   0x14094d62b (indirect)
 *   0x14094d644 (indirect)
 *   0x14094d654 (indirect)
 *   0x14094d698 sub_1403963c0
 *   0x14094d6a0 sub_14073e9f0
 *   0x14094d6bc sub_1403a6150
 *   0x14094d6d0 sub_140412340
 *   0x14094d6e6 class_141c95bb0::class_141c95bb0
 *   0x14094d774 sub_14073d5a0
 *   0x14094d858 sub_140324c10
 *   0x14094d868 sub_1402e5da0
 *   0x14094d87a (indirect)
 *   0x14094d8bf (indirect)
 *   0x14094d8df sub_140735590
 *   0x14094d8eb sub_14094c010
 *   0x14094d915 sub_140324c10
 *   0x14094d933 memcpy (import)
 *   0x14094d948 sub_140393430
 *   0x14094d974 sub_140324c10
 *   0x14094d996 memcpy (import)
 *   0x14094d9ab sub_140393430
 *   0x14094d9e0 _wcsicmp (import)
 *   0x14094da12 sub_140324820
 *   0x14094da2a sub_140324820
 *   0x14094da41 sub_140324820
 *   0x14094da59 sub_140324820
 *   0x14094da70 sub_140324820
 *   0x14094da79 sub_14094a8d0
 *   0x14094daaa sub_1402d2e70
 *   0x14094db0c (indirect)
 *   0x14094db22 sub_1407408b0
 *   0x14094db35 sub_1407408d0
 *   0x14094db58 (indirect)
 *   0x14094db97 sub_1403974b0
 *   0x14094dc2d sub_140324c10
 *   0x14094dc4b memcpy (import)
 *   0x14094dc59 sub_1403c4d50
 *   0x14094dc7b sub_140324c10
 *   0x14094dca0 sub_1402d2f70
 *   0x14094dcbf sub_1402d7bd0
 *   0x14094dcdf sub_140324c10
 *   0x14094dd51 _wcsnicmp (import)
 *   0x14094dd68 sub_140324820
 *   0x14094dd7c sub_140324820
 *   0x14094dde8 wcslen (import)
 *   0x14094de14 sub_140324c10
 *   0x14094de35 memcpy (import)
 *   0x14094de47 sub_140324820
 *   0x14094de88 sub_140324c10
 *   0x14094deb5 _wcsnicmp (import)
 *   0x14094decd sub_140324820
 *   0x14094df37 wcslen (import)
 *   0x14094df63 sub_140324c10
 *   0x14094df84 memcpy (import)
 *   0x14094df96 sub_140324820
 *   0x14094dfdc _wcsicmp (import)
 *   0x14094dff9 sub_140324820
 *   0x14094e013 sub_140324820
 *   0x14094e059 sub_140324820
 *   0x14094e073 sub_140324820
 *   0x14094e0c4 sub_140324820
 *   0x14094e0ea sub_140324820
 *   0x14094e0f3 sub_14073bb90
 * structure: 88 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cedb70 u"Encountered missing default brush - spawning new one"
 *   0x141cedbe0 u"Brush"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cedbec g_141cedbec arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1424f7c78 g_1424f7c78 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffd10 g_1424ffd10 read 8
 *   0x1424ffd18 g_1424ffd18 read 4
 * interface:
 *   signature: void sub_14094d370(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094d370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b7ad0_1 * */
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_14094d370_32 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14094d370_32 * */
    uint8_t _pad_0xa0[176];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[52];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[28];
    uint64_t f0x1a8_64; /* struct class_1375 * */
    uint8_t _pad_0x1b0[8];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[120];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[12];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[332];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_0) == 944, "");

struct s_14094d370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[52];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_32) == 212, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h */

struct s_14094d370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_33) == 24, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_14094d370_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[15];
    uint64_t f0x278_64; /* struct class_1312 * */
    uint64_t f0x280_64; /* struct s_14094d370_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_34) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094d370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_35) == 136, "");

struct s_14094d370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct class_1312 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_36) == 608, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d370_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_37) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_64, f0x110_64, f0x118_32 */

struct s_14094d370_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_38) == 108, "");

struct s_14094d370_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint8_t _pad_0x3f0[144];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[1108];
    uint64_t f0x8e0_64;
    uint8_t _pad_0x8e8[16];
    uint32_t f0x8f8_32;
    uint8_t _pad_0x8fc[208];
    union { uint32_t f0x9cc_32; float f0x9cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_39) == 2512, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_14094d370_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_14094d370_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_40) == 312, "");

struct s_14094d370_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_41) == 12, "");

struct s_14094d370_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_42) == 12, "");

struct s_14094d370_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_43) == 12, "");

struct s_14094d370_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_44) == 16, "");

struct s_14094d370_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint8_t f0x454_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_45) == 1109, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d370_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint32_t f0x6_32;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_46) == 12, "");

struct s_14094d370_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d370_47) == 208, "");

// 0x14094d370 sub_14094d370 (3484 bytes)
// likely: that there is no result (heuristic)
void sub_14094d370(struct s_14094d370_0 *a1)
{
    struct s_14094d370_32 *v1, *v13, *v14, *v26, *v47, *v77;
    uint64_t v2, v4, v6, v8, v11, v18, v20, v24, v25, v27, v28, v32, v35, v37, v39, v42, v44, v49, v56,
        v60, v62, v63, v64, v65, v66, v67, v68, v69, v80, v81, v84, v86, v88, v89, v93, v94, v99, v100,
        v101, v109, v120, v124, v125, v126, v130, v131, v132, v133, v134;
    uint32_t v3, v85, v95, v97, v102, v113;
    int32_t v5, v7, v29, v38, v40, v43, v45, v50, v52, v54, v55, v58, v59, v87, v90, v91, v96, v104, v108,
        v110, v111, v115, v119, v121, v122, v127, v128, v129;
    struct class_141ca4ad8 *v9;
    struct class_141ca4ad8 *v10;
    struct s_14094d370_33 *v12;
    struct s_14094d370_34 *v15;
    void *v16, *v30, *v31, *v33, *v76, *v78, *v82, *v98, *v105, *v107, *v112, *v116, *v118, *v123;
    struct s_14094d370_35 *v17;
    struct s_14094d370_36 *v19;
    struct s_14094d370_37 *v21;
    struct class_141c95bb0 *v22;
    struct class_141c95bb0 *v23, *v34;
    uint128_t v36, v70, v73, v74, v75;
    struct s_14094d370_38 *v41;
    struct class_141c4b790 *v46;
    struct s_14094d370_39 *v48;
    struct s_14094d370_40 *v51;
    struct s_14094d370_41 *v53;
    struct s_14094d370_42 *v57;
    struct s_14094d370_43 *v61;
    struct s_14094d370_44 *v71;
    float v72;
    struct s_14094d370_45 *v79;
    struct s_1403c4d90_0 *v83;
    struct s_14094d370_46 *v92;
    bool v103, v106, v114, v117;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint128_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x68_32 = 1;
    a1->f0x248_32 = 0;
    v1 = (struct s_14094d370_32 *)a1->f0x88_64;
    if (v1->f0x40_64 != (uint64_t)a1) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 392);
        if (v1 != NULL) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_108);
                v3 = *(uint32_u *)local_100;
            } else {
                local_108 = 0;
                *(uint32_u *)local_100 = 16;
                *(uint32_u *)&local_100[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_108 = v4;
                v5 = *(uint32_u *)local_100;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_100;
                }
            }
        } else {
            local_108 = 0;
            *(uint32_u *)local_100 = 5;
            *(uint32_u *)&local_100[4] = 5;
            v6 = sub_140324c10(0, 10, 8) /* likely */;
            local_108 = v6;
            v7 = *(uint32_u *)local_100;
            if (v7 == 0) {
                v3 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v3 = *(uint32_u *)local_100;
            }
        }
        ((fn_t)v2)(v1, v3 != 0 ? local_108 : (uint64_t)&g_141a682c0, a1, 0) /* likely */;
        *(uint64_u *)local_100 = 0;
        v8 = local_108;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    v9 = (struct class_141ca4ad8 *)sub_14038f5c0(480) /* likely */;
    *(ptr_u *)shadow_0 = v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_141ca4ad8 *)class_141ca4ad8__ctor(v9);
    }
    a1->f0x1a8_64 = (uint64_t)v10;
    v11 = sub_14038f5c0(8) /* likely */;
    *(uint64_u *)shadow_0 = v11;
    if (v11 != 0) {
        v12 = (struct s_14094d370_33 *)sub_14038f5c0(24) /* likely */;
        *(ptr_u *)shadow_0 = v12;
        if (v12 == NULL) {
            *(uint64_u *)v11 = 0;
        } else {
            v12->f0x0_64 = 0;
            v12->f0x8_64 = 0;
            v12->f0x10_64 = 0;
            *(ptr_u *)v11 = v12;
        }
    }
    a1->f0x1b8_64 = v11;
    a1->f0x1c8_64 = 0;
    a1->f0x70_64 = sub_140a53ac0(a1, 0, 1);
    v13 = (struct s_14094d370_32 *)a1->f0x88_64;
    sub_1402d3fe0((void *)a1 + 304, (void *)v13 + 120);
    sub_1402d3fe0((void *)a1 + 320, (void *)v13 + 136);
    a1->f0x150_32 = v13->f0x98_32;
    sub_1402d3fe0((void *)a1 + 344, (void *)v13 + 160);
    sub_1402d2910((void *)a1 + 360, (void *)v13 + 176);
    sub_1402d3fe0((void *)a1 + 376, (void *)v13 + 192);
    a1->f0x188_32 = v13->f0xd0_32;
    v14 = (struct s_14094d370_32 *)a1->f0x88_64;
    a1->f0x98_64 = (uint64_t)v14;
    a1->f0x3ac_32 = 0;
    if ((int32_t)v14->f0x68_32 < 2) {
        v15 = NULL;
    } else {
        v15 = *(ptr_u *)(v14->f0x60_64 + 8);
        if (v15 != NULL) {
            v16 = *(ptr_u *)&g_1424f7c78;
            if (v16 == NULL) {
                *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
                sub_1405ba850();
                v16 = *(ptr_u *)&g_1424f7c78;
                if (v16 == NULL) goto L_b27;
            }
            v17 = (struct s_14094d370_35 *)v15->f0x50_64;
            if (v17 == NULL) {
                v15 = NULL;
            } else {
                while (v17 != v16) {
                    v17 = (struct s_14094d370_35 *)v17->f0x80_64;
                    if (v17 == NULL) {
                        v15 = NULL;
                        break;
                    }
                }
            }
        }
    }
L_b27:
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        if (v15 != NULL) {
            if ((uint32_t)VCALL(v15, 175)(v15) /* likely */ != 0 && (v15->f0xf8_8 & 1) != 0) {
                if ((uint32_t)VCALL(v15, 176)(v15) /* likely */ == 0) {
                    v18 = VCALL(v15, 177)(v15) /* likely */;
                    if ((uint32_t)v18 == 0 && v15->f0x268_8 == (uint8_t)v18) {
                        v19 = (struct s_14094d370_36 *)v15->f0x280_64;
                        if (v19 != NULL) {
                            v20 = v15->f0x278_64;
                            if (v20 != 0) {
                                v19->f0x258_64 = v20;
                                goto L_b46;
                            }
                        }
                    }
                }
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Encountered missing default brush - spawning new one") /* likely */;
        v15 = (struct s_14094d370_34 *)sub_14073e9f0(a1);
        v21 = (struct s_14094d370_37 *)sub_1403a6150(shadow_0, u"Brush", 1);
        v22 = (struct class_141c95bb0 *)sub_140412340(176, a1->f0x40_64, v21->f0x0_64, 0);
        if (v22 == NULL) {
            v23 = NULL;
        } else {
            v23 = (struct class_141c95bb0 *)class_141c95bb0__ctor(v22, v15, 1);
        }
        v15->f0x278_64 = (uint64_t)v23;
        *(ptr_u *)(v15->f0x280_64 + 600) = v23;
        v15->f0x10_64 = v15->f0x10_64 | 0x30000100000000;
        v24 = v15->f0x278_64 + 16;
        *(uint64_u *)v24 = *(uint64_u *)v24 | 0x30000100000000;
        v25 = *(uint64_u *)(v15->f0x278_64 + 96) + 16;
        *(uint64_u *)v25 = *(uint64_u *)v25 | 0x30000100000000;
        v26 = (struct s_14094d370_32 *)a1->f0x88_64;
        v27 = v26->f0x60_64;
        v28 = v27 + ((int64_t)(int32_t)v26->f0x68_32 << 3);
        if (v27 >= v28) {
            v29 = 0xffffffff;
        } else {
            v30 = (void *)v27;
            while (*(uint64_u *)v30 != (uint64_t)v15) {
                v30 = v30 + 8;
                if ((uint64_t)v30 >= v28) {
                    v29 = 0xffffffff;
                    goto L_b45;
                }
            }
            v29 = (int64_t)((uint64_t)v30 - v27) >> 3;
        }
    L_b45:
        v31 = (void *)(v27 + 8);
        v32 = *(uint64_u *)v31;
        v33 = (void *)(v27 + ((int64_t)v29 << 3));
        *(uint64_u *)v31 = *(uint64_u *)v33;
        *(uint64_u *)v33 = v32;
        sub_14073d5a0(a1->f0x88_64);
    L_b46:
        v34 = (struct class_141c95bb0 *)v15->f0x278_64;
        if (v34 != NULL) {
            *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xfffffff8;
            *(uint64_u *)&local_78[4] = 0x40000000;
            *(uint64_u *)&local_78[12] = 0x3f8000003f800000;
            *(uint32_u *)&local_78[20] = 0x3f800000;
            v35 = *(uint64_u *)&local_78[16];
            v36 = *(uint128_u *)local_78;
            if ((int32_t)v34->f0x118_32 >= 1) {
                v37 = 0;
                v38 = 0;
                do {
                    v39 = v37 + v34->f0x110_64;
                    *(uint128_u *)v39 = v36;
                    *(uint64_u *)(v39 + 16) = v35;
                    *(uint32_u *)(v39 + 24) = 0x3f800000;
                    v40 = v38 + 1;
                    v37 = v37 + 28;
                    v38 = v40;
                } while (v38 < (int32_t)v34->f0x118_32);
            }
            v41 = (struct s_14094d370_38 *)v34->f0x60_64;
            if (v41 != NULL && (int32_t)v41->f0x68_32 >= 1) {
                v42 = 0;
                v43 = 0;
                do {
                    v44 = v41->f0x60_64 + v42;
                    *(uint128_u *)(v44 + 316) = v36;
                    *(uint64_u *)(v44 + 332) = v35;
                    *(uint32_u *)(v44 + 340) = 0x3f800000;
                    v45 = v43 + 1;
                    v41 = (struct s_14094d370_38 *)v34->f0x60_64;
                    v42 = v42 + 344;
                    v43 = v45;
                } while (v43 < (int32_t)v41->f0x68_32);
            }
        }
    }
    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != 1) {
        a1->f0x84_32 = 1;
        a1->f0x78_64 = sub_140324c10(a1->f0x78_64, 8, 8) /* likely */;
    }
    sub_1402e5da0((void *)a1 + 120, (void *)a1 + 136);
    v46 = *(ptr_u *)&g_1424fb470;
    v46->vt->vf11__purecall(v46, a1->f0x88_64) /* likely */;
    v47 = (struct s_14094d370_32 *)a1->f0x88_64;
    v48 = *(ptr_u *)v47->f0x60_64;
    shadow_3 = (uint64_t)v48;
    if ((int32_t)v47->f0x68_32 >= 1) {
        v49 = 0;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v49 + v47->f0x60_64);
            if (v51 != NULL) {
                v51->f0x130_64 = (uint64_t)v48;
                VCALL(v51, 115)(v51, 0, 1) /* likely */;
            }
            v52 = v50 + 1;
            v47 = (struct s_14094d370_32 *)a1->f0x88_64;
            v49 = v49 + 8;
            v50 = v52;
        } while (v50 < (int32_t)v47->f0x68_32);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_140735590(v48);
    }
    v53 = (struct s_14094d370_41 *)sub_14094c010(a1, &local_b8);
    v54 = v53->f0x8_32;
    local_f8 = 0;
    *(uint32_u *)local_f0 = v54;
    *(uint32_u *)&local_f0[4] = v54;
    if (v54 < 1) {
        v55 = v54;
        v56 = 0;
    } else {
        v56 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
        local_f8 = v56;
        v55 = *(uint32_u *)local_f0;
    }
    if (v55 != 0) {
        memcpy(v56, v53->f0x0_64, (int64_t)v55 << 1) /* likely */;
    }
    v57 = (struct s_14094d370_42 *)sub_140393430(&local_f8, &local_c8, 1);
    v58 = *(uint32_u *)&g_1424ffd18;
    local_e8 = 0;
    *(uint32_u *)local_e0 = v58;
    *(uint32_u *)&local_e0[4] = v58;
    if (v58 < 1) {
        v59 = v58;
        v60 = 0;
    } else {
        v60 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
        local_e8 = v60;
        v59 = *(uint32_u *)local_e0;
    }
    if (v59 != 0) {
        memcpy(v60, *(uint64_u *)&g_1424ffd10, (int64_t)v59 << 1) /* likely */;
    }
    v61 = (struct s_14094d370_43 *)sub_140393430(&local_e8, local_d8, 1);
    if (v61->f0x8_32 == 0) {
        v62 = (uint64_t)&g_141a682c0;
    } else {
        v62 = v61->f0x0_64;
    }
    if (v57->f0x8_32 == 0) {
        v63 = (uint64_t)&g_141a682c0;
    } else {
        v63 = v57->f0x0_64;
    }
    v64 = _wcsicmp(v63, v62) /* likely */;
    v48->f0x3e8_32 = v48->f0x3e8_32 & 0xfffdffff;
    v48->f0x3e8_32 = v48->f0x3e8_32 | ((uint32_t)v64 == 0 ? (uint32_t)0x20000 : 0);
    *(uint64_u *)&local_d8[8] = 0;
    v65 = *(uint64_u *)local_d8;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
        *(uint64_u *)local_d8 = 0;
    }
    *(uint64_u *)local_e0 = 0;
    v66 = local_e8;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
        local_e8 = 0;
    }
    *(uint64_u *)local_c0 = 0;
    v67 = local_c8;
    if (v67 != 0) {
        sub_140324820(v67) /* likely */;
        local_c8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v68 = local_f8;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
        local_f8 = 0;
    }
    *(uint64_u *)local_b0 = 0;
    v69 = local_b8;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    sub_14094a8d0(a1);
    a1->f0x258_32 = 1;
    a1->f0x3a8_32 = 1;
    if ((v48->f0x3ec_32 & 0x100) == 0) {
        v70 = *(uint128_u *)&g_1422b1540;
    } else {
        v71 = (struct s_14094d370_44 *)sub_1402d2e70(local_d8, (void *)v48 + 2504);
        v72 = v48->f0x9cc_f32;
        v73 = insert128((uint128_t)(((uint64_t)as_u32(v72 * v71->f0x0_f32) << 32) | 0), as_u32(v72 * v71->f0x4_f32), 0, 32);
        v74 = insert128(v_shuffle32x4(v73, v73, 2, 1, 4, 7), as_u32(v72 * v71->f0x8_f32), 0, 32);
        v75 = insert128(v_shuffle32x4(v74, v74, 3, 1, 6, 4), as_u32(v72 * v71->f0xc_f32), 0, 32);
        v70 = v_shuffle32x4(v75, v75, 1, 2, 7, 4);
        *(uint128_u *)local_d8 = v70;
    }
    local_58 = v70;
    v76 = (void *)a1->f0x70_64;
    VCALL(v76, 8)(v76, &local_58, __noarg, v70) /* likely */;
    v77 = (struct s_14094d370_32 *)a1->f0x88_64;
    if (v77 != NULL) {
        sub_1407408b0((void *)v77 + 1024, a1->f0x70_64);
        sub_1407408d0(a1->f0x88_64 + 1072, a1->f0x70_64);
        v78 = (void *)a1->f0x70_64;
        VCALL(v78, 30)(v78, v48->f0x8e0_64, (void *)v48 + 2280, v48->f0x8f8_32) /* likely */;
    }
    v79 = *(ptr_u *)&g_1424fb810;
    if ((v79->f0x454_8 & 4) == 0) {
        sub_14073bb90(v48);
        return;
    }
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    sub_1403974b0((void *)v79 + 2328, &local_e8, &g_141cedbec, 1);
    shadow_1 = 0;
    if ((int32_t)v48->f0x488_32 >= 1) {
        shadow_2 = 0;
        v80 = 0;
        v81 = 0;
        do {
            v82 = *(ptr_u *)(v80 + v48->f0x480_64);
            local_80 = (uint64_t)v82;
            if (v82 == NULL) goto continue_b164;
            *(uint32_u *)shadow_0 = v81;
            if (*(int32_u *)local_e0 < 1) goto continue_b164;
            v83 = v82 + 96;
            local_88 = (uint64_t)v83;
            v84 = v81;
            v85 = v81;
            for (;;) {
                v86 = local_e8 + v81;
                v87 = *(uint32_u *)(v86 + 8);
                local_a8 = v84;
                *(uint32_u *)local_a0 = v87;
                *(uint32_u *)&local_a0[4] = v87;
                if (v87 < 1) {
                    v88 = v84;
                    v89 = v84;
                } else {
                    v88 = sub_140324c10(0, (uint32_t)(v87 << 1), 8) /* likely */;
                    local_a8 = v88;
                    v89 = v88;
                }
                if (v87 != 0) {
                    memcpy(v88, *(uint64_u *)v86, (int64_t)v87 << 1) /* likely */;
                }
                sub_1403c4d50(v83, &local_108);
                local_98 = v84;
                *(uint32_u *)local_90 = 4;
                *(uint32_u *)&local_90[4] = 4;
                v84 = sub_140324c10(0, 8, 8) /* likely */;
                local_98 = v84;
                *(uint64_u *)v84 = 0x4400450055;
                sub_1402d2f70(&local_f8, &local_98, 2);
                v90 = *(uint32_u *)local_f0 + 2;
                *(uint32_u *)local_f0 = v90;
                v91 = *(uint32_u *)&local_f0[4];
                if (v90 <= v91) {
                    v92 = (struct s_14094d370_46 *)local_f8;
                } else {
                    v93 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 2);
                    *(uint32_u *)&local_f0[4] = v93;
                    v92 = (struct s_14094d370_46 *)local_f8;
                    if (v92 != NULL || (int32_t)v93 >= 1) {
                        v92 = (struct s_14094d370_46 *)sub_140324c10(v92, (uint32_t)(v93 << 1), 8) /* likely */;
                        local_f8 = (uint64_t)v92;
                    }
                }
                v92->f0x6_32 = 0x430050;
                v92->f0xa_16 = 0;
                v94 = local_f8;
                local_f8 = 0;
                v95 = *(uint32_u *)local_f0;
                *(uint64_u *)local_f0 = 0;
                v96 = v95 == 0 ? 0 : v95 - 1;
                if (v96 < 1) {
                    v97 = 0;
                } else if ((uint32_t)_wcsnicmp(*(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v95 != 0 ? v94 : (uint64_t)&g_141a682c0, (int64_t)v96) /* likely */ != 0) {
                    v97 = 0;
                } else {
                    v97 = 1;
                }
                if (v94 != 0) {
                    sub_140324820(v94) /* likely */;
                }
                *(uint64_u *)local_90 = 0;
                if (v84 != 0) {
                    sub_140324820(v84) /* likely */;
                    local_98 = 0;
                    v84 = 0;
                }
                if (v97 == 0) {
                    *(uint64_u *)local_d8 = v84;
                    *(uint32_u *)&local_d8[8] = 4;
                    *(uint32_u *)&local_d8[12] = 4;
                    v98 = (void *)sub_140324c10(0, 8, 8) /* likely */;
                    *(uint64_u *)v98 = 0x4400450055;
                    v99 = _wcsnicmp(*(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v98, 3) /* likely */;
                    *(uint64_u *)&local_d8[8] = 0;
                    if (v98 != NULL) {
                        sub_140324820(v98) /* likely */;
                        *(uint64_u *)local_d8 = v84;
                    }
                    if ((uint32_t)v99 != 0) {
                        v100 = *(uint32_u *)local_100;
                        v101 = local_108;
                    } else {
                        v102 = *(uint32_u *)local_100;
                        v103 = v102 == 0;
                        v104 = v103 ? 0xfffffffa : v102 - 7;
                        v105 = (void *)local_108;
                        v106 = v102 != 0;
                        v107 = v106 ? v105 : (void *)&g_141a682c0;
                        v108 = v102 - 1;
                        if (v106) {
                            v109 = (uint32_t)v108;
                        } else {
                            v109 = (uint32_t)v84;
                        }
                        v110 = v103 ? (uint32_t)v84 : (uint32_t)v108;
                        if (v104 > -1) {
                            v111 = v104 < v110 ? v104 : v110;
                        } else {
                            v111 = v84;
                        }
                        v112 = v107 + (((int32_t)v109 - (int64_t)v111) << 1);
                        if (v112 == NULL || *(uint16_u *)v112 == 0) {
                            v100 = 0;
                        } else {
                            v100 = (uint32_t)(wcslen(v112, (uint32_t)v104, v107, v109) /* likely */ + 1);
                        }
                        local_c8 = 0;
                        *(uint32_u *)local_c0 = v100;
                        *(uint32_u *)&local_c0[4] = v100;
                        if ((int32_t)v100 < 1) {
                            v101 = 0;
                        } else {
                            v101 = sub_140324c10(0, (uint32_t)(v100 << 1), 8) /* likely */;
                            local_c8 = v101;
                            v105 = (void *)local_108;
                        }
                        if ((uint32_t)v100 != 0) {
                            memcpy(v101, v112, (int64_t)(int32_t)v100 << 1) /* likely */;
                            v105 = (void *)local_108;
                        }
                        if (v105 != NULL) {
                            sub_140324820(v105) /* likely */;
                        }
                        local_108 = v101;
                        local_c8 = 0;
                        *(uint32_u *)local_100 = v100;
                        *(uint32_u *)&local_100[4] = v100;
                        *(uint64_u *)local_c0 = 0;
                        v84 = 0;
                        v85 = *(uint32_u *)shadow_0;
                    }
                } else {
                    v113 = *(uint32_u *)local_100;
                    v114 = v113 == 0;
                    v115 = v114 ? 0xfffffffb : v113 - 6;
                    v116 = (void *)local_108;
                    v117 = v113 != 0;
                    v118 = v117 ? v116 : (void *)&g_141a682c0;
                    v119 = v113 - 1;
                    if (v117) {
                        v120 = (uint32_t)v119;
                    } else {
                        v120 = (uint32_t)v84;
                    }
                    v121 = v114 ? (uint32_t)v84 : (uint32_t)v119;
                    if (v115 > -1) {
                        v122 = v115 < v121 ? v115 : v121;
                    } else {
                        v122 = v84;
                    }
                    v123 = v118 + (((int32_t)v120 - (int64_t)v122) << 1);
                    if (v123 == NULL || *(uint16_u *)v123 == 0) {
                        v100 = 0;
                    } else {
                        v100 = (uint32_t)(wcslen(v123, (uint32_t)v115, v118, v120) /* likely */ + 1);
                    }
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = v100;
                    *(uint32_u *)&local_b0[4] = v100;
                    if ((int32_t)v100 < 1) {
                        v101 = 0;
                    } else {
                        v101 = sub_140324c10(0, (uint32_t)(v100 << 1), 8) /* likely */;
                        local_b8 = v101;
                        v116 = (void *)local_108;
                    }
                    if ((uint32_t)v100 != 0) {
                        memcpy(v101, v123, (int64_t)(int32_t)v100 << 1) /* likely */;
                        v116 = (void *)local_108;
                    }
                    if (v116 != NULL) {
                        sub_140324820(v116) /* likely */;
                    }
                    local_108 = v101;
                    local_b8 = 0;
                    *(uint32_u *)local_100 = v100;
                    *(uint32_u *)&local_100[4] = v100;
                    *(uint64_u *)local_b0 = 0;
                    v84 = 0;
                    v85 = *(uint32_u *)shadow_0;
                }
                if ((uint32_t)_wcsicmp(v87 != 0 ? v89 : (uint64_t)&g_141a682c0, (uint32_t)v100 != 0 ? v101 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                    v124 = local_80 + 204;
                    *(uint32_u *)v124 = *(uint32_u *)v124 | 0x180;
                    *(uint64_u *)local_100 = 0;
                    v125 = local_108;
                    if (v125 != 0) {
                        sub_140324820(v125) /* likely */;
                        local_108 = v84;
                    }
                    *(uint64_u *)local_a0 = 0;
                    if (v89 == 0) break;
                    sub_140324820(v89) /* likely */;
                    local_a8 = v84;
                    break;
                }
                *(uint64_u *)local_100 = 0;
                v126 = local_108;
                if (v126 != 0) {
                    sub_140324820(v126) /* likely */;
                    local_108 = v84;
                }
                *(uint64_u *)local_a0 = 0;
                if (v89 != 0) {
                    sub_140324820(v89) /* likely */;
                    local_a8 = v84;
                }
                v127 = v85 + 1;
                *(uint32_u *)shadow_0 = v127;
                if (v127 >= *(int32_u *)local_e0) break;
                v81 = v81 + 16;
                v83 = (struct s_1403c4d90_0 *)local_88;
                v85 = v127;
            }
            v80 = shadow_2;
            v48 = (struct s_14094d370_39 *)shadow_3;
            v81 = v84;
        continue_b164:
            v128 = shadow_1 + 1;
            shadow_1 = v128;
            v80 = v80 + 8;
            shadow_2 = v80;
        } while (v128 < (int32_t)v48->f0x488_32);
    }
    v129 = *(uint32_u *)local_e0;
    if (v129 >= 1) {
        v130 = 0;
        v131 = v129;
        do {
            v132 = v130 + local_e8;
            *(uint64_u *)(v132 + 8) = 0;
            v133 = *(uint64_u *)v132;
            if (v133 != 0) {
                sub_140324820(v133) /* likely */;
                *(uint64_u *)v132 = 0;
            }
            v130 = v130 + 16;
            v131 = v131 - 1;
        } while (v131 != 0);
    }
    *(uint64_u *)local_e0 = 0;
    v134 = local_e8;
    if (v134 != 0) {
        sub_140324820(v134) /* likely */;
    }
    sub_14073bb90(v48);
    return;
}
