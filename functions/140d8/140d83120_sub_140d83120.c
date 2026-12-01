/* sub_140d83120 @ 0x140d83120
 * 4476 bytes, 215 blocks, 1151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4410
 * calls:
 *   0x140d831e7 EOS_Presence_CopyPresence (import)
 *   0x140d83203 sub_140312940
 *   0x140d83217 sub_140312940
 *   0x140d8322b sub_140312940
 *   0x140d8324b strlen (import)
 *   0x140d83260 sub_1402d3060
 *   0x140d8326c atexit
 *   0x140d83280 sub_140d6d060
 *   0x140d832c1 sub_1402d86e0
 *   0x140d83309 sub_140334f40
 *   0x140d83378 sub_140324c10
 *   0x140d83430 _wcsicmp (import)
 *   0x140d8346d strncpy (import)
 *   0x140d83486 sub_140312940
 *   0x140d834b7 sub_140324c10
 *   0x140d834e0 memcpy (import)
 *   0x140d834f8 sub_140324820
 *   0x140d8351e sub_140324c10
 *   0x140d83575 _wcsicmp (import)
 *   0x140d8359a sub_1402e5e20
 *   0x140d835b6 sub_1402d7bd0
 *   0x140d835d2 sub_140324c10
 *   0x140d83608 sub_140324c10
 *   0x140d83626 memcpy (import)
 *   0x140d8363c sub_140324820
 *   0x140d83661 sub_140324c10
 *   0x140d83715 sub_140324c10
 *   0x140d83740 memcpy (import)
 *   0x140d83759 _wcsicmp (import)
 *   0x140d8377f sub_1402e5e20
 *   0x140d8379f sub_1402d7bd0
 *   0x140d837c5 sub_140324c10
 *   0x140d8381c sub_140324c10
 *   0x140d83847 memcpy (import)
 *   0x140d8387e sub_140324c10
 *   0x140d8389c memcpy (import)
 *   0x140d838b2 sub_140324820
 *   0x140d838dd sub_140324c10
 *   0x140d83929 _wcsicmp (import)
 *   0x140d8395c sub_1402d7bd0
 *   0x140d8397b sub_140324c10
 *   0x140d839ae sub_140324c10
 *   0x140d839ca memcpy (import)
 *   0x140d839e6 sub_1402d7bd0
 *   0x140d83a03 sub_140324c10
 *   0x140d83a34 sub_140324c10
 *   0x140d83a52 memcpy (import)
 *   0x140d83a68 sub_140324820
 *   0x140d83ab1 strlen (import)
 *   0x140d83b05 sub_140324c10
 *   0x140d83b30 memcpy (import)
 *   0x140d83b5f sub_140324c10
 *   0x140d83b7c lstrlenA (import)
 *   0x140d83bb5 sub_14038f5c0
 *   0x140d83bd1 MultiByteToWideChar (import)
 *   0x140d83bf6 memcpy (import)
 *   0x140d83c1f sub_14038f780
 *   0x140d83c37 strlen (import)
 *   0x140d83c65 sub_140324c10
 *   0x140d83c82 lstrlenA (import)
 *   0x140d83cbb sub_14038f5c0
 *   0x140d83cd7 MultiByteToWideChar (import)
 *   0x140d83cff memcpy (import)
 *   0x140d83d26 sub_14038f780
 *   0x140d83d60 _wcsicmp (import)
 *   0x140d83d8e sub_1402d7bd0
 *   0x140d83dae sub_140324c10
 *   0x140d83de3 sub_140324c10
 *   0x140d83dff memcpy (import)
 *   0x140d83e1b sub_1402d7bd0
 *   0x140d83e3b sub_140324c10
 *   0x140d83e6f sub_140324c10
 *   0x140d83e8f memcpy (import)
 *   0x140d83ee0 sub_140324c10
 *   0x140d83f07 memcpy (import)
 *   0x140d83f23 _wcsicmp (import)
 *   0x140d83f42 _wcsicmp (import)
 *   0x140d83f71 sub_140324820
 *   0x140d83f8a sub_140324820
 *   0x140d84009 sub_1402d3fe0
 *   0x140d8408b sub_1402d3fe0
 *   0x140d840c8 (indirect)
 *   0x140d840e6 sub_140324820
 *   0x140d84103 sub_140324820
 *   0x140d8411b sub_1402d86e0
 *   0x140d8412d EOS_Presence_Info_Release (import)
 *   0x140d84145 sub_140324820
 *   0x140d84161 sub_140324820
 *   0x140d8417e sub_140324820
 *   0x140d8419b sub_140324820
 *   0x140d841a8 EOS_EResult_ToString (import)
 *   0x140d841b9 lstrlenA (import)
 *   0x140d841f1 sub_14038f5c0
 *   0x140d8420d MultiByteToWideChar (import)
 *   0x140d84245 sub_140396550
 *   0x140d8426d sub_14038f780
 *   0x140d8427c __security_check_cookie
 * structure: 111 ifs, 0 switches, 7 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141e25ca8 u"bIsJoinable"
 *   0x141e25cd0 u"Failed to copy presence data with error code (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e25cc0 g_141e25cc0 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ef30 g_14250ef30 arg
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 *   0x14250f998 g_14250f998 read 8
 *   0x14250fa20 g_14250fa20 arg
 *   0x14250fa80 g_14250fa80 stored
 *   0x14250fa90 g_14250fa90 stored
 *   0x14250faa8 g_14250faa8 read 4
 *   0x14250fe40 g_14250fe40 read|arg 8
 *   0x14250fe48 g_14250fe48 read 4
 *   0x14250fe50 g_14250fe50 read|write 4
 * interface:
 *   signature: void sub_140d83120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d67490_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d83120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[56];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_0) == 188, "");

struct s_140d83120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_32) == 24, "");

struct s_140d83120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_33) == 32, "");

struct s_140d83120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_34) == 40, "");

struct s_140d83120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_35) == 28, "");

struct s_140d83120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_36) == 112, "");

struct s_140d83120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140d83120_41 * */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[62];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_37) == 272, "");

