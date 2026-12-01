/* sub_140aa8970 @ 0x140aa8970
 * 4465 bytes, 127 blocks, 1020 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db740
 * calls:
 *   0x140aa8a37 (indirect)
 *   0x140aa8abf sub_140a90690
 *   0x140aa8b7c sub_140a6a760
 *   0x140aa8bb7 (indirect)
 *   0x140aa8c0b sub_140aa63a0
 *   0x140aa8c55 sub_1402d7bd0
 *   0x140aa8c99 memcpy (import)
 *   0x140aa8cb6 sub_140324c10
 *   0x140aa8cdd sub_140324c10
 *   0x140aa8cfb memcpy (import)
 *   0x140aa8d15 sub_140396550
 *   0x140aa8d36 sub_140396550
 *   0x140aa8e9a sub_140a8f560
 *   0x140aa8ea8 sub_140a8f5f0
 *   0x140aa8eb6 sub_14038f5c0
 *   0x140aa8f02 sub_140aa0b20
 *   0x140aa8f5c sub_1402d7bd0
 *   0x140aa8fa3 sub_140390380
 *   0x140aa8fe4 memcpy (import)
 *   0x140aa9031 sub_1402d7bd0
 *   0x140aa9079 sub_140390380
 *   0x140aa90bb memcpy (import)
 *   0x140aa919c (indirect)
 *   0x140aa91b6 tanf (import)
 *   0x140aa9253 sub_140324c10
 *   0x140aa9290 sub_140324820
 *   0x140aa92b2 sub_140324820
 *   0x140aa92f6 sub_140324c10
 *   0x140aa9322 sub_1402d7bd0
 *   0x140aa9349 sub_140324c10
 *   0x140aa936c memset (import)
 *   0x140aa98ec sub_1402d7bd0
 *   0x140aa9912 sub_140324c10
 *   0x140aa995e sub_14041aee0
 *   0x140aa99c0 sub_140aa3960
 *   0x140aa99ee (indirect)
 *   0x140aa9a06 (indirect)
 *   0x140aa9a50 sub_140324820
 *   0x140aa9a77 sub_140324820
 *   0x140aa9a89 __security_check_cookie
 * structure: 63 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 28 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x141d2f100 g_141d2f100 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f04 g_1422c3f04 read 4
 *   0x1422c3f68 g_1422c3f68 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142508890 g_142508890 read|write|addr|indexed 4,16
 *   0x142508894 g_142508894 read|addr|indexed 4
 *   0x142508898 g_142508898 read|addr|indexed 4
 *   0x1425088a0 g_1425088a0 write 16
 *   (12 more)
 * interface:
 *   signature: i32@rax sub_140aa8970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140aa8970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[60];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_1) == 352, "");

struct s_140aa8970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_0) == 176, "");

struct s_140aa8970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_32) == 164, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa8970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_33) == 164, "");

struct s_140aa8970_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_34) == 32, "");

struct class_141d2f100; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x538_64, f0x540_32, f0x544_32, f0x548_64, f0x550_32, f0x554_32 */

struct s_140aa0b20_1; /* likely: accessed elsewhere (types.h) */

struct s_140aa8970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_140aa8970_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_35) == 248, "");

struct s_140aa8970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140aa3960_1 * */
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140aa8970_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa8970_36) == 56, "");

struct s_140aa3960_2; /* likely: accessed elsewhere (types.h) */

struct s_140aa3960_1; /* likely: accessed elsewhere (types.h) */

