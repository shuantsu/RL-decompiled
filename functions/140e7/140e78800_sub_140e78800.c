/* sub_140e78800 @ 0x140e78800
 * 3962 bytes, 220 blocks, 998 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8860, unwind sub_1419f88b0, unwind sub_1419f97b0, unwind sub_1419f9ae0, unwind sub_1419f9b10, unwind sub_1419f9b40, unwind sub_1419f9b70, unwind sub_1419f9bb0 (+2)
 * calls:
 *   0x140e7884a (indirect)
 *   0x140e78875 (indirect)
 *   0x140e788fc sub_1402d7bd0
 *   0x140e78924 sub_140324c10
 *   0x140e7895e (indirect)
 *   0x140e78984 sub_1402d7bd0
 *   0x140e789a9 sub_140324c10
 *   0x140e789c5 memset (import)
 *   0x140e789e8 (indirect)
 *   0x140e78a34 sub_1403963c0
 *   0x140e78a69 sub_1403a9c70
 *   0x140e78a7b (indirect)
 *   0x140e78aab (indirect)
 *   0x140e78aeb sub_1403a9c70
 *   0x140e78afd (indirect)
 *   0x140e78b56 sub_140324c10
 *   0x140e78b7d memcpy (import)
 *   0x140e78b89 atexit
 *   0x140e78ba2 sub_14053b0c0
 *   0x140e78bae sub_14053e3c0
 *   0x140e78bf8 sub_1408db2a0
 *   0x140e78c04 sub_1408ddd90
 *   0x140e78c51 sub_140324c10
 *   0x140e78c75 memcpy (import)
 *   0x140e78cad sub_140324c10
 *   0x140e78cce memcpy (import)
 *   0x140e78cdd sub_1403c4d50
 *   0x140e78d19 sub_140324c10
 *   0x140e78d3c memcpy (import)
 *   0x140e78d83 sub_140324820
 *   0x140e78da1 sub_140324820
 *   0x140e78dda sub_140324c10
 *   0x140e78dfb memcpy (import)
 *   0x140e78e0a sub_1403c4d50
 *   0x140e78e46 sub_140324c10
 *   0x140e78e69 memcpy (import)
 *   0x140e78eb0 sub_140324820
 *   0x140e78ec8 sub_140324820
 *   0x140e78ef4 sub_1403963c0
 *   0x140e78f1f (indirect)
 *   0x140e78f65 sub_140324c10
 *   0x140e78f8c memcpy (import)
 *   0x140e78f98 atexit
 *   0x140e78fb1 sub_14053b0c0
 *   0x140e78fbd sub_14053e3c0
 *   0x140e79008 sub_1408db2a0
 *   0x140e79014 sub_1408ddd90
 *   0x140e79065 sub_140324c10
 *   0x140e7908a memcpy (import)
 *   0x140e790c2 sub_140324c10
 *   0x140e790e3 memcpy (import)
 *   0x140e790f2 sub_1403c4d50
 *   0x140e7912d sub_140324c10
 *   0x140e79150 memcpy (import)
 *   0x140e79191 sub_140324820
 *   0x140e791ad sub_140324820
 *   0x140e791e6 sub_140324c10
 *   0x140e79207 memcpy (import)
 *   0x140e79216 sub_1403c4d50
 *   0x140e79251 sub_140324c10
 *   0x140e79274 memcpy (import)
 *   0x140e792b5 sub_140324820
 *   0x140e792cd sub_140324820
 *   0x140e792fa sub_1403963c0
 *   0x140e79308 sub_140324820
 *   0x140e79321 sub_1408db2a0
 *   0x140e7932d sub_1408ddd90
 *   0x140e79399 sub_14053a3a0
 *   0x140e793a5 sub_14053dba0
 *   0x140e793d9 sub_140f660a0
 *   0x140e79408 sub_140f660a0
 *   0x140e79469 sub_1402d7bd0
 *   0x140e79491 sub_140324c10
 *   0x140e794cb (indirect)
 *   0x140e794f1 sub_1402d7bd0
 *   0x140e79516 sub_140324c10
 *   0x140e79532 memset (import)
 *   0x140e79558 (indirect)
 *   0x140e795ab sub_1403963c0
 *   0x140e795cc sub_1403963c0
 *   0x140e79601 sub_1403a9c70
 *   0x140e79613 (indirect)
 *   0x140e7963f (indirect)
 *   0x140e7967f sub_1403a9c70
 *   0x140e79691 (indirect)
 *   0x140e796b7 (indirect)
 *   0x140e796c9 sub_140f017f0
 *   0x140e796f6 sub_1403963c0
 *   0x140e7971b sub_140f017f0
 *   0x140e79748 sub_1403963c0
 *   0x140e7975b sub_140324820
 * structure: 125 ifs, 0 switches, 14 loops, 22 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e84850 u"[UOverrideMaterialsHitHandler_TA] Failed to cache materials ..."
 *   0x141e84a80 u"<invalid>"
 *   0x141e84ad0 u"[OverrideMaterialsHitHandler_TA] Skin material index (%d) is..."
 *   0x141e84b80 u"[OverrideMaterialsHitHandler_TA] Chassis material index (%d)..."
 *   0x141e84c60 u"[OverrideMaterialsHitHandler_TA] Unhandled override material..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x142516ec0 g_142516ec0 read 8
 *   0x1425175a0 g_1425175a0 read 8
 *   0x142517808 g_142517808 read|write 8
 *   0x142517810 g_142517810 read|write 4
 *   0x142517814 g_142517814 write 4
 *   0x142517818 g_142517818 read|write 4
 * interface:
 *   signature: void sub_140e78800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e78800_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e78800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_1) == 48, "");

struct s_140e78800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[7];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_0) == 384, "");

struct s_140e78800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e78800_33 * */
    uint8_t _pad_0x58[528];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[20];
    uint64_t f0x280_64; /* struct s_140e78800_34 * */
    uint64_t f0x288_64; /* struct s_140e78800_35 * */
    uint8_t _pad_0x290[440];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint8_t _pad_0x454[868];
    uint64_t f0x7b8_64; /* struct s_140e78800_38 * */
    uint8_t _pad_0x7c0[128];
    uint64_t f0x840_64; /* pointer */
    uint32_t f0x848_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_32) == 2124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e78800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e78800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_33) == 136, "");