struct s_140d83120_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_38) == 8, "");

struct s_140d83120_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_39) == 48, "");

struct s_140d83120_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_40) == 20, "");

struct s_140d83120_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_41) == 12, "");

struct s_140d83120_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_42) == 16, "");

struct s_140d83120_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_43) == 30, "");

struct s_140d83120_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d83120_46 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_44) == 16, "");

struct s_140d83120_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_45) == 18, "");

struct s_140d83120_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_46) == 12, "");

struct s_140d83120_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83120_47) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d83120 sub_140d83120 (4476 bytes)
// likely: that there is no result (heuristic)
void sub_140d83120(struct s_140d83120_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v7, v18, v20, v29, v33, v41, v43, v47, v48, v49, v50, v51, v54, v57, v63, v65, v69,
        v70, v71, v72, v73, v76, v79, v84, v86, v90, v91, v92, v93, v94, v99, v100, v101, v102, v103,
        v106, v109, v134, v139, v140, v141, v142, v143, v148, v149, v150, v151, v152, v157, v159;
    uint64_t v3, v4, v11, v12, v17, v21, v22, v24, v30, v31, v34, v37, v40, v42, v45, v46, v52, v53, v56,
        v60, v62, v64, v67, v68, v74, v75, v78, v82, v83, v85, v88, v89, v95, v96, v98, v104, v105, v108,
        v111, v112, v115, v117, v118, v124, v126, v127, v132, v133, v135, v137, v138, v144, v145, v147,
        v153, v154, v156, v161, v162, v163, v164, v165, v166;
    uint32_t v5, v9, v10, v13, v14, v16, v25, v26, v27, v28, v32, v119, v120, v128, v129, v158;
    void *v6, *v8, *v15, *v19, *v44, *v55, *v66, *v77, *v87, *v97, *v107, *v113, *v121, *v122, *v130,
        *v136, *v146, *v155, *v160;
    struct s_140d83120_37 *v23;
    struct s_140d83120_40 *v35;
    struct s_140d83120_41 *v36, *v59, *v131;
    struct s_140d83120_42 *v38, *v39;
    struct s_140d83120_43 *v58;
    struct s_140d83120_44 *v61;
    struct s_140d83120_45 *v80;
    struct s_140d83120_46 *v81;
    struct s_140d83120_47 *v110;
    bool v114, v116, v123, v125;
    uint64_t local_628;
    uint64_t local_620;
    uint64_t local_618;
    uint8_t local_610[8];
    uint8_t local_608[8];
    uint64_t local_600;
    uint8_t local_5f8[8];
    uint64_t local_5f0;
    uint8_t local_5e8[8];
    uint64_t local_5e0;
    uint8_t local_5d8[8];
    uint64_t local_5d0;
    uint8_t local_5c8[8];
    uint64_t local_5c0;
    uint8_t local_5b8[8];
    uint32_t local_5b0;
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint8_t local_598[8];
    uint64_t local_590;
    uint8_t local_588[8];
    uint64_t local_580;
    uint8_t local_578[8];
    uint64_t local_570;
    uint32_t local_568;
    uint32_t local_564;
    uint64_t local_560;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint64_t local_538;
    uint128_t local_530;
    uint128_t local_520;
    uint64_t local_510;
    uint64_t local_508;
    uint8_t local_500[16];
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint8_t local_4c8[48];
    uint8_t local_498[16];
    uint8_t local_488[8];
    uint8_t local_478[256];
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[254];
    uint8_t local_4a;

    local_4f0 = (uint64_t)a1;
    local_628 = 0;
    local_4e8 = 3;
    v1 = a1->f0xb8_32;
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_14250f3c0;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v4) + ((((int64_t)v2 - 1) & v1) << 2));
        if (v5 == -1) {
            v3 = 0;
        } else {
            v6 = *(ptr_u *)&g_14250f380;
            v7 = v5;
            for (;;) {
                v8 = v6 + (int64_t)v7 * 24;
                if (*(uint32_u *)v8 == (uint32_t)v1) break;
                v9 = *(uint32_u *)(v8 + 16);
                if (v9 == -1) {
                    v3 = 0;
                    goto L_b6;
                }
                v7 = v9;
            }
            if (v8 == NULL) {
                v3 = 0;
            } else {
                v3 = *(uint64_u *)(v8 + 8);
            }
        }
    }