// 0x140aa8970 sub_140aa8970 (4465 bytes)
// likely: the result (heuristic)
int32_t sub_140aa8970(struct s_140aa8970_0 *a1, struct s_140aa8970_1 *a2)
{
    void *v1, *v20, *v52, *v88, *v98, *v102, *v112, *v114;
    uint32_t v2, v3, v4, v7, v10, v11, v12, v17, v21, v22, v27, v28, v29, v30, v31, v32, v36, v53, v54,
        v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v74, v75, v99, v100,
        v101, v174, v182, v183;
    uint8_t v5;
    int32_t v6, v8, v9, v13, v19, v35, v37, v39, v46, v79, v80, v81, v82, v84, v89, v90, v91, v92, v94,
        v108, v116, v117, v118, v175, v176, v177, v184;
    uint64_t v14, v15, v38, v40, v41, v42, v43, v44, v45, v49, v51, v55, v60, v68, v73, v76, v83, v85,
        v86, v87, v93, v95, v96, v97, v109, v110, v111, v113, v115, v119, v120, v124, v127, v128, v178,
        v179, v185;
    int64_t v16;
    float v18, v23, v24, v25, v33, v34, v48, v50, v104, v105, v106, v123, v125, v126, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149;
    uint128_t v26, v103, v107, v121, v122, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173;
    struct s_140aa8970_34 *v47;
    struct class_141d2f100 *v77;
    bool v78;
    struct s_140aa8970_36 *v180;
    struct s_140aa3960_2 *v181;
    uint32_t local_9b8;
    uint32_t local_9b4;
    uint8_t local_9b0[8];
    uint32_t local_9a8;
    uint32_t local_9a4;
    uint32_t local_9a0;
    uint32_t local_99c;
    uint32_t local_998;
    uint32_t local_994;
    uint32_t local_990;
    uint32_t local_98c;
    uint64_t local_988;
    uint64_t local_980;
    uint8_t local_978[8];
    uint32_t local_970;
    uint64_t local_968;
    uint64_t local_958;
    uint32_t local_94c;
    uint8_t local_948[16];
    uint8_t local_938[16];
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint8_t local_908[32];
    uint8_t local_8e8[32];
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint64_t local_888;
    uint64_t local_880;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint8_t local_848[8];
    uint64_t local_840;
    uint8_t local_838[8];
    uint8_t local_828[1824];
    uint64_t local_108;
    uint8_t local_f8[8];

    local_988 = (uint64_t)a2;
    *(ptr_u *)local_9b0 = a1;
    local_980 = (int64_t)(int32_t)a2->f0xf8_32 * 48 + a1->f0xa8_64;
    local_108 = 0;
    *(uint64_u *)local_f8 = 0;
    v1 = (void *)a1 + 152;
    local_968 = (uint64_t)v1;
    if ((uint32_t)VCALL(a2, 12)(a2, v1, local_828) /* likely */ == 0) {
        v2 = 0;
    } else {
        if (*(uint32_u *)&g_1422f91d0 == 0) {
            local_9a8 = 0;
            v3 = 10;
        } else {
            v4 = *(uint32_u *)&g_1422c2a40;
            if (v4 == 4 || v4 - 8 <= 4) {
                v5 = a2->f0x150_8;
                if (v5 == 4 || v5 == 5) {
                    local_9a8 = 1;
                    v3 = 0;
                } else {
                    local_9a8 = 0;
                    v3 = 10;
                }
            } else {
                local_9a8 = 0;
                v3 = 10;
            }
        }
        local_9b8 = v3;
        v6 = a2->f0x154_32;
        v7 = v6 > 0 ? (uint32_t)v6 : *(uint32_u *)&g_1422c3ef4;
        v8 = a2->f0x158_32;
        v9 = v8 > 0 ? (uint32_t)v8 : *(uint32_u *)&g_1422c3efc;
        sub_140a90690(176, &local_990, 0);
        v10 = local_990 - v3;
        v11 = v9 - v3;
        local_9a0 = v11 <= v10 ? v11 : v10;
        v12 = local_98c - v3;
        local_998 = v11 <= v12 ? v11 : v12;
        v13 = a2->f0x15c_32;
        local_9b4 = v13 > 0 ? (uint32_t)v13 : *(uint32_u *)&g_1422c3f68;
        local_840 = 0;
        *(uint64_u *)local_838 = 0;
        if (*(int32_u *)(*(uint64_u *)local_9b0 + 160) < 1) {
            v14 = 0;
        } else {
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0.0f;
            v19 = 0;
            do {
                v20 = (void *)(*(uint64_u *)local_968 + v15);
                v21 = a2->f0xb8_32;
                v22 = a2->f0xb4_32;
                *(uint32_u *)local_978 = a2->f0xb0_32;
                *(uint32_u *)&local_978[4] = v22;
                local_970 = v21;
                sub_140a6a760(v20, &local_958, local_978);
                v23 = *(float_u *)(v20 + 124) * 0.5f * *(float_u *)(v20 + 244);
                v24 = *(float_u *)(v20 + 120) * 0.5f * *(float_u *)(v20 + 224);
                v25 = f32_max_x86(as_f32(local_94c), 1.0f);
                v26 = VCALL(a2, 5)(a2, &local_958, local_978) /* likely */;
                v27 = f32_to_i32_trunc(as_f32((uint32_t)v26) * f32_max_x86(v24, v23) / v25 * *(float_u *)&g_1422c3f04);
                v16 = (uint32_t)v16 >= v27 ? (uint32_t)v16 : v27;
                v28 = local_990 - local_9b8;
                v29 = v7 <= v28 ? v7 : v28;
                if (v27 < v29) {
                    v30 = v29;
                } else {
                    v31 = local_9a0;
                    v30 = v27 < v31 ? v27 : v31;
                }
                v32 = v17 >= v30 ? v17 : v30;
                v33 = as_f32((uint32_t)sub_140aa63a0(v16, local_9b4, v7));
                v34 = f32_max_x86(v18, v33);
                v35 = *(uint32_u *)local_838;
                v36 = v35 + 1;
                *(uint32_u *)local_838 = v36;
                v37 = *(uint32_u *)&local_838[4];
                if ((int32_t)v36 <= v37) goto continue_b27;
                if (v36 > 2) {
                    v38 = sub_1402d7bd0(v36, (uint32_t)v37, 4);
                    *(uint32_u *)&local_838[4] = v38;
                    v39 = v35 << 2;
                    if ((int32_t)v38 < 0) goto L_b26;
                } else {
                    *(uint32_u *)&local_838[4] = 2;
                    v39 = v35 << 2;
                    v38 = 2;
                }
                if (v39 >= 0) {
                    if ((uint32_t)v38 > 2) {
                        v40 = local_840;
                        v41 = (uint32_t)(v38 << 2);
                        if (v40 == 0) {
                            v42 = sub_140324c10(v40, v41, 8) /* likely */;
                            local_840 = v42;
                            if (v42 == 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                goto continue_b27;
                            }
                            memcpy(v42, local_848, (int64_t)v39) /* likely */;
                            goto continue_b27;
                        }
                        v43 = 8;
                    } else {
                        v44 = local_840;
                        if (v44 == 0) goto continue_b27;
                        memcpy(local_848, v44, (int64_t)v39) /* likely */;
                        v40 = local_840;
                        if (v40 == 0) goto continue_b27;
                        v41 = 0;
                        v43 = 8;
                    }
                    local_840 = sub_140324c10(v40, v41, v43) /* likely */;
                    goto continue_b27;
                }
            L_b26:
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v38, v39) /* likely */;
            continue_b27:
                v45 = local_840;
                *(float_u *)(((v45 != 0 ? 0 : (uint64_t)local_848) | v45) + ((int64_t)v35 << 2)) = v33;
                v46 = v19 + 1;
                v15 = v15 + 5248;
                a2 = (struct s_140aa8970_1 *)local_988;
                v17 = v32;
                v18 = v34;
                v19 = v46;
            } while (v19 < *(int32_u *)(*(uint64_u *)local_9b0 + 160));
            v47 = (struct s_140aa8970_34 *)local_980;
            if (v34 > 0.00390625f) {
                local_9b4 = 0;
                if (*(int32_u *)local_f8 >= 1) {
                    v48 = (float)(int64_t)(uint64_t)v32;
                    local_9a4 = as_u32(v48);
                    local_958 = 0;
                    v49 = 0;
                    v50 = v48;
                    do {
                        v51 = local_108;
                        v52 = (void *)(((v51 != 0 ? 0 : (uint64_t)local_828) | v51) + v49);
                        v53 = local_9a0;
                        if (v32 < v53) {
                            if (v32 != 0) {
                                v54 = (int32_t)(0x7c000000 - ((uint32_t)(v32 == 0 ? (uint64_t)v53 : (uint64_t)(31 - clz32(v32))) << 26)) >> 31;
                                if (v32 != 1) {
                                    v55 = v32 - 1;
                                    v56 = 31 - (uint32_t)((uint32_t)v55 == 0 ? v55 : (uint64_t)(31 - clz32((uint32_t)v55)));
                                    v57 = 1;
                                    v58 = (uint32_t)1 << ((uint8_t)(((32 - v56) & ~v54) - 1) & 0x1f);
                                } else {
                                    v59 = 32;
                                    v57 = 1;
                                    v58 = (uint32_t)1 << ((uint8_t)(((32 - v59) & ~v54) - 1) & 0x1f);
                                }
                            } else {
                                v60 = v32 - 1;
                                v61 = 0xffffffff;
                                v62 = 31 - (uint32_t)((uint32_t)v60 == 0 ? v60 : (uint64_t)(31 - clz32((uint32_t)v60)));
                                v57 = 1;
                                v58 = (uint32_t)1 << ((uint8_t)(((32 - v62) & ~v61) - 1) & 0x1f);
                            }
                        } else {
                            v57 = 1;
                            v58 = v53;
                        }
                        v63 = f32_to_i32_trunc(v50 / *(float_u *)(v52 + 280));
                        v64 = local_998;
                        if (v63 < v64) {
                            if (v63 != 0) {
                                v65 = (uint32_t)(v63 == 0 ? (uint64_t)v64 : (uint64_t)(31 - clz32(v63))) << 26;
                                v66 = (int32_t)(0x7c000000 - v65) >> 31;
                                if (v63 != 1) {
                                    v67 = v63 - 1;
                                    v68 = v65;
                                    v69 = 31 - (uint32_t)(v67 == 0 ? v68 : (uint64_t)(31 - clz32(v67)));
                                    v70 = v57 << ((uint8_t)(((32 - v69) & ~v66) - 1) & 0x1f);
                                } else {
                                    v71 = 32;
                                    v70 = v57 << ((uint8_t)(((32 - v71) & ~v66) - 1) & 0x1f);
                                }
                            } else {
                                v72 = v63 - 1;
                                v73 = v64;
                                v74 = 0xffffffff;
                                v75 = 31 - (uint32_t)(v72 == 0 ? v73 : (uint64_t)(31 - clz32(v72)));
                                v70 = v57 << ((uint8_t)(((32 - v75) & ~v74) - 1) & 0x1f);
                            }
                        } else {
                            v70 = v64;
                        }
                        if (local_9a8 != 0) {
                            v76 = sub_140a8f560(176, v32);
                            v70 = (uint32_t)sub_140a8f5f0(176, (uint32_t)v76);
                            v58 = v70;
                        }
                        v77 = (struct class_141d2f100 *)sub_14038f5c0(1424) /* likely */;
                        *(ptr_u *)local_978 = v77;
                        v78 = v77 == NULL;
                        if (!v78) {
                            *(uint128_u *)v77 = 0;
                            v77->f0x8_32 = v57;
                            v77->f0xc_32 = v57;
                            v77->vt = (void *)&g_141d2f100;
                            sub_140aa0b20((void *)v77 + 16, local_988, 0, v52, v58, v70, local_848);
                        }
                        local_888 = (uint64_t)&v77->f0x10_64;
                        local_880 = (uint64_t)v77;
                        v79 = v47->f0x8_32;
                        v80 = v79 + 1;
                        v47->f0x8_32 = v80;
                        v81 = v47->f0xc_32;
                        if (v80 > v81) {
                            v82 = (uint32_t)sub_1402d7bd0((uint32_t)v80, (uint32_t)v81, 16);
                            v47->f0xc_32 = v82;
                            v83 = v47->f0x0_64;
                            *(uint64_u *)local_9b0 = v83;
                            if (v82 >= 1) {
                                v84 = v82 << 4;
                                v85 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                v86 = v84 + v85;
                                if (v86 > *(uint64_u *)&g_1424f6938) {
                                    sub_140390380(&g_1424f6920, (uint32_t)(v84 + 8));
                                    v85 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                    v86 = v84 + v85;
                                    v83 = *(uint64_u *)local_9b0;
                                }
                                *(uint64_u *)&g_1424f6930 = v86;
                                v47->f0x0_64 = v85;
                                if (v83 != 0 && v79 >= 1) {
                                    memcpy(v85, v83, (int64_t)((v82 <= v79 ? v82 : v79) << 4)) /* likely */;
                                }
                            }
                        }
                        v87 = v47->f0x0_64 + ((int64_t)v79 << 4);
                        *(uint64_u *)v87 = 0;
                        v88 = (void *)(v87 + 8);
                        *(uint64_u *)v88 = 0;
                        if (!v78) {
                            v77->f0x8_32 = v77->f0x8_32 + 1;
                        }
                        *(ptr_u *)v87 = (void *)v77 + 16;
                        *(ptr_u *)v88 = v77;
                        v89 = v47->f0x18_32;
                        v90 = v89 + 1;
                        v47->f0x18_32 = v90;
                        v91 = v47->f0x1c_32;
                        if (v90 > v91) {
                            v92 = (uint32_t)sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 16);
                            v47->f0x1c_32 = v92;
                            v93 = v47->f0x10_64;
                            *(uint64_u *)local_9b0 = v93;
                            if (v92 >= 1) {
                                v94 = v92 << 4;
                                v95 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                v96 = v94 + v95;
                                if (v96 > *(uint64_u *)&g_1424f6938) {
                                    sub_140390380(&g_1424f6920, (uint32_t)(v94 + 8));
                                    v95 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                    v96 = v95 + v94;
                                    v93 = *(uint64_u *)local_9b0;
                                }
                                *(uint64_u *)&g_1424f6930 = v96;
                                v47->f0x10_64 = v95;
                                if (v93 != 0 && v89 >= 1) {
                                    memcpy(v95, v93, (int64_t)((v92 <= v89 ? v92 : v89) << 4)) /* likely */;
                                }
                            }
                        }
                        v97 = v47->f0x10_64 + ((int64_t)v89 << 4);
                        *(uint64_u *)v97 = 0;
                        v98 = (void *)(v97 + 8);
                        *(uint64_u *)v98 = 0;
                        if (!v78) {
                            v77->f0x8_32 = v77->f0x8_32 + 1;
                        }
                        *(ptr_u *)v97 = (void *)v77 + 16;
                        *(ptr_u *)v98 = v77;
                        if (local_9a8 != 0) {
                            v99 = *(uint32_u *)&g_1425088d8;
                            if (((uint8_t)v99 & 1) != 0) {
                                v100 = v99;
                            } else {
                                v101 = v99 | 1;
                                *(uint32_u *)&g_1425088d8 = v101;
                                *(uint64_u *)g_142508890 = 0xbf800000;
                                *(uint64_u *)(g_142508890 + 8) = 0x3f80000000000000;
                                *(uint64_u *)&g_1425088a0 = 0;
                                *(uint64_u *)((void *)&g_1425088a0 + 8) = 0xbf80000000000000;
                                *(uint64_u *)&g_1425088b0 = 0;
                                *(uint64_u *)((void *)&g_1425088b0 + 8) = 0x3f800000;
                                *(uint64_u *)&g_1425088c0 = 0;
                                *(uint64_u *)((void *)&g_1425088c0 + 8) = 0xbf800000;
                                *(uint32_u *)&g_1425088d0 = 0;
                                *(uint32_u *)&g_1425088d4 = 0x3f800000;
                                v100 = v101;
                            }
                            if (((uint8_t)v100 & 2) == 0) {
                                *(uint32_u *)&g_1425088d8 = v100 | 2;
                                *(uint64_u *)g_1425088e0 = 0x3f80000000000000;
                                *(uint64_u *)(g_1425088e0 + 8) = 0;
                                *(uint64_u *)&g_1425088f0 = 0x3f800000;
                                *(uint64_u *)((void *)&g_1425088f0 + 8) = 0;
                                *(uint64_u *)&g_142508900 = 0xbf800000;
                                *(uint64_u *)((void *)&g_142508900 + 8) = 0x3f80000000000000;
                                *(uint64_u *)&g_142508910 = 0x3f80000000000000;
                                *(uint64_u *)((void *)&g_142508910 + 8) = 0;
                                *(uint64_u *)&g_142508920 = 0x3f800000;
                            }
                            v102 = (void *)v77->f0x10_64;
                            v103 = VCALL(v102, 5)(v102, 0) /* likely */;
                            v104 = as_f32((uint32_t)v103) - 1.0f;
                            v105 = as_f32((uint32_t)v103) / v104;
                            v106 = 1.0f / as_f32((uint32_t)tanf(0.7853982f, insert128(v103, as_u32(v104), 0, 32)) /* likely */);
                            *(float_u *)local_908 = v106;
                            *(uint64_u *)&local_908[4] = 0;
                            *(uint64_u *)&local_908[12] = 0;
                            *(float_u *)&local_908[20] = v106;
                            *(uint64_u *)&local_908[24] = 0;
                            *(uint64_u *)local_8e8 = 0;
                            *(float_u *)&local_8e8[8] = v105;
                            *(uint64_u *)&local_8e8[12] = 0x3f800000;
                            *(uint32_u *)&local_8e8[20] = 0;
                            *(float_u *)&local_8e8[24] = v105 * -1.0f;
                            *(uint32_u *)&local_8e8[28] = 0;
                            v107 = *(uint128_u *)(v77->f0x10_64 + 192);
                            local_878 = v107;
                            v77->f0x540_32 = 0;
                            if (v77->f0x544_32 != 6) {
                                v77->f0x544_32 = 6;
                                v77->f0x538_64 = sub_140324c10(v77->f0x538_64, 384, 8) /* likely */;
                            }
                            v108 = v77->f0x550_32;
                            if (v108 >= 1) {
                                v109 = 0;
                                v110 = v108;
                                do {
                                    v111 = v77->f0x548_64 + v109;
                                    *(uint64_u *)(v111 + 272) = 0;
                                    v112 = (void *)(v111 + 256);
                                    v113 = *(uint64_u *)v112;
                                    if (v113 != 0) {
                                        sub_140324820(v113) /* likely */;
                                        *(uint64_u *)v112 = 0;
                                    }
                                    *(uint64_u *)(v111 + 112) = 0;
                                    v114 = (void *)(v111 + 96);
                                    v115 = *(uint64_u *)v114;
                                    if (v115 != 0) {
                                        sub_140324820(v115) /* likely */;
                                        *(uint64_u *)v114 = 0;
                                    }
                                    v109 = v109 + 288;
                                    v110 = v110 - 1;
                                } while (v110 != 0);
                            }
                            v77->f0x550_32 = 0;
                            if (v77->f0x554_32 != 6) {
                                v77->f0x554_32 = 6;
                                v77->f0x548_64 = sub_140324c10(v77->f0x548_64, 1728, 8) /* likely */;
                            }
                            v116 = v77->f0x550_32;
                            v117 = v116 + 6;
                            v77->f0x550_32 = v117;
                            v118 = v77->f0x554_32;
                            if (v117 > v118) {
                                v119 = sub_1402d7bd0((uint32_t)v117, (uint32_t)v118, 288);
                                v77->f0x554_32 = v119;
                                v120 = v77->f0x548_64;
                                if (v120 != 0 || (int32_t)v119 >= 1) {
                                    v77->f0x548_64 = sub_140324c10(v120, (uint32_t)(v119 * 9) << 5, 8) /* likely */;
                                }
                            }
                            memset((int64_t)v116 * 288 + v77->f0x548_64, 0, 1728) /* likely */;
                            v121 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
                            local_868 = v121;
                            local_994 = (uint32_t)v121 ^ 0x80000000;
                            v122 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
                            local_858 = v122;
                            local_99c = (uint32_t)v122 ^ 0x80000000;
                            local_9b8 = (uint32_t)v107 ^ 0x80000000;
                            v123 = as_f32((uint32_t)v107);
                            v124 = 0;
                            v125 = as_f32((uint32_t)v122);
                            v126 = as_f32((uint32_t)v121);
                            v127 = 0;
                            v128 = 6;
                            do {
                                v129 = v123 + *(float_u *)(g_142508890 + v124) - v123;
                                v130 = v125 + *(float_u *)(g_142508894 + v124) - v125;
                                v131 = v126 + *(float_u *)(g_142508898 + v124) - v126;
                                v132 = v129 * v129 + v130 * v130 + v131 * v131;
                                if (f32_unordered(v132, 1.0f) || f32_lessgreater(v132, 1.0f)) {
                                    if (!(1e-8f > v132)) {
                                        v133 = 1.0f / f32_sqrt(v132);
                                        v130 = v133 * v130;
                                        v129 = v133 * v129;
                                        v131 = v133 * v131;
                                        v134 = 1e-8f;
                                    } else {
                                        v130 = 0.0f;
                                        v129 = 0.0f;
                                        v131 = 0.0f;
                                        v134 = 1e-8f;
                                    }
                                } else {
                                    v134 = 1e-8f;
                                }
                                v135 = *(float_u *)(g_1425088e4 + v124);
                                v136 = *(float_u *)(g_1425088e0 + v124);
                                v137 = v136 * v130 - v135 * v129;
                                v138 = *(float_u *)(g_1425088e8 + v124);
                                v139 = v138 * v129 - v131 * v136;
                                v140 = v131 * v135 - v138 * v130;
                                v141 = v140 * v140 + v139 * v139 + v137 * v137;
                                if (f32_unordered(v141, 1.0f) || f32_lessgreater(v141, 1.0f)) {
                                    if (!(v134 > v141)) {
                                        v142 = 1.0f / f32_sqrt(v141);
                                        v139 = v142 * v139;
                                        v140 = v142 * v140;
                                        v137 = v142 * v137;
                                    } else {
                                        v139 = 0.0f;
                                        v140 = 0.0f;
                                        v137 = 0.0f;
                                    }
                                }
                                v143 = v129 * v139 - v130 * v140;
                                v144 = v140 * v131 - v137 * v129;
                                v145 = v137 * v130 - v139 * v131;
                                *(uint32_u *)&local_948[12] = 0;
                                *(uint32_u *)&local_938[12] = 0;
                                *(uint32_u *)&local_928[12] = 0;
                                v146 = as_f32(local_994);
                                v147 = v140 * as_f32(local_9b8) + v139 * as_f32(local_99c) + v137 * v146;
                                v148 = v145 * as_f32(local_9b8) + v144 * as_f32(local_99c) + v143 * v146;
                                v149 = v130 * as_f32(local_99c) + v129 * as_f32(local_9b8) + v131 * v146;
                                *(uint32_u *)&local_918[12] = 0x3f800000;
                                v150 = insert128(*(uint128_u *)local_948, as_u32(v140), 0, 32);
                                v151 = insert128(v_shuffle32x4(v150, v150, 1, 0, 6, 7), as_u32(v145), 0, 32);
                                v152 = insert128(v_shuffle32x4(v151, v151, 2, 1, 4, 7), as_u32(v129), 0, 32);
                                v153 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                                *(uint128_u *)local_948 = v153;
                                v154 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), 0xbf80000000000000), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                                v155 = insert128(*(uint128_u *)local_938, as_u32(v139), 0, 32);
                                v156 = insert128(v_shuffle32x4(v155, v155, 1, 0, 6, 7), as_u32(v144), 0, 32);
                                v157 = insert128(v_shuffle32x4(v156, v156, 2, 1, 4, 7), as_u32(v130), 0, 32);
                                v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                                *(uint128_u *)local_938 = v158;
                                v159 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), 0xbf80000000000000), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v158, v158, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                                v160 = insert128(*(uint128_u *)local_928, as_u32(v137), 0, 32);
                                v161 = insert128(v_shuffle32x4(v160, v160, 1, 0, 6, 7), as_u32(v143), 0, 32);
                                v162 = insert128(v_shuffle32x4(v161, v161, 2, 1, 4, 7), as_u32(v131), 0, 32);
                                v163 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
                                *(uint128_u *)local_928 = v163;
                                v164 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), 0xbf80000000000000), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v163, v163, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                                v165 = insert128(*(uint128_u *)local_918, as_u32(v147), 0, 32);
                                v166 = insert128(v_shuffle32x4(v165, v165, 1, 0, 6, 7), as_u32(v148), 0, 32);
                                v167 = insert128(v_shuffle32x4(v166, v166, 2, 1, 4, 7), as_u32(v149), 0, 32);
                                v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
                                *(uint128_u *)local_918 = v168;
                                v169 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), 0xbf80000000000000), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                                v170 = *(uint128_u *)&local_908[16];
                                v171 = *(uint128_u *)local_908;
                                v172 = *(uint128_u *)local_8e8;
                                v173 = *(uint128_u *)&local_8e8[16];
                                local_8c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), v170), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 4, 4), v171)), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), v172)), v_fmul32x4(v_shuffle32x4(v154, v154, 3, 3, 7, 7), v173));
                                local_8b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v170), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 4, 4), v171)), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6), v172)), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v173));
                                local_8a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), v170), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 4, 4), v171)), v_fmul32x4(v_shuffle32x4(v164, v164, 2, 2, 6, 6), v172)), v_fmul32x4(v_shuffle32x4(v164, v164, 3, 3, 7, 7), v173));
                                local_898 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v170), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 4, 4), v171)), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6), v172)), v_fmul32x4(v_shuffle32x4(v169, v169, 3, 3, 7, 7), v173));
                                v174 = v77->f0x540_32;
                                *(uint32_u *)local_9b0 = v174;
                                v175 = v174 + 1;
                                v77->f0x540_32 = v175;
                                v176 = v77->f0x544_32;
                                if (v175 <= v176) goto continue_b106;
                                v177 = (uint32_t)sub_1402d7bd0((uint32_t)v175, (uint32_t)v176, 64);
                                v77->f0x544_32 = v177;
                                v178 = v77->f0x538_64;
                                if (v178 != 0 || v177 >= 1) {
                                    v77->f0x538_64 = sub_140324c10(v178, (uint32_t)(v177 << 6), 8) /* likely */;
                                }
                            continue_b106:
                                v179 = ((int64_t)*(int32_u *)local_9b0 << 6) + v77->f0x538_64;
                                *(uint128_u *)v179 = local_8c8;
                                *(uint128_u *)(v179 + 16) = local_8b8;
                                *(uint128_u *)(v179 + 32) = local_8a8;
                                *(uint128_u *)(v179 + 48) = local_898;
                                sub_14041aee0(v77->f0x548_64 + v127, &local_8c8, 0);
                                v123 = as_f32((uint32_t)local_878);
                                v124 = v124 + 12;
                                v125 = as_f32((uint32_t)local_858);
                                v126 = as_f32((uint32_t)local_868);
                                v127 = v127 + 288;
                                v128 = v128 - 1;
                            } while (v128 != 0);
                            v47 = (struct s_140aa8970_34 *)local_980;
                        }
                        v180 = *(ptr_u *)(local_988 + 240);
                        if (v180 != NULL) {
                            v181 = (struct s_140aa3960_2 *)local_968;
                            do {
                                if ((v180->f0x20_8 & 1) != 0) {
                                    sub_140aa3960((void *)v77 + 16, v180->f0x18_64, v181);
                                }
                                v180 = (struct s_140aa8970_36 *)v180->f0x30_64;
                            } while (v180 != NULL);
                            v47 = (struct s_140aa8970_34 *)local_980;
                        }
                        if (v78) goto continue_b118;
                        v182 = v77->f0x8_32;
                        v77->f0x8_32 = v182 - 1;
                        if (v182 != 1) goto continue_b118;
                        v77->vt->vf0(v77) /* likely */;
                        v183 = v77->f0xc_32;
                        v77->f0xc_32 = v183 - 1;
                        if (v183 == 1) {
                            v77->vt->vf1(v77) /* likely */;
                        }
                    continue_b118:
                        v184 = local_9b4 + 1;
                        local_9b4 = v184;
                        v49 = local_958 + 304;
                        local_958 = v49;
                        v50 = as_f32(local_9a4);
                    } while (v184 < *(int32_u *)local_f8);
                }
            }
            v14 = local_840;
        }
        *(uint64_u *)local_838 = 0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v2 = 1;
    }
    *(uint64_u *)local_f8 = 0;
    v185 = local_108;
    if (v185 != 0) {
        sub_140324820(v185) /* likely */;
    }
    return v2;
}