struct s_140e78800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_34) == 60, "");

struct s_140e78800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_35) == 60, "");

struct s_140e78800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e78800_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_36) == 88, "");

struct s_140e78800_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e78800_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_37) == 136, "");

struct s_140f660a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e78800_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_38) == 604, "");

struct s_140e78800_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_39) == 12, "");

struct s_140e78800_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78800_40) == 12, "");

// 0x140e78800 sub_140e78800 (3962 bytes)
// likely: that there is no result (heuristic)
void sub_140e78800(struct s_140e78800_0 *a1, struct s_140e78800_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v19, *v22, *v25, *v27, *v50, *v61, *v64, *v67, *v69, *v79, *v81, *v129,
        *v131, *v165, *v167, *v170, *v172, *v173;
    uint64_t v2, v13, v14, v15, v16, v17, v24, v26, v29, v30, v35, v37, v38, v39, v40, v42, v45, v48,
        v49, v55, v56, v57, v58, v59, v66, v68, v71, v72, v77, v84, v88, v89, v90, v92, v94, v99, v100,
        v103, v104, v105, v107, v109, v114, v115, v116, v117, v118, v119, v121, v124, v127, v137, v138,
        v139, v141, v143, v147, v149, v152, v153, v154, v156, v158, v162, v164, v168;
    struct s_140e78800_32 *v5;
    int32_t v6, v10, v11, v12, v18, v20, v21, v23, v31, v34, v44, v46, v53, v54, v60, v62, v63, v65, v73,
        v75, v78, v83, v87, v93, v102, v108, v123, v125, v128, v133, v136, v142, v151, v157;
    uint32_t v8, v28, v43, v51, v70, v76, v85, v91, v95, v96, v98, v106, v110, v111, v113, v122, v126,
        v134, v140, v144, v145, v146, v155, v159, v160, v161;
    int64_t v9, v52;
    struct s_140e78800_38 *v32;
    uint8_t v33, v74, v97, v112;
    struct s_140e78800_40 *v36;
    bool v41, v120;
    struct s_140e78800_39 *v47;
    struct s_140e78800_33 *v80, *v82, *v130, *v132, *v166;
    struct s_140e78800_34 *v86, *v135;
    struct s_140e78800_35 *v101, *v150;
    uint16_t v148;
    int8_t v163;
    struct s_140e78800_36 *v169;
    struct s_140e78800_37 *v171;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e78800_32 *)shadow_3;
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x280_64 == 0) {
        return;
    }
    if (v5->f0x7b8_64 == 0) {
        return;
    }
    v6 = a1->f0x178_32;
    if (a1->f0x150_8 != 2) {
        if (v6 >= 1) {
            v7 = (void *)a1->f0x170_64;
            v8 = 0;
            v9 = 0;
            do {
                if (*(uint64_u *)v7 != (uint64_t)v5) goto continue_140e79439;
                if (v8 == -1) break;
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[UOverrideMaterialsHitHandler_TA] Failed to cache materials for car mesh component") /* likely */;
                return;
            continue_140e79439:
                v9 = v9 + 1;
                v7 = v7 + 24;
                v8 = v8 + 1;
            } while (v9 < v6);
        }
        v10 = a1->f0x178_32;
        v11 = v10 + 1;
        a1->f0x178_32 = v11;
        v12 = a1->f0x17c_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 24);
            a1->f0x17c_32 = v13;
            v14 = a1->f0x170_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0x170_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 * 24;
        v16 = a1->f0x170_64 + v15;
        *(uint128_u *)v16 = 0;
        *(uint64_u *)(v16 + 16) = 0;
        v17 = a1->f0x170_64 + v15;
        *(ptr_u *)v17 = v5;
        v18 = (uint32_t)VCALL(v5, 137)(v5, 0) /* likely */;
        v19 = (void *)(v17 + 16);
        v20 = *(uint32_u *)v19;
        v21 = v20 + v18;
        *(uint32_u *)v19 = v21;
        v22 = (void *)(v17 + 20);
        v23 = *(uint32_u *)v22;
        if (v21 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v23, 8);
            *(uint32_u *)v22 = v24;
            v25 = (void *)(v17 + 8);
            v26 = *(uint64_u *)v25;
            if (v26 != 0 || (int32_t)v24 >= 1) {
                *(uint64_u *)v25 = sub_140324c10(v26, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        }
        v27 = (void *)(v17 + 8);
        memset(*(uint64_u *)v27 + ((int64_t)v20 << 3), 0, (int64_t)v18 << 3) /* likely */;
        if (*(int32_u *)v19 >= 1) {
            v28 = 0;
            v29 = 0;
            do {
                v30 = VCALL(v5, 168)(v5, v28) /* likely */;
                *(uint64_u *)(v29 + *(uint64_u *)v27) = v30;
                v31 = v28 + 1;
                v28 = v31;
                v29 = v29 + 8;
            } while ((int32_t)v28 < *(int32_u *)v19);
        }
        v32 = (struct s_140e78800_38 *)v5->f0x7b8_64;
        v33 = a1->f0x150_8;
        if (v33 == 0) {
            v34 = v32->f0x250_32;
            if (v34 >= 0 && v34 < (int32_t)v5->f0x268_32) {
                v35 = (uint32_t)v34;
                VCALL(v5, 170)(v5, v35, a1->f0x158_64) /* likely */;
                return;
            }
            v36 = (struct s_140e78800_40 *)sub_140f017f0(local_48, v5);
            if (v36->f0x8_32 == 0) {
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v37 = v36->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Skin material index (%d) is invalid for mesh %s", v32->f0x250_32, v37) /* likely */;
            *(uint64_u *)&local_48[8] = 0;
        } else {
            if (v33 != 1) {
                if (v33 != 2) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Unhandled override material mode (%d)", v33) /* likely */;
                    return;
                }
                v38 = a1->f0x158_64;
                *(uint128_u *)local_48 = 0;
                local_38 = 0;
                v39 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v39)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516ec0, 0), local_48, 0) /* likely */;
                v40 = local_38;
                v41 = v40 == 0;
                if (!v41) {
                    v42 = a1->f0x160_64;
                    v38 = v42 != 0 ? v42 : v38;
                }
                if ((int32_t)v5->f0x268_32 >= 1) {
                    v43 = 0;
                    do {
                        VCALL(v5, 170)(v5, v43, v38) /* likely */;
                        v44 = v43 + 1;
                        v43 = v44;
                    } while ((int32_t)v43 < (int32_t)v5->f0x268_32);
                }
                if (v41) {
                    return;
                }
                local_68 = (uint64_t)v5;
                *(uint128_u *)local_60 = *(uint128_u *)local_48;
                local_50 = v40;
                v45 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v45)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175a0, 0), &local_68, 0) /* likely */;
                return;
            }
            v46 = v32->f0x258_32;
            if (v46 >= 0 && v46 < (int32_t)v5->f0x268_32) {
                v35 = (uint32_t)v46;
                VCALL(v5, 170)(v5, v35, a1->f0x158_64) /* likely */;
                return;
            }
            v47 = (struct s_140e78800_39 *)sub_140f017f0(local_48, v5);
            if (v47->f0x8_32 == 0) {
                v48 = (uint64_t)&g_141a682c0;
            } else {
                v48 = v47->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Chassis material index (%d) is invalid for mesh %s", v32->f0x258_32, v48) /* likely */;
            *(uint64_u *)&local_48[8] = 0;
        }
        v49 = *(uint64_u *)local_48;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
    } else {
        if (v6 >= 1) {
            v50 = (void *)a1->f0x170_64;
            v51 = 0;
            v52 = 0;
            do {
                if (*(uint64_u *)v50 == (uint64_t)v5) {
                    if (v51 != -1) goto L_b154;
                    break;
                }
                v52 = v52 + 1;
                v50 = v50 + 24;
                v51 = v51 + 1;
            } while (v52 < v6);
        }
        v53 = v6 + 1;
        a1->f0x178_32 = v53;
        v54 = a1->f0x17c_32;
        if (v53 > v54) {
            v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 24);
            a1->f0x17c_32 = v55;
            v56 = a1->f0x170_64;
            if (v56 != 0 || (int32_t)v55 >= 1) {
                a1->f0x170_64 = sub_140324c10(v56, (uint32_t)(v55 * 3) << 3, 8) /* likely */;
            }
        }
        v57 = (int64_t)v6 * 24;
        v58 = a1->f0x170_64 + v57;
        *(uint128_u *)v58 = 0;
        *(uint64_u *)(v58 + 16) = 0;
        v59 = a1->f0x170_64 + v57;
        *(ptr_u *)v59 = v5;
        v60 = (uint32_t)VCALL(v5, 137)(v5, 0) /* likely */;
        v61 = (void *)(v59 + 16);
        v62 = *(uint32_u *)v61;
        v63 = v60 + v62;
        *(uint32_u *)v61 = v63;
        v64 = (void *)(v59 + 20);
        v65 = *(uint32_u *)v64;
        if (v63 > v65) {
            v66 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v65, 8);
            *(uint32_u *)v64 = v66;
            v67 = (void *)(v59 + 8);
            v68 = *(uint64_u *)v67;
            if (v68 != 0 || (int32_t)v66 >= 1) {
                *(uint64_u *)v67 = sub_140324c10(v68, (uint32_t)(v66 << 3), 8) /* likely */;
            }
        }
        v69 = (void *)(v59 + 8);
        memset(*(uint64_u *)v69 + ((int64_t)v62 << 3), 0, (int64_t)v60 << 3) /* likely */;
        if (*(int32_u *)v61 >= 1) {
            v70 = 0;
            v71 = 0;
            do {
                v72 = VCALL(v5, 168)(v5, v70) /* likely */;
                *(uint64_u *)(v71 + *(uint64_u *)v69) = v72;
                v73 = v70 + 1;
                v70 = v73;
                v71 = v71 + 8;
            } while ((int32_t)v70 < *(int32_u *)v61);
        }
        v74 = a1->f0x150_8;
        if (v74 == 0) {
            v75 = *(uint32_u *)592;
            if (v75 < 0 || v75 >= (int32_t)v5->f0x268_32) {
                v76 = *(uint32_u *)&g_142517818;
                if (((uint8_t)v76 & 1) == 0) {
                    *(uint32_u *)&g_142517818 = v76 | 1;
                    *(uint64_u *)&g_142517808 = 0;
                    *(uint32_u *)&g_142517810 = 10;
                    *(uint32_u *)&g_142517814 = 10;
                    v77 = sub_140324c10(0, 20, 8) /* likely */;
                    *(uint64_u *)&g_142517808 = v77;
                    v78 = *(uint32_u *)&g_142517810;
                    if (v78 != 0) {
                        memcpy(v77, u"<invalid>", (int64_t)v78 << 1) /* likely */;
                    }
                    atexit(sub_141a49c30);
                }
                v79 = *(ptr_u *)&g_1424f66a0;
                if (v79 == NULL) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                    v79 = *(ptr_u *)&g_1424f66a0;
                    if (v79 == NULL) goto L_b133;
                }
                v80 = (struct s_140e78800_33 *)v5->f0x50_64;
                while (v80 != NULL) {
                    if (v80 == v79) goto L_b133;
                    v80 = (struct s_140e78800_33 *)v80->f0x80_64;
                }
                v81 = *(ptr_u *)&g_1424ff820;
                if (v81 == NULL) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                    v81 = *(ptr_u *)&g_1424ff820;
                    if (v81 == NULL) goto L_b115;
                }
                v82 = (struct s_140e78800_33 *)v5->f0x50_64;
                while (v82 != NULL) {
                    if (v82 == v81) goto L_b115;
                    v82 = (struct s_140e78800_33 *)v82->f0x80_64;
                }
                v83 = *(uint32_u *)&g_142517810;
                local_68 = 0;
                *(uint32_u *)local_60 = v83;
                *(uint32_u *)&local_60[4] = v83;
                if (v83 < 1) {
                    v84 = 0;
                } else {
                    v84 = sub_140324c10(0, (uint32_t)(v83 << 1), 8) /* likely */;
                    local_68 = v84;
                }
                if (v83 == 0) {
                    v85 = v83;
                } else {
                    memcpy(v84, *(uint64_u *)&g_142517808, (int64_t)v83 << 1) /* likely */;
                    v85 = v83;
                    goto L_b151;
                L_b115:
                    v86 = (struct s_140e78800_34 *)v5->f0x280_64;
                    if (v86 == NULL) {
                        v87 = *(uint32_u *)&g_142517810;
                        *(uint64_u *)local_48 = 0;
                        *(uint32_u *)&local_48[8] = v87;
                        *(uint32_u *)&local_48[12] = v87;
                        if (v87 < 1) {
                            v88 = 0;
                            v89 = 0;
                            v84 = 0;
                        } else {
                            v88 = sub_140324c10(0, (uint32_t)(v87 << 1), 8) /* likely */;
                            *(uint64_u *)local_48 = v88;
                            v89 = v88;
                            v84 = v88;
                        }
                        if (v87 != 0) {
                            memcpy(v88, *(uint64_u *)&g_142517808, (int64_t)v87 << 1) /* likely */;
                            v84 = v89;
                        }
                        v90 = (uint64_t)local_48;
                        v91 = 16;
                    } else {
                        if (v86->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v86 + 72, &local_78);
                        } else {
                            local_78 = 0;
                            *(uint32_u *)local_70 = 16;
                            *(uint32_u *)&local_70[4] = 16;
                            v92 = sub_140324c10(0, 32, 8) /* likely */;
                            local_78 = v92;
                            v93 = *(uint32_u *)local_70;
                            if (v93 != 0) {
                                memcpy(v92, u"<uninitialized>", (int64_t)v93 << 1) /* likely */;
                            }
                        }
                        v84 = local_78;
                        v90 = (uint64_t)&local_78;
                        v91 = 72;
                    }
                    local_68 = v84;
                    *(uint64_u *)v90 = 0;
                    v94 = v90 + 8;
                    v95 = *(uint32_u *)v94;
                    *(uint32_u *)local_60 = v95;
                    *(uint32_u *)&local_60[4] = *(uint32_u *)(v90 + 12);
                    *(uint64_u *)v94 = 0;
                    v96 = v91 | 4;
                    if (((uint8_t)v96 & 0x10) == 0) {
                        v97 = v96;
                    } else {
                        v98 = v96 & 0xffffffef;
                        shadow_1 = v98;
                        v99 = *(uint64_u *)local_48;
                        if (v99 == 0) {
                            v97 = v98;
                        } else {
                            sub_140324820(v99) /* likely */;
                            v97 = v98;
                        }
                    }
                    if ((v97 & 8) == 0) {
                        v85 = v95;
                    } else {
                        *(uint64_u *)local_70 = 0;
                        v100 = local_78;
                        if (v100 != 0) {
                            sub_140324820(v100) /* likely */;
                        }
                        v85 = v95;
                        goto L_b150;
                    L_b133:
                        v101 = (struct s_140e78800_35 *)v5->f0x288_64;
                        if (v101 == NULL) {
                            v102 = *(uint32_u *)&g_142517810;
                            *(uint64_u *)local_48 = 0;
                            *(uint32_u *)&local_48[8] = v102;
                            *(uint32_u *)&local_48[12] = v102;
                            if (v102 < 1) {
                                v103 = 0;
                                v104 = 0;
                                v84 = 0;
                            } else {
                                v103 = sub_140324c10(0, (uint32_t)(v102 << 1), 8) /* likely */;
                                *(uint64_u *)local_48 = v103;
                                v104 = v103;
                                v84 = v103;
                            }
                            if (v102 != 0) {
                                memcpy(v103, *(uint64_u *)&g_142517808, (int64_t)v102 << 1) /* likely */;
                                v84 = v104;
                            }
                            v105 = (uint64_t)local_48;
                            v106 = 2;
                        } else {
                            if (v101->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v101 + 72, &local_78);
                            } else {
                                local_78 = 0;
                                *(uint32_u *)local_70 = 16;
                                *(uint32_u *)&local_70[4] = 16;
                                v107 = sub_140324c10(0, 32, 8) /* likely */;
                                local_78 = v107;
                                v108 = *(uint32_u *)local_70;
                                if (v108 != 0) {
                                    memcpy(v107, u"<uninitialized>", (int64_t)v108 << 1) /* likely */;
                                }
                            }
                            v84 = local_78;
                            v105 = (uint64_t)&local_78;
                            v106 = 33;
                        }
                        local_68 = v84;
                        *(uint64_u *)v105 = 0;
                        v109 = v105 + 8;
                        v110 = *(uint32_u *)v109;
                        *(uint32_u *)local_60 = v110;
                        *(uint32_u *)&local_60[4] = *(uint32_u *)(v105 + 12);
                        *(uint64_u *)v109 = 0;
                        v111 = v106 | 4;
                        if (((uint8_t)v111 & 2) == 0) {
                            v112 = v111;
                        } else {
                            v113 = v111 & 0xfffffffd;
                            shadow_1 = v113;
                            v114 = *(uint64_u *)local_48;
                            if (v114 == 0) {
                                v112 = v113;
                            } else {
                                sub_140324820(v114) /* likely */;
                                v112 = v113;
                            }
                        }
                        if ((v112 & 1) == 0) {
                            v85 = v110;
                        } else {
                            *(uint64_u *)local_70 = 0;
                            v115 = local_78;
                            if (v115 == 0) {
                                v85 = v110;
                            } else {
                                sub_140324820(v115) /* likely */;
                                v85 = v110;
                            }
                        }
                    }
                L_b150:;
                }
            L_b151:
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Skin material index (%d) is invalid for mesh %s", *(uint32_u *)592, v85 != 0 ? v84 : (uint64_t)&g_141a682c0) /* likely */;
                goto L_b152;
            }
            v116 = (uint32_t)v75;
        } else {
            if (v74 != 1) {
                if (v74 != 2) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Unhandled override material mode (%d)", v74) /* likely */;
                    goto L_b154;
                }
                v117 = a1->f0x158_64;
                *(uint128_u *)local_48 = 0;
                local_38 = 0;
                v118 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v118)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516ec0, 0), local_48, 0) /* likely */;
                v119 = local_38;
                v120 = v119 == 0;
                if (!v120) {
                    v121 = a1->f0x160_64;
                    v117 = v121 != 0 ? v121 : v117;
                }
                if ((int32_t)v5->f0x268_32 >= 1) {
                    v122 = 0;
                    do {
                        VCALL(v5, 170)(v5, v122, v117) /* likely */;
                        v123 = v122 + 1;
                        v122 = v123;
                    } while ((int32_t)v122 < (int32_t)v5->f0x268_32);
                }
                if (v120) goto L_b154;
                local_68 = (uint64_t)v5;
                *(uint128_u *)local_60 = *(uint128_u *)local_48;
                local_50 = v119;
                v124 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v124)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175a0, 0), &local_68, 0) /* likely */;
                goto L_b154;
            }
            v125 = *(uint32_u *)600;
            if (v125 < 0 || v125 >= (int32_t)v5->f0x268_32) {
                v126 = *(uint32_u *)&g_142517818;
                if (((uint8_t)v126 & 1) == 0) {
                    *(uint32_u *)&g_142517818 = v126 | 1;
                    *(uint64_u *)&g_142517808 = 0;
                    *(uint32_u *)&g_142517810 = 10;
                    *(uint32_u *)&g_142517814 = 10;
                    v127 = sub_140324c10(0, 20, 8) /* likely */;
                    *(uint64_u *)&g_142517808 = v127;
                    v128 = *(uint32_u *)&g_142517810;
                    if (v128 != 0) {
                        memcpy(v127, u"<invalid>", (int64_t)v128 << 1) /* likely */;
                    }
                    atexit(sub_141a49c30);
                }
                v129 = *(ptr_u *)&g_1424f66a0;
                if (v129 == NULL) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                    v129 = *(ptr_u *)&g_1424f66a0;
                    if (v129 == NULL) goto L_b73;
                }
                v130 = (struct s_140e78800_33 *)v5->f0x50_64;
                while (v130 != NULL) {
                    if (v130 == v129) goto L_b73;
                    v130 = (struct s_140e78800_33 *)v130->f0x80_64;
                }
                v131 = *(ptr_u *)&g_1424ff820;
                if (v131 == NULL) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                    v131 = *(ptr_u *)&g_1424ff820;
                    if (v131 == NULL) goto L_b55;
                }
                v132 = (struct s_140e78800_33 *)v5->f0x50_64;
                while (v132 != NULL) {
                    if (v132 == v131) goto L_b55;
                    v132 = (struct s_140e78800_33 *)v132->f0x80_64;
                }
                v133 = *(uint32_u *)&g_142517810;
                local_68 = 0;
                *(uint32_u *)local_60 = v133;
                *(uint32_u *)&local_60[4] = v133;
                if (v133 < 1) {
                    v84 = 0;
                } else {
                    v84 = sub_140324c10(0, (uint32_t)(v133 << 1), 8) /* likely */;
                    local_68 = v84;
                }
                if (v133 == 0) {
                    v134 = v133;
                } else {
                    memcpy(v84, *(uint64_u *)&g_142517808, (int64_t)v133 << 1) /* likely */;
                    v134 = v133;
                    goto L_b91;
                L_b55:
                    v135 = (struct s_140e78800_34 *)v5->f0x280_64;
                    if (v135 == NULL) {
                        v136 = *(uint32_u *)&g_142517810;
                        *(uint64_u *)local_48 = 0;
                        *(uint32_u *)&local_48[8] = v136;
                        *(uint32_u *)&local_48[12] = v136;
                        if (v136 < 1) {
                            v137 = 0;
                            v138 = 0;
                            v84 = 0;
                        } else {
                            v137 = sub_140324c10(0, (uint32_t)(v136 << 1), 8) /* likely */;
                            *(uint64_u *)local_48 = v137;
                            v138 = v137;
                            v84 = v137;
                        }
                        if (v136 != 0) {
                            memcpy(v137, *(uint64_u *)&g_142517808, (int64_t)v136 << 1) /* likely */;
                            v84 = v138;
                        }
                        v139 = (uint64_t)local_48;
                        v140 = 2048;
                    } else {
                        if (v135->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v135 + 72, &local_78);
                        } else {
                            local_78 = 0;
                            *(uint32_u *)local_70 = 16;
                            *(uint32_u *)&local_70[4] = 16;
                            v141 = sub_140324c10(0, 32, 8) /* likely */;
                            local_78 = v141;
                            v142 = *(uint32_u *)local_70;
                            if (v142 != 0) {
                                memcpy(v141, u"<uninitialized>", (int64_t)v142 << 1) /* likely */;
                            }
                        }
                        v84 = local_78;
                        v139 = (uint64_t)&local_78;
                        v140 = 9216;
                    }
                    local_68 = v84;
                    *(uint64_u *)v139 = 0;
                    v143 = v139 + 8;
                    v144 = *(uint32_u *)v143;
                    *(uint32_u *)local_60 = v144;
                    *(uint32_u *)&local_60[4] = *(uint32_u *)(v139 + 12);
                    *(uint64_u *)v143 = 0;
                    v145 = v140 | 0x200;
                    if ((v140 >> 11) & 1) {
                        v146 = v145 & 0xfffff7ff;
                        shadow_1 = v146;
                        v147 = *(uint64_u *)local_48;
                        if (v147 == 0) {
                            v148 = v146;
                        } else {
                            sub_140324820(v147) /* likely */;
                            v148 = v146;
                        }
                    } else {
                        v148 = v145;
                    }
                    if ((v148 >> 10) & 1) {
                        *(uint64_u *)local_70 = 0;
                        v149 = local_78;
                        if (v149 != 0) {
                            sub_140324820(v149) /* likely */;
                        }
                        v134 = v144;
                        goto L_b90;
                    L_b73:
                        v150 = (struct s_140e78800_35 *)v5->f0x288_64;
                        if (v150 == NULL) {
                            v151 = *(uint32_u *)&g_142517810;
                            *(uint64_u *)local_48 = 0;
                            *(uint32_u *)&local_48[8] = v151;
                            *(uint32_u *)&local_48[12] = v151;
                            if (v151 < 1) {
                                v152 = 0;
                                v153 = 0;
                                v84 = 0;
                            } else {
                                v152 = sub_140324c10(0, (uint32_t)(v151 << 1), 8) /* likely */;
                                *(uint64_u *)local_48 = v152;
                                v153 = v152;
                                v84 = v152;
                            }
                            if (v151 != 0) {
                                memcpy(v152, *(uint64_u *)&g_142517808, (int64_t)v151 << 1) /* likely */;
                                v84 = v153;
                            }
                            v154 = (uint64_t)local_48;
                            v155 = 256;
                        } else {
                            if (v150->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v150 + 72, &local_78);
                            } else {
                                local_78 = 0;
                                *(uint32_u *)local_70 = 16;
                                *(uint32_u *)&local_70[4] = 16;
                                v156 = sub_140324c10(0, 32, 8) /* likely */;
                                local_78 = v156;
                                v157 = *(uint32_u *)local_70;
                                if (v157 != 0) {
                                    memcpy(v156, u"<uninitialized>", (int64_t)v157 << 1) /* likely */;
                                }
                            }
                            v84 = local_78;
                            v154 = (uint64_t)&local_78;
                            v155 = 4224;
                        }
                        local_68 = v84;
                        *(uint64_u *)v154 = 0;
                        v158 = v154 + 8;
                        v159 = *(uint32_u *)v158;
                        *(uint32_u *)local_60 = v159;
                        *(uint32_u *)&local_60[4] = *(uint32_u *)(v154 + 12);
                        *(uint64_u *)v158 = 0;
                        v160 = v155 | 0x200;
                        if ((v155 >> 8) & 1) {
                            v161 = v160 & 0xfffffeff;
                            shadow_1 = v161;
                            v162 = *(uint64_u *)local_48;
                            if (v162 == 0) {
                                v163 = v161;
                            } else {
                                sub_140324820(v162) /* likely */;
                                v163 = v161;
                            }
                        } else {
                            v163 = v160;
                        }
                        if (v163 > -1) {
                            v134 = v159;
                        } else {
                            *(uint64_u *)local_70 = 0;
                            v164 = local_78;
                            if (v164 == 0) {
                                v134 = v159;
                            } else {
                                sub_140324820(v164) /* likely */;
                                v134 = v159;
                            }
                        }
                    } else {
                        v134 = v144;
                    }
                L_b90:;
                }
            L_b91:
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[OverrideMaterialsHitHandler_TA] Chassis material index (%d) is invalid for mesh %s", *(uint32_u *)600, v134 != 0 ? v84 : (uint64_t)&g_141a682c0) /* likely */;
                goto L_b152;
            }
            v116 = (uint32_t)v125;
        }
        VCALL(v5, 170)(v5, v116, a1->f0x158_64) /* likely */;
        goto L_b154;
    L_b152:
        if (v84 != 0) {
            sub_140324820(v84) /* likely */;
        }
    L_b154:
        v165 = *(ptr_u *)&g_1424ff820;
        if (v165 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v165 = *(ptr_u *)&g_1424ff820;
            if (v165 == NULL) goto L_b161;
        }
        v166 = (struct s_140e78800_33 *)v5->f0x50_64;
        if (v166 != NULL) {
            while (v166 != v165) {
                v166 = (struct s_140e78800_33 *)v166->f0x80_64;
                if (v166 == NULL) goto L_b173;
            }
        L_b161:
            v167 = (void *)v5->f0x448_64;
            v168 = (int64_t)(int32_t)v5->f0x450_32 * 56 + (uint64_t)v167;
            while ((uint64_t)v167 != v168) {
                v169 = *(ptr_u *)v167;
                if (v169 == NULL) goto continue_b172;
                if (*(uint64_u *)&g_1424f66d8 == 0) {
                    *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                    sub_14053dba0();
                }
                v170 = *(ptr_u *)&g_1424f66d8;
                if (v170 != NULL) {
                    v171 = (struct s_140e78800_37 *)v169->f0x50_64;
                    if (v171 == NULL) goto continue_b172;
                    while (v171 != v170) {
                        v171 = (struct s_140e78800_37 *)v171->f0x80_64;
                        if (v171 == NULL) goto continue_b172;
                    }
                }
                sub_140f660a0(a1, v169);
            continue_b172:
                v167 = v167 + 56;
            }
        }
    L_b173:
        v172 = (void *)v5->f0x840_64;
        v173 = v172 + ((int64_t)(int32_t)v5->f0x848_32 << 3);
        while (v172 != v173) {
            sub_140f660a0(a1, *(uint64_u *)v172);
            v172 = v172 + 8;
        }
    }
    return;
}