L_b6:
    local_4e0 = v3;
    local_4d8 = a2;
    v10 = (uint32_t)EOS_Presence_CopyPresence(a1->f0x78_64, &local_4e8, &local_628) /* likely */;
    if (v10 != 0) {
        v11 = EOS_EResult_ToString(v10) /* likely */;
        if (v11 == 0) {
            local_158 = 0;
            v12 = 0;
        } else {
            v13 = (uint32_t)lstrlenA(v11) /* likely */;
            v14 = v13 + 1;
            if (v14 < 129) {
                v12 = (uint64_t)local_258;
            } else {
                v12 = sub_14038f5c0(mulhi_u64((uint64_t)v14 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v14 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v11, v13, v12, v14) /* likely */;
            *(uint16_u *)(v12 + ((uint64_t)v13 << 1)) = 0;
            local_158 = v12;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to copy presence data with error code (%s)", v12) /* likely */;
        v15 = (void *)local_158;
        if (v15 != NULL) {
            *(uint16_u *)v15 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
    } else {
        sub_140312940(&local_618, *(uint64_u *)(local_628 + 16));
        sub_140312940(&local_5f0, *(uint64_u *)(local_628 + 24));
        sub_140312940(&local_600, *(uint64_u *)(local_628 + 32));
        v16 = *(uint32_u *)&g_14250fe50;
        if (((uint8_t)v16 & 1) == 0) {
            *(uint32_u *)&g_14250fe50 = v16 | 1;
            v17 = strlen(&g_14250ef30) /* likely */;
            sub_1402d3060(&g_14250fe40, (uint32_t)v17, &g_14250ef30);
            atexit(sub_141a48cd0);
        }
        sub_140d6d060(&g_14250fa20, &local_548, a2);
        local_570 = (uint64_t)&g_14250fa80;
        local_568 = 0;
        local_564 = 1;
        local_560 = (uint64_t)&g_14250fa90;
        local_558 = 0xffffffff;
        local_554 = 0;
        local_550 = 0;
        if (*(uint32_u *)&g_14250faa8 == 0) {
            v18 = 0;
        } else {
            sub_1402d86e0(&local_568);
            v18 = local_554;
        }
        for (;;) {
            if (v18 < 0 || v18 >= *(int32_u *)(local_560 + 24)) break;
            v19 = (void *)(*(uint64_u *)(*(uint64_u *)local_570 + (int64_t)v18 * 24 + 8) + 104);
            sub_140334f40(v19, &local_5b0, &local_548);
            v20 = local_5b0;
            if (v20 == -1) goto continue_b195;
            v21 = ((int64_t)v20 << 5) + *(uint64_u *)v19;
            v22 = v21 == 0 ? 0 : v21 + 16;
            if (v22 == 0) goto continue_b195;
            v23 = *(ptr_u *)v22;
            if (v23 == NULL) goto continue_b195;
            v23->f0x10c_32 = v23->f0x10c_32 & 0xfffffffe;
            v23->f0x10c_32 = v23->f0x10c_32 & 0xfffffffb;
            v23->f0x108_8 = 0;
            v23->f0x100_32 = 0;
            if (v23->f0x104_32 != 0) {
                v23->f0x104_32 = 0;
                v24 = v23->f0xf8_64;
                if (v24 != 0) {
                    v23->f0xf8_64 = sub_140324c10(v24, 0, 8) /* likely */;
                }
            }
            v25 = *(uint32_u *)(local_628 + 4);
            if (v25 != 0) {
                if (v25 == 1) {
                    v23->f0x108_8 = 1;
                    v23->f0x10c_32 = v23->f0x10c_32 | 1;
                } else if (v25 == 2 || v25 == 3) {
                    v23->f0x108_8 = 2;
                } else if (v25 == 4) {
                    v23->f0x108_8 = 3;
                } else {
                    v23->f0x108_8 = 0;
                }
            }
            v26 = v23->f0x10c_32;
            if (((uint8_t)v26 & 1) != 0) {
                v27 = *(uint32_u *)local_610;
                v23->f0x10c_32 = ((uint32_t)-(int32_t)((v27 == 0 ? 0 : v27 - 1) != 0) & 2) | (v26 & 0xfffffffd);
                v28 = (uint32_t)_wcsicmp(*(uint32_u *)local_610 != 0 ? local_618 : (uint64_t)&g_141a682c0, *(uint32_u *)&g_14250fe48 != 0 ? *(uint64_u *)&g_14250fe40 : (uint64_t)&g_141a682c0) /* likely */;
                v23->f0x10c_32 = (v28 == 0 ? (uint32_t)4 : 0) | (v23->f0x10c_32 & 0xfffffffb);
                if (v28 == 0) {
                    strncpy(local_148, *(uint64_u *)(local_628 + 40), 254) /* likely */;
                    local_4a = 0;
                    sub_140312940(&local_5e0, local_148);
                    if ((void *)&v23->f0xf8_64 != &local_5e0) {
                        v29 = *(uint32_u *)local_5d8;
                        v23->f0x104_32 = v29;
                        v23->f0x100_32 = v29;
                        v30 = v23->f0xf8_64;
                        if (v30 != 0 || v29 >= 1) {
                            v31 = sub_140324c10(v30, (uint32_t)(v29 << 1), 8) /* likely */;
                            v23->f0xf8_64 = v31;
                            v32 = *(uint32_u *)local_5d8;
                        } else {
                            v32 = v29;
                            v31 = 0;
                        }
                        v33 = v23->f0x100_32;
                        if (v33 != 0) {
                            memcpy(v31, v32 != 0 ? local_5e0 : (uint64_t)&g_141a682c0, (int64_t)v33 << 1) /* likely */;
                        }
                    }
                    *(uint64_u *)local_5d8 = 0;
                    v34 = local_5e0;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        local_5e0 = 0;
                    }
                }
            }
            local_5a0 = 0;
            *(uint32_u *)local_598 = 10;
            *(uint32_u *)&local_598[4] = 10;
            v35 = (struct s_140d83120_40 *)sub_140324c10(0, 20, 8) /* likely */;
            local_5a0 = (uint64_t)v35;
            *(uint64_u *)v35 = 0x64006f00720050;
            *(uint64_u *)((void *)v35 + 8) = 0x49007400630075;
            v35->f0x10_32 = 100;
            *(ptr_u *)local_608 = (void *)v23 + 88;
            v36 = (struct s_140d83120_41 *)v23->f0x58_64;
            v37 = ((int64_t)(int32_t)v23->f0x60_32 << 4) + (uint64_t)v36;
            if ((uint64_t)v36 >= v37) {
                v38 = (void *)v23 + 104;
                v39 = (void *)v23 + 104;
            } else {
                do {
                    if (v36->f0x8_32 == 0) {
                        v40 = (uint64_t)&g_141a682c0;
                    } else {
                        v40 = v36->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v40, v35) /* likely */ != 0) goto continue_140d83583;
                    v41 = (uint32_t)(((uint64_t)v36 - v23->f0x58_64) >> 4);
                    if (v41 == -1) {
                        v38 = (void *)v23 + 104;
                        v39 = (void *)v23 + 104;
                        goto L_b49;
                    }
                    v42 = v23->f0x68_64 + ((int64_t)v41 << 4);
                    if (v42 != (uint64_t)&local_618) {
                        v43 = *(uint32_u *)local_610;
                        *(uint32_u *)(v42 + 12) = v43;
                        v44 = (void *)(v42 + 8);
                        *(uint32_u *)v44 = v43;
                        v45 = *(uint64_u *)v42;
                        if (v45 != 0 || v43 >= 1) {
                            v46 = sub_140324c10(v45, (uint32_t)(v43 << 1), 8) /* likely */;
                            *(uint64_u *)v42 = v46;
                        } else {
                            v46 = 0;
                        }
                        v47 = *(uint32_u *)v44;
                        if (v47 != 0) {
                            memcpy(v46, *(uint32_u *)local_610 != 0 ? local_618 : (uint64_t)&g_141a682c0, (int64_t)v47 << 1) /* likely */;
                        }
                    }
                    v39 = (void *)v23 + 104;
                    goto L_b57;
                continue_140d83583:
                    v36 = (void *)v36 + 16;
                } while ((uint64_t)v36 < v37);
                v38 = (void *)v23 + 104;
                v39 = (void *)v23 + 104;
            }
        L_b49:
            sub_1402e5e20((void *)v23 + 88, &local_5a0);
            v48 = v38->f0x8_32;
            v49 = v48 + 1;
            v38->f0x8_32 = v49;
            v50 = v38->f0xc_32;
            if (v49 > v50) {
                v51 = (uint32_t)sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 16);
                v38->f0xc_32 = v51;
                v52 = v38->f0x0_64;
                if (v52 != 0 || v51 >= 1) {
                    v38->f0x0_64 = sub_140324c10(v52, (uint32_t)(v51 << 4), 8) /* likely */;
                }
            }
            v53 = v38->f0x0_64 + ((int64_t)v48 << 4);
            local_620 = v53;
            v54 = *(uint32_u *)local_610;
            *(uint64_u *)v53 = 0;
            v55 = (void *)(v53 + 8);
            *(uint32_u *)v55 = v54;
            *(uint32_u *)(v53 + 12) = v54;
            if (v54 < 1) {
                v56 = 0;
            } else {
                v56 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
                *(uint64_u *)v53 = v56;
            }
            v57 = *(uint32_u *)v55;
            if (v57 != 0) {
                memcpy(v56, local_618, (int64_t)v57 << 1) /* likely */;
            }
        L_b57:
            *(uint64_u *)local_598 = 0;
            if (v35 != NULL) {
                sub_140324820(v35) /* likely */;
                local_5a0 = 0;
            }
            local_590 = 0;
            *(uint32_u *)local_588 = 15;
            *(uint32_u *)&local_588[4] = 15;
            v58 = (struct s_140d83120_43 *)sub_140324c10(0, 30, 8) /* likely */;
            local_590 = (uint64_t)v58;
            *(uint64_u *)v58 = 0x64006f00720050;
            *(uint64_u *)((void *)v58 + 8) = 0x56007400630075;
            v58->f0x10_64 = 0x69007300720065;
            v58->f0x18_32 = 0x6e006f;
            v58->f0x1c_16 = 0;
            v59 = (struct s_140d83120_41 *)v23->f0x58_64;
            v60 = ((int64_t)(int32_t)v23->f0x60_32 << 4) + (uint64_t)v59;
            if ((uint64_t)v59 >= v60) {
                v61 = *(ptr_u *)local_608;
            } else {
                do {
                    if (v59->f0x8_32 == 0) {
                        v62 = (uint64_t)&g_141a682c0;
                    } else {
                        v62 = v59->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v62, v58) /* likely */ != 0) goto continue_140d83763;
                    v61 = *(ptr_u *)local_608;
                    v63 = (uint32_t)(((uint64_t)v59 - v61->f0x0_64) >> 4);
                    if (v63 == -1) goto L_b74;
                    v64 = ((int64_t)v63 << 4) + v39->f0x0_64;
                    if (v64 != (uint64_t)&local_5f0) {
                        v65 = *(uint32_u *)local_5e8;
                        *(uint32_u *)(v64 + 12) = v65;
                        v66 = (void *)(v64 + 8);
                        *(uint32_u *)v66 = v65;
                        v67 = *(uint64_u *)v64;
                        if (v67 != 0 || v65 >= 1) {
                            v68 = sub_140324c10(v67, (uint32_t)(v65 << 1), 8) /* likely */;
                            *(uint64_u *)v64 = v68;
                        } else {
                            v68 = 0;
                        }
                        v69 = *(uint32_u *)v66;
                        if (v69 != 0) {
                            memcpy(v68, *(uint32_u *)local_5e8 != 0 ? local_5f0 : (uint64_t)&g_141a682c0, (int64_t)v69 << 1) /* likely */;
                        }
                    }
                    goto L_b91;
                continue_140d83763:
                    v59 = (void *)v59 + 16;
                } while ((uint64_t)v59 < v60);
                v61 = *(ptr_u *)local_608;
            }
        L_b74:
            sub_1402e5e20(v61, &local_590);
            v70 = v39->f0x8_32;
            v71 = v70 + 1;
            v39->f0x8_32 = v71;
            v72 = v39->f0xc_32;
            if (v71 > v72) {
                v73 = (uint32_t)sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 16);
                v39->f0xc_32 = v73;
                v74 = v39->f0x0_64;
                if (v74 != 0 || v73 >= 1) {
                    v39->f0x0_64 = sub_140324c10(v74, (uint32_t)(v73 << 4), 8) /* likely */;
                }
            }
            v75 = ((int64_t)v70 << 4) + v39->f0x0_64;
            local_620 = v75;
            v76 = *(uint32_u *)local_5e8;
            *(uint64_u *)v75 = 0;
            v77 = (void *)(v75 + 8);
            *(uint32_u *)v77 = v76;
            *(uint32_u *)(v75 + 12) = v76;
            if (v76 < 1) {
                v78 = 0;
            } else {
                v78 = sub_140324c10(0, (uint32_t)(v76 << 1), 8) /* likely */;
                *(uint64_u *)v75 = v78;
            }
            v79 = *(uint32_u *)v77;
            if (v79 != 0) {
                memcpy(v78, local_5f0, (int64_t)v79 << 1) /* likely */;
            }
        L_b91:
            *(uint64_u *)local_588 = 0;
            if (v58 != NULL) {
                sub_140324820(v58) /* likely */;
                local_590 = 0;
            }
            local_580 = 0;
            *(uint32_u *)local_578 = 9;
            *(uint32_u *)&local_578[4] = 9;
            v80 = (struct s_140d83120_45 *)sub_140324c10(0, 18, 8) /* likely */;
            local_580 = (uint64_t)v80;
            *(uint64_u *)v80 = 0x740061006c0050;
            *(uint64_u *)((void *)v80 + 8) = 0x6d0072006f0066;
            v80->f0x10_16 = 0;
            v81 = (struct s_140d83120_46 *)v61->f0x0_64;
            v82 = ((int64_t)(int32_t)v61->f0x8_32 << 4) + (uint64_t)v81;
            while ((uint64_t)v81 < v82) {
                if (v81->f0x8_32 == 0) {
                    v83 = (uint64_t)&g_141a682c0;
                } else {
                    v83 = v81->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v83, v80) /* likely */ != 0) goto continue_140d83937;
                v84 = (uint32_t)(((uint64_t)v81 - v61->f0x0_64) >> 4);
                if (v84 == -1) break;
                v85 = ((int64_t)v84 << 4) + v39->f0x0_64;
                if (v85 != (uint64_t)&local_600) {
                    v86 = *(uint32_u *)local_5f8;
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
                    if (v90 != 0) {
                        memcpy(v89, *(uint32_u *)local_5f8 != 0 ? local_600 : (uint64_t)&g_141a682c0, (int64_t)v90 << 1) /* likely */;
                    }
                }
                goto L_b113;
            continue_140d83937:
                v81 = (void *)v81 + 16;
            }
            v91 = v61->f0x8_32;
            v92 = v91 + 1;
            v61->f0x8_32 = v92;
            v93 = v61->f0xc_32;
            if (v92 > v93) {
                v94 = (uint32_t)sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 16);
                v61->f0xc_32 = v94;
                v95 = v61->f0x0_64;
                if (v95 != 0 || v94 >= 1) {
                    v61->f0x0_64 = sub_140324c10(v95, (uint32_t)(v94 << 4), 8) /* likely */;
                }
            }
            v96 = ((int64_t)v91 << 4) + v61->f0x0_64;
            local_620 = v96;
            *(uint64_u *)v96 = 0;
            v97 = (void *)(v96 + 8);
            *(uint32_u *)v97 = 9;
            *(uint32_u *)(v96 + 12) = 9;
            v98 = sub_140324c10(0, 18, 8) /* likely */;
            *(uint64_u *)v96 = v98;
            v99 = *(uint32_u *)v97;
            if (v99 != 0) {
                memcpy(v98, v80, (int64_t)v99 << 1) /* likely */;
            }
            v100 = v23->f0x70_32;
            v101 = v100 + 1;
            v23->f0x70_32 = v101;
            v102 = v23->f0x74_32;
            if (v101 > v102) {
                v103 = (uint32_t)sub_1402d7bd0((uint32_t)v101, (uint32_t)v102, 16);
                v23->f0x74_32 = v103;
                v104 = v23->f0x68_64;
                if (v104 != 0 || v103 >= 1) {
                    v23->f0x68_64 = sub_140324c10(v104, (uint32_t)(v103 << 4), 8) /* likely */;
                }
            }
            v105 = ((int64_t)v100 << 4) + v23->f0x68_64;
            local_620 = v105;
            v106 = *(uint32_u *)local_5f8;
            *(uint64_u *)v105 = 0;
            v107 = (void *)(v105 + 8);
            *(uint32_u *)v107 = v106;
            *(uint32_u *)(v105 + 12) = v106;
            if (v106 < 1) {
                v108 = 0;
            } else {
                v108 = sub_140324c10(0, (uint32_t)(v106 << 1), 8) /* likely */;
                *(uint64_u *)v105 = v108;
            }
            v109 = *(uint32_u *)v107;
            if (v109 != 0) {
                memcpy(v108, local_600, (int64_t)v109 << 1) /* likely */;
            }
        L_b113:
            *(uint64_u *)local_578 = 0;
            if (v80 != NULL) {
                sub_140324820(v80) /* likely */;
                local_580 = 0;
            }
            *(uint32_u *)local_608 = 0;
            v110 = (struct s_140d83120_47 *)local_628;
            if ((int32_t)v110->f0x30_32 >= 1) {
                local_620 = 0;
                v111 = 0;
                do {
                    v112 = v110->f0x38_64 + v111;
                    v113 = *(ptr_u *)(v112 + 8);
                    v114 = v113 == NULL;
                    if (v114 || *(uint8_t *)v113 == 0) {
                        v115 = 0;
                    } else {
                        v115 = strlen(v113, v111) /* likely */ + 1;
                    }
                    local_5c0 = 0;
                    *(uint32_u *)local_5b8 = v115;
                    *(uint32_u *)&local_5b8[4] = v115;
                    v116 = (int32_t)v115 < 1;
                    if (v116) {
                        v117 = 0;
                    } else {
                        v117 = sub_140324c10(0, (uint32_t)(v115 << 1), 8) /* likely */;
                        local_5c0 = v117;
                    }
                    if ((uint32_t)v115 != 0) {
                        if (v114) {
                            v118 = 0;
                        } else {
                            v119 = (uint32_t)lstrlenA(v113) /* likely */;
                            v120 = v119 + 1;
                            if (v120 < 129) {
                                v118 = (uint64_t)local_478;
                            } else {
                                v118 = sub_14038f5c0(mulhi_u64((uint64_t)v120 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v120 << 2) /* likely */;
                            }
                            MultiByteToWideChar(0, 0, v113, v119, v118, v120) /* likely */;
                            *(uint16_u *)(v118 + ((uint64_t)v119 << 1)) = 0;
                            v117 = local_5c0;
                        }
                        local_378 = v118;
                        memcpy(v117, v118, (int64_t)(int32_t)v115 << 1) /* likely */;
                        v121 = (void *)local_378;
                        if (v121 != NULL) {
                            *(uint16_u *)v121 = 0;
                            if (local_378 != (uint64_t)local_478) {
                                sub_14038f780();
                            }
                        }
                    }
                    v122 = *(ptr_u *)(v112 + 16);
                    v123 = v122 == NULL;
                    if (v123 || *(uint8_t *)v122 == 0) {
                        v124 = 0;
                    } else {
                        v124 = strlen(v122) /* likely */ + 1;
                    }
                    local_5d0 = 0;
                    *(uint32_u *)local_5c8 = v124;
                    *(uint32_u *)&local_5c8[4] = v124;
                    v125 = (int32_t)v124 < 1;
                    if (v125) {
                        v126 = 0;
                    } else {
                        v126 = sub_140324c10(0, (uint32_t)(v124 << 1), 8) /* likely */;
                        local_5d0 = v126;
                    }
                    if ((uint32_t)v124 != 0) {
                        if (v123) {
                            v127 = 0;
                        } else {
                            v128 = (uint32_t)lstrlenA(v122) /* likely */;
                            v129 = v128 + 1;
                            if (v129 < 129) {
                                v127 = (uint64_t)local_368;
                            } else {
                                v127 = sub_14038f5c0(mulhi_u64((uint64_t)v129 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v129 << 2) /* likely */;
                            }
                            MultiByteToWideChar(0, 0, v122, v128, v127, v129) /* likely */;
                            *(uint16_u *)(v127 + ((uint64_t)v128 << 1)) = 0;
                            v126 = local_5d0;
                            v122 = NULL;
                            v117 = local_5c0;
                        }
                        local_268 = v127;
                        memcpy(v126, v127, (int64_t)(int32_t)v124 << 1) /* likely */;
                        v130 = (void *)local_268;
                        if (v130 != NULL) {
                            *(uint16_u *)v130 = (uint16_t)(uint64_t)v122;
                            if (local_268 != (uint64_t)local_368) {
                                sub_14038f780();
                            }
                        }
                    }
                    v131 = (struct s_140d83120_41 *)v23->f0x58_64;
                    v132 = ((int64_t)(int32_t)v23->f0x60_32 << 4) + (uint64_t)v131;
                    while ((uint64_t)v131 < v132) {
                        if (v131->f0x8_32 == 0) {
                            v133 = (uint64_t)&g_141a682c0;
                        } else {
                            v133 = v131->f0x0_64;
                        }
                        if ((uint32_t)_wcsicmp(v133, (uint32_t)v115 != 0 ? v117 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140d83d6e;
                        v134 = (uint32_t)(((uint64_t)v131 - v23->f0x58_64) >> 4);
                        if (v134 == -1) break;
                        v135 = ((int64_t)v134 << 4) + v23->f0x68_64;
                        if (v135 != (uint64_t)&local_5d0) {
                            *(uint32_u *)(v135 + 12) = v124;
                            v136 = (void *)(v135 + 8);
                            *(uint32_u *)v136 = v124;
                            v137 = *(uint64_u *)v135;
                            if (v137 != 0 || !v125) {
                                v138 = sub_140324c10(v137, (uint32_t)(v124 << 1), 8) /* likely */;
                                *(uint64_u *)v135 = v138;
                            } else {
                                v138 = 0;
                            }
                            v139 = *(uint32_u *)v136;
                            if (v139 != 0) {
                                memcpy(v138, (uint32_t)v124 != 0 ? v126 : (uint64_t)&g_141a682c0, (int64_t)v139 << 1) /* likely */;
                            }
                        }
                        goto L_b183;
                    continue_140d83d6e:
                        v131 = (void *)v131 + 16;
                    }
                    v140 = v23->f0x60_32;
                    v141 = v140 + 1;
                    v23->f0x60_32 = v141;
                    v142 = v23->f0x64_32;
                    if (v141 > v142) {
                        v143 = (uint32_t)sub_1402d7bd0((uint32_t)v141, (uint32_t)v142, 16);
                        v23->f0x64_32 = v143;
                        v144 = v23->f0x58_64;
                        if (v144 != 0 || v143 >= 1) {
                            v23->f0x58_64 = sub_140324c10(v144, (uint32_t)(v143 << 4), 8) /* likely */;
                        }
                    }
                    v145 = ((int64_t)v140 << 4) + v23->f0x58_64;
                    local_5a8 = v145;
                    *(uint64_u *)v145 = 0;
                    v146 = (void *)(v145 + 8);
                    *(uint32_u *)v146 = v115;
                    *(uint32_u *)(v145 + 12) = v115;
                    if (v116) {
                        v147 = 0;
                    } else {
                        v147 = sub_140324c10(0, (uint32_t)(v115 << 1), 8) /* likely */;
                        *(uint64_u *)v145 = v147;
                    }
                    v148 = *(uint32_u *)v146;
                    if (v148 != 0) {
                        memcpy(v147, v117, (int64_t)v148 << 1) /* likely */;
                    }
                    v149 = v23->f0x70_32;
                    v150 = v149 + 1;
                    v23->f0x70_32 = v150;
                    v151 = v23->f0x74_32;
                    if (v150 > v151) {
                        v152 = (uint32_t)sub_1402d7bd0((uint32_t)v150, (uint32_t)v151, 16);
                        v23->f0x74_32 = v152;
                        v153 = v23->f0x68_64;
                        if (v153 != 0 || v152 >= 1) {
                            v23->f0x68_64 = sub_140324c10(v153, (uint32_t)(v152 << 4), 8) /* likely */;
                        }
                    }
                    v154 = ((int64_t)v149 << 4) + v23->f0x68_64;
                    local_5a8 = v154;
                    *(uint64_u *)v154 = 0;
                    v155 = (void *)(v154 + 8);
                    *(uint32_u *)v155 = v124;
                    *(uint32_u *)(v154 + 12) = v124;
                    if (v125) {
                        v156 = 0;
                    } else {
                        v156 = sub_140324c10(0, (uint32_t)(v124 << 1), 8) /* likely */;
                        *(uint64_u *)v154 = v156;
                    }
                    v157 = *(uint32_u *)v155;
                    if (v157 != 0) {
                        memcpy(v156, v126, (int64_t)v157 << 1) /* likely */;
                    }
                L_b183:
                    if ((uint32_t)_wcsicmp((uint32_t)v115 != 0 ? v117 : (uint64_t)&g_141a682c0, u"bIsJoinable") /* likely */ == 0) {
                        v158 = (uint32_t)_wcsicmp((uint32_t)v124 != 0 ? v126 : (uint64_t)&g_141a682c0, &g_141e25cc0) /* likely */ == 0 ? (uint32_t)8 : 0;
                        v23->f0x10c_32 = v23->f0x10c_32 & 0xfffffff7;
                        v23->f0x10c_32 = v23->f0x10c_32 | v158;
                    }
                    *(uint64_u *)local_5c8 = 0;
                    if (v126 != 0) {
                        sub_140324820(v126) /* likely */;
                        local_5d0 = 0;
                    }
                    *(uint64_u *)local_5b8 = 0;
                    if (v117 != 0) {
                        sub_140324820(v117) /* likely */;
                        local_5c0 = 0;
                    }
                    v159 = *(uint32_u *)local_608 + 1;
                    *(uint32_u *)local_608 = v159;
                    v111 = local_620 + 24;
                    local_620 = v111;
                    v110 = (struct s_140d83120_47 *)local_628;
                } while (v159 < (int32_t)v110->f0x30_32);
            }
            local_5a8 = (uint64_t)&local_538;
            local_508 = 0;
            *(uint128_u *)local_500 = 0;
            local_538 = v23->f0x78_64;
            local_530 = *(uint128_u *)((void *)v23 + 128);
            local_520 = *(uint128_u *)((void *)v23 + 144);
            local_510 = v23->f0xa0_64;
            sub_1402d3fe0(&local_508, (void *)v23 + 168);
            *(uint8_t *)&local_500[8] = v23->f0xb8_8;
            *(uint8_t *)&local_500[9] = v23->f0xb9_8;
            local_5a8 = (uint64_t)&local_538;
            *(uint128_u *)local_4c8 = 0;
            *(uint128_u *)&local_4c8[16] = 0;
            *(uint128_u *)&local_4c8[32] = 0;
            *(uint128_u *)local_498 = 0;
            *(uint64_u *)local_488 = 0;
            *(uint64_u *)local_4c8 = local_538;
            *(uint128_u *)&local_4c8[8] = local_530;
            *(uint128_u *)&local_4c8[24] = local_520;
            *(uint64_u *)&local_4c8[40] = local_510;
            sub_1402d3fe0(local_498, &local_508);
            *(uint8_t *)local_488 = *(uint8_t *)&local_500[8];
            *(uint8_t *)&local_488[1] = *(uint8_t *)&local_500[9];
            v160 = (void *)local_4f0;
            VCALL(v160, 69)(v160, *(uint64_u *)&g_14250f998, v160 + 1960, local_4c8, 0) /* likely */;
            *(uint64_u *)&local_498[8] = 0;
            v161 = *(uint64_u *)local_498;
            if (v161 != 0) {
                sub_140324820(v161) /* likely */;
                *(uint64_u *)local_498 = 0;
            }
            *(uint64_u *)local_500 = 0;
            v162 = local_508;
            if (v162 != 0) {
                sub_140324820(v162) /* likely */;
            }
        continue_b195:
            local_558 = local_558 & ~local_564;
            sub_1402d86e0(&local_568);
            v18 = local_554;
        }
        EOS_Presence_Info_Release(local_628) /* likely */;
        local_540 = 0;
        v163 = local_548;
        if (v163 != 0) {
            sub_140324820(v163) /* likely */;
            local_548 = 0;
        }
        *(uint64_u *)local_5f8 = 0;
        v164 = local_600;
        if (v164 != 0) {
            sub_140324820(v164) /* likely */;
            local_600 = 0;
        }
        *(uint64_u *)local_5e8 = 0;
        v165 = local_5f0;
        if (v165 != 0) {
            sub_140324820(v165) /* likely */;
            local_5f0 = 0;
        }
        *(uint64_u *)local_610 = 0;
        v166 = local_618;
        if (v166 != 0) {
            sub_140324820(v166) /* likely */;
        }
    }
    return;
}
