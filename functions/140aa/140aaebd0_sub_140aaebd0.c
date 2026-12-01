/* sub_140aaebd0 @ 0x140aaebd0
 * 2731 bytes, 132 blocks, 671 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db840
 * calls:
 *   0x140aaec49 sub_1402d7bd0
 *   0x140aaec64 sub_140324c10
 *   0x140aaecbc sub_140390380
 *   0x140aaecf5 sub_1403963c0
 *   0x140aaed32 sub_1402d86e0
 *   0x140aaee0d sub_1402d7bd0
 *   0x140aaee23 sub_140a82000
 *   0x140aaee7b sub_140aa8970
 *   0x140aaef1f sub_1402d7bd0
 *   0x140aaef63 memcpy (import)
 *   0x140aaef83 sub_140324c10
 *   0x140aaefa8 sub_140324c10
 *   0x140aaefc6 memcpy (import)
 *   0x140aaefe0 sub_140396550
 *   0x140aaf001 sub_140396550
 *   0x140aaf056 (indirect)
 *   0x140aaf087 (indirect)
 *   0x140aaf0a9 sub_140a90690
 *   0x140aaf0c5 sub_14038f5c0
 *   0x140aaf116 sub_140aa0b20
 *   0x140aaf14b sub_1402d7bd0
 *   0x140aaf18d sub_140390380
 *   0x140aaf1c9 memcpy (import)
 *   0x140aaf215 sub_1402d7bd0
 *   0x140aaf258 sub_140390380
 *   0x140aaf295 memcpy (import)
 *   0x140aaf2e5 sub_1402d7bd0
 *   0x140aaf335 sub_140390380
 *   0x140aaf37c memcpy (import)
 *   0x140aaf3af sub_1402d7bd0
 *   0x140aaf3ff sub_140390380
 *   0x140aaf448 memcpy (import)
 *   0x140aaf472 (indirect)
 *   0x140aaf489 (indirect)
 *   0x140aaf511 sub_140324820
 *   0x140aaf5d5 sub_140aa6fd0
 *   0x140aaf600 sub_140aafb40
 *   0x140aaf620 sub_140324820
 *   0x140aaf629 sub_140ab8880
 *   0x140aaf631 sub_140496ca0
 *   0x140aaf645 sub_140aac5c0
 *   0x140aaf655 __security_check_cookie
 * structure: 70 ifs, 0 switches, 5 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141d2e520 u"Logging stats for all shadows generated this frame"
 * globals:
 *   0x141d2f100 g_141d2f100 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3f1c g_1422c3f1c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142508780 g_142508780 read|write 4
 * interface:
 *   signature: void sub_140aaebd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140aaebd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aaebd0_33 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[128];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_0) == 320, "");

struct s_140aaebd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_32) == 16, "");

struct s_140aaebd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24000];
    uint32_t f0x5dc0_32;
    uint8_t _pad_0x5dc4[28];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_33) == 24036, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aaebd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_34) == 28, "");

struct s_140aaebd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64; /* struct s_140aaebd0_36 * */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_35) == 338, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141d2f100; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_140aaebd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aaebd0_38 * */
    uint64_t f0x18_64; /* struct s_140aaebd0_37 * */
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140aaebd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_36) == 56, "");

struct s_140aaebd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[179];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_37) == 272, "");

struct s_140aaebd0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[31];
            uint8_t f0x150_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaebd0_38) == 337, "");

// 0x140aaebd0 sub_140aaebd0 (2731 bytes)
// likely: that there is no result (heuristic)
void sub_140aaebd0(struct s_140aaebd0_0 *a1)
{
    uint64_t v1, v4, v5, v9, v13, v14, v22, v25, v27, v29, v32, v34, v35, v48, v50, v51, v52, v62, v64,
        v65, v66, v72, v75, v76, v81, v84, v93, v100;
    int32_t v2, v3, v7, v15, v18, v19, v20, v33, v36, v43, v44, v46, v47, v49, v56, v57, v59, v60, v63,
        v68, v69, v70, v73, v77, v78, v79, v82, v85, v88, v89;
    struct s_140aaebd0_33 *v6;
    struct s_140aaebd0_32 *v8;
    void *v10, *v11, *v16, *v30, *v41, *v42, *v45, *v53, *v55, *v58, *v61, *v67, *v71, *v74, *v80, *v83;
    struct s_140aaebd0_35 *v12;
    int64_t v17, v21, v26, v28;
    uint32_t v23, v24, v31, v37, v38, v39, v86, v87;
    struct class_141d2f100 *v40;
    bool v54;
    struct s_140aaebd0_36 *v90;
    struct s_140aaebd0_37 *v91, *v94;
    uint8_t v92, v96, v98, v99;
    struct s_140aaebd0_38 *v95, *v97;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_178[304];
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];

    local_218 = (uint64_t)a1;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    local_258 = 0;
    local_228 = 0;
    *(uint64_u *)local_220 = 0;
    local_210 = 0;
    *(uint64_u *)local_208 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_208[4] = v1;
    if ((int32_t)v1 >= 1) {
        local_210 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 0x5dc0);
    a1->f0x138_32 = 0;
    if (a1->f0x13c_32 != (uint32_t)v2) {
        a1->f0x13c_32 = v2;
        if (v2 >= 1) {
            v3 = v2 << 3;
            v4 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v5 = v3 + v4;
            if (v5 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v3 + 8));
                v4 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v5 = v3 + v4;
            }
            *(uint64_u *)&g_1424f6930 = v5;
            a1->f0x130_64 = v4;
        }
    }
    if (*(uint32_u *)&g_142508780 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Logging stats for all shadows generated this frame") /* likely */;
    }
    v6 = (struct s_140aaebd0_33 *)a1->f0x0_64;
    local_200 = (uint64_t)v6 + 0x5db8;
    local_1f8 = 0;
    local_1f4 = 1;
    local_1f0 = (uint64_t)v6 + 0x5dc8;
    local_1e8 = 0xffffffff;
    local_1e4 = 0;
    local_1e0 = 0;
    if (v6->f0x5de0_32 == 0) {
        v7 = 0;
        v8 = (void *)a1 + 304;
    } else {
        v8 = (void *)a1 + 304;
        sub_1402d86e0(&local_1f8);
        v7 = local_1e4;
    }
    for (;;) {
    continue_b11:
        if (v7 < 0 || v7 >= *(int32_u *)(local_1f0 + 24)) break;
        v9 = (int64_t)v7 * 80;
        local_1b0 = v9;
        v10 = *(ptr_u *)local_200;
        local_1d8 = (uint64_t)v10;
        v11 = v10 + v9;
        v12 = *(ptr_u *)v11;
        local_238 = (uint64_t)v12;
        if (v12 == NULL) {
            local_1e8 = local_1e8 & ~local_1f4;
        } else {
            v13 = (int32_t)v12->f0xf8_32;
            v14 = v13 * 48 + a1->f0xa8_64;
            if ((*(uint8_t *)(v11 + 64) & 6) == 0) {
                local_1e8 = local_1e8 & ~local_1f4;
                sub_1402d86e0(&local_1f8);
                v7 = local_1e4;
                continue;
            }
            v15 = a1->f0xa0_32;
            if (v15 < 1) {
                local_1e8 = local_1e8 & ~local_1f4;
                sub_1402d86e0(&local_1f8);
                v7 = local_1e4;
                continue;
            }
            v16 = (void *)(a1->f0x98_64 + 2528);
            v17 = 0;
            while (*(uint32_u *)(v13 * 216 + *(uint64_u *)v16) == 0) {
                v17 = v17 + 1;
                if (v17 >= v15) {
                    local_1e8 = local_1e8 & ~local_1f4;
                    sub_1402d86e0(&local_1f8);
                    v7 = local_1e4;
                    goto continue_b11;
                }
                v16 = v16 + 5248;
            }
            v18 = v8->f0x8_32;
            v19 = v18 + 1;
            v8->f0x8_32 = v19;
            v20 = v8->f0xc_32;
            if (v19 <= v20) {
                v21 = v15;
            } else {
                v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                v8->f0xc_32 = v22;
                sub_140a82000(v8, (uint32_t)v18, (uint32_t)v22, 8);
                v10 = (void *)local_1d8;
                v21 = __clobbered_r8;
            }
            *(ptr_u *)(v8->f0x0_64 + ((int64_t)v18 << 3)) = v12;
            v23 = v12->f0x130_32;
            if (((uint8_t)v23 & 0xc0) == 0) {
                v24 = *(uint32_u *)(v10 + v9 + 64);
                if ((((uint8_t)v24 & 3) == 2 && v12->f0x151_8 == 0) || (*(uint32_u *)&g_1423b8e00 != 0 && (uint8_t)(v24 & 5) == 5 && (v23 & 0x600) == 512)) {
                    if ((uint32_t)sub_140aa8970(a1, v12) != 0) {
                        local_1e8 = local_1e8 & ~local_1f4;
                        sub_1402d86e0(&local_1f8);
                        v7 = local_1e4;
                        continue;
                    }
                    v21 = __clobbered_r8;
                }
            }
            local_240 = 0;
            local_250 = 0;
            *(uint64_u *)local_248 = 0;
            if (*(uint32_u *)&g_1422c3f1c != 0) {
                local_40 = 0;
                *(uint32_u *)&local_38[4] = 0;
                local_260 = 0;
                if ((int32_t)a1->f0xa0_32 < 1) {
                    v25 = 0;
                } else {
                    local_1c8 = 0;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                    for (;;) {
                        v30 = (void *)(a1->f0x98_64 + v26);
                        local_230 = (uint64_t)v30;
                        v31 = v27 + 1;
                        *(uint32_u *)local_38 = v31;
                        if ((int32_t)v31 > (int32_t)v28) {
                            if (v31 > 2) {
                                v32 = sub_1402d7bd0(v31, v28, 4);
                                *(uint32_u *)&local_38[4] = v32;
                                v33 = v27 << 2;
                                if ((int32_t)v32 < 0) goto L_b47;
                                v29 = local_40;
                                v28 = __clobbered_rdx;
                                v21 = 4;
                            } else {
                                *(uint32_u *)&local_38[4] = 2;
                                v33 = v27 << 2;
                                v32 = 2;
                            }
                            if (v33 >= 0) {
                                if ((uint32_t)v32 > 2) {
                                    v34 = (uint32_t)(v32 << 2);
                                    if (v29 == 0) {
                                        v35 = sub_140324c10(0, v34, 8) /* likely */;
                                        local_40 = v35;
                                        if (v35 == 0) {
                                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                            v29 = local_40;
                                            v28 = __clobbered_rdx;
                                            v21 = __clobbered_r8;
                                            goto L_b49;
                                        }
                                        memcpy(v35, local_48, (int64_t)v33) /* likely */;
                                        v29 = local_40;
                                        v28 = __clobbered_rdx;
                                        v21 = __clobbered_r8;
                                        goto L_b49;
                                    }
                                } else {
                                    if (v29 == 0) goto L_b49;
                                    memcpy(local_48, v29, (int64_t)v33) /* likely */;
                                    v29 = local_40;
                                    if (v29 == 0) {
                                        v28 = __clobbered_rdx;
                                        v21 = __clobbered_r8;
                                        goto L_b49;
                                    }
                                    v34 = 0;
                                }
                                v29 = sub_140324c10(v29, v34, 8) /* likely */;
                                local_40 = v29;
                                v28 = __clobbered_rdx;
                                v21 = __clobbered_r8;
                                goto L_b49;
                            }
                        L_b47:
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v32, v33) /* likely */;
                            v29 = local_40;
                            v28 = __clobbered_rdx;
                            v21 = __clobbered_r8;
                        }
                    L_b49:
                        *(uint32_u *)(((v29 != 0 ? 0 : (uint64_t)local_48) | v29) + ((int64_t)(int32_t)v27 << 2)) = 0x3f800000;
                        if (v26 > 0 || ((*(uint8_t *)(local_1d8 + v9 + 64) & 1) != 0 && (*(uint8_t *)(v30 + 1424) & 2) == 0)) {
                            a1 = (struct s_140aaebd0_0 *)local_218;
                            break;
                        }
                        v36 = (uint32_t)VCALL(v12, 14)(v12, v28, v21, v29) /* likely */;
                        local_264 = v36;
                        local_268 = 0;
                        if (v36 >= 1) {
                            v37 = 0;
                            do {
                                if ((uint32_t)VCALL(v12, 16)(v12, v30, v37, local_178) /* likely */ == 0) goto continue_b97;
                                sub_140a90690(176, &local_1d0, local_268 == 0);
                                v38 = local_1cc - 10;
                                v39 = local_1d0 - 10;
                                v40 = (struct class_141d2f100 *)sub_14038f5c0(1424) /* likely */;
                                local_198 = (uint64_t)v40;
                                if (v40 != NULL) {
                                    *(uint128_u *)v40 = 0;
                                    v40->f0x8_32 = 1;
                                    v40->f0xc_32 = 1;
                                    v40->vt = (void *)&g_141d2f100;
                                    sub_140aa0b20((void *)v40 + 16, v12, v30, local_178, v39, v38, local_48);
                                }
                                v41 = (void *)v40 + 16;
                                local_190 = (uint64_t)v41;
                                local_188 = (uint64_t)v40;
                                v42 = (void *)(v14 + 8);
                                v43 = *(uint32_u *)v42;
                                v44 = v43 + 1;
                                *(uint32_u *)v42 = v44;
                                v45 = (void *)(v14 + 12);
                                v46 = *(uint32_u *)v45;
                                if (v44 > v46) {
                                    v47 = (uint32_t)sub_1402d7bd0((uint32_t)v44, (uint32_t)v46, 16);
                                    *(uint32_u *)v45 = v47;
                                    v48 = *(uint64_u *)v14;
                                    if (v47 >= 1) {
                                        v49 = v47 << 4;
                                        v50 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                        v51 = v49 + v50;
                                        if (v51 > *(uint64_u *)&g_1424f6938) {
                                            sub_140390380(&g_1424f6920, (uint32_t)(v49 + 8));
                                            v50 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                            v51 = v49 + v50;
                                        }
                                        *(uint64_u *)&g_1424f6930 = v51;
                                        *(uint64_u *)v14 = v50;
                                        if (v48 != 0 && v43 >= 1) {
                                            memcpy(v50, v48, (int64_t)((v47 <= v43 ? v47 : v43) << 4)) /* likely */;
                                        }
                                    }
                                }
                                v52 = *(uint64_u *)v14 + ((int64_t)v43 << 4);
                                *(uint64_u *)v52 = 0;
                                v53 = (void *)(v52 + 8);
                                *(uint64_u *)v53 = 0;
                                v54 = v40 == NULL;
                                if (!v54) {
                                    v40->f0x8_32 = v40->f0x8_32 + 1;
                                }
                                *(ptr_u *)v52 = v41;
                                *(ptr_u *)v53 = v40;
                                v55 = (void *)(v14 + 24);
                                v56 = *(uint32_u *)v55;
                                v57 = v56 + 1;
                                *(uint32_u *)v55 = v57;
                                v58 = (void *)(v14 + 28);
                                v59 = *(uint32_u *)v58;
                                if (v57 > v59) {
                                    v60 = (uint32_t)sub_1402d7bd0((uint32_t)v57, (uint32_t)v59, 16);
                                    *(uint32_u *)v58 = v60;
                                    v61 = (void *)(v14 + 16);
                                    v62 = *(uint64_u *)v61;
                                    if (v60 >= 1) {
                                        v63 = v60 << 4;
                                        v64 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                        v65 = v63 + v64;
                                        if (v65 > *(uint64_u *)&g_1424f6938) {
                                            sub_140390380(&g_1424f6920, (uint32_t)(v63 + 8));
                                            v64 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                            v65 = v63 + v64;
                                        }
                                        *(uint64_u *)&g_1424f6930 = v65;
                                        *(uint64_u *)v61 = v64;
                                        if (v62 != 0 && v56 >= 1) {
                                            memcpy(v64, v62, (int64_t)((v60 <= v56 ? v60 : v56) << 4)) /* likely */;
                                        }
                                    }
                                }
                                v66 = *(uint64_u *)(v14 + 16) + ((int64_t)v56 << 4);
                                *(uint64_u *)v66 = 0;
                                v67 = (void *)(v66 + 8);
                                *(uint64_u *)v67 = 0;
                                if (!v54) {
                                    v40->f0x8_32 = v40->f0x8_32 + 1;
                                }
                                *(ptr_u *)v66 = v41;
                                *(ptr_u *)v67 = v40;
                                v68 = *(uint32_u *)local_220;
                                v69 = v68 + 1;
                                *(uint32_u *)local_220 = v69;
                                v70 = *(uint32_u *)&local_220[4];
                                if (v69 <= v70) {
                                    v71 = (void *)local_258;
                                } else {
                                    v72 = sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 8);
                                    *(uint32_u *)&local_220[4] = v72;
                                    v71 = (void *)local_258;
                                    if ((int32_t)v72 >= 1) {
                                        v73 = v72 << 3;
                                        v74 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                        local_258 = (uint64_t)v74;
                                        v75 = v73 + (uint64_t)v74;
                                        if (v75 <= *(uint64_u *)&g_1424f6938) {
                                            v76 = (uint32_t)v72;
                                        } else {
                                            sub_140390380(&g_1424f6920, (uint32_t)(v73 + 8));
                                            v74 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                            local_258 = (uint64_t)v74;
                                            v75 = v73 + (uint64_t)v74;
                                            v76 = *(uint32_u *)&local_220[4];
                                        }
                                        *(uint64_u *)&g_1424f6930 = v75;
                                        local_228 = (uint64_t)v74;
                                        if (v71 == NULL || v68 < 1) {
                                            v71 = v74;
                                        } else {
                                            memcpy(v74, v71, (int64_t)(int32_t)(((int32_t)v76 <= v68 ? (uint32_t)v76 : (uint32_t)v68) << 3), v76) /* likely */;
                                            v71 = (void *)local_258;
                                        }
                                    }
                                }
                                *(ptr_u *)(v71 + ((int64_t)v68 << 3)) = v41;
                                v77 = *(uint32_u *)local_248;
                                v78 = v77 + 1;
                                *(uint32_u *)local_248 = v78;
                                v79 = *(uint32_u *)&local_248[4];
                                if (v78 <= v79) {
                                    v80 = (void *)local_240;
                                } else {
                                    v81 = sub_1402d7bd0((uint32_t)v78, (uint32_t)v79, 8);
                                    *(uint32_u *)&local_248[4] = v81;
                                    v80 = (void *)local_240;
                                    if ((int32_t)v81 >= 1) {
                                        v82 = v81 << 3;
                                        v83 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                        local_240 = (uint64_t)v83;
                                        v84 = v82 + (uint64_t)v83;
                                        if (v84 <= *(uint64_u *)&g_1424f6938) {
                                            v85 = v81;
                                        } else {
                                            sub_140390380(&g_1424f6920, (uint32_t)(v82 + 8));
                                            v83 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                            local_240 = (uint64_t)v83;
                                            v84 = v82 + (uint64_t)v83;
                                            v85 = *(uint32_u *)&local_248[4];
                                        }
                                        *(uint64_u *)&g_1424f6930 = v84;
                                        local_250 = (uint64_t)v83;
                                        if (v80 == NULL || v77 < 1) {
                                            v80 = v83;
                                        } else {
                                            memcpy(v83, v80, (int64_t)((v85 <= v77 ? v85 : v77) << 3)) /* likely */;
                                            v80 = v83;
                                        }
                                    }
                                }
                                *(ptr_u *)(v80 + ((int64_t)v77 << 3)) = v41;
                                if (!v54) {
                                    v86 = v40->f0x8_32;
                                    v40->f0x8_32 = v86 - 1;
                                    if (v86 == 1) {
                                        v40->vt->vf0(v40) /* likely */;
                                        v87 = v40->f0xc_32;
                                        v40->f0xc_32 = v87 - 1;
                                        if (v87 == 1) {
                                            v40->vt->vf1(v40) /* likely */;
                                        }
                                    }
                                }
                                v12 = (struct s_140aaebd0_35 *)local_238;
                                v30 = (void *)local_230;
                            continue_b97:
                                v88 = local_268 + 1;
                                local_268 = v88;
                                v37 = v88;
                            } while ((int32_t)v37 < (int32_t)local_264);
                            v26 = local_1c8;
                            v9 = local_1b0;
                        }
                        v89 = local_260 + 1;
                        local_260 = v89;
                        v26 = v26 + 5248;
                        local_1c8 = v26;
                        a1 = (struct s_140aaebd0_0 *)local_218;
                        if (v89 >= (int32_t)a1->f0xa0_32) break;
                        v27 = *(uint32_u *)local_38;
                        v28 = *(uint32_u *)&local_38[4];
                        v29 = local_40;
                        v21 = (uint32_t)v89;
                    }
                    v25 = local_40;
                }
                *(uint64_u *)local_38 = 0;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
                v8 = (void *)a1 + 304;
            }
            v90 = (struct s_140aaebd0_36 *)v12->f0xf0_64;
            if (v90 == NULL) {
                *(uint64_u *)local_248 = 0;
                local_1e8 = local_1e8 & ~local_1f4;
                sub_1402d86e0(&local_1f8);
                v7 = local_1e4;
                continue;
            }
            do {
                v91 = (struct s_140aaebd0_37 *)v90->f0x18_64;
                if (v91 == NULL) goto continue_b124;
                v92 = v12->f0x150_8;
                if (v92 == 3 || ((v92 - 5) & 0xfd) == 0) {
                    v93 = v91->f0x108_64;
                    if (v93 != 0 && v93 != v90->f0x10_64) goto continue_b124;
                }
                *(ptr_u *)local_210 = v90;
                v94 = (struct s_140aaebd0_37 *)v90->f0x18_64;
                if ((v90->f0x20_8 & 1) == 0) goto continue_b124;
                if ((v94->f0x54_8 & 1) != 0) {
                    v95 = (struct s_140aaebd0_38 *)v90->f0x10_64;
                    if ((v95->f0x130_32 & 0x400) == 0) goto continue_b124;
                    v96 = v95->f0x150_8;
                    if (v96 != 3 && v96 != 5) {
                        if (v96 != 7) goto continue_b124;
                        v97 = (struct s_140aaebd0_38 *)v90->f0x10_64;
                        v98 = v97->f0x150_8;
                        goto L_b121;
                    }
                }
                v97 = (struct s_140aaebd0_38 *)v90->f0x10_64;
                v99 = v97->f0x150_8;
                if (v99 != 3) {
                    v98 = v99;
                L_b121:
                    if (((v98 - 5) & 0xfd) != 0) {
                        sub_140aa6fd0(a1, v90, &local_1c0, &local_250);
                        goto continue_b124;
                    }
                }
                if ((v97->f0x130_8 & 4) != 0) {
                    sub_140aa6fd0(a1, v90, &local_1c0, &local_250);
                }
            continue_b124:
                v90 = (struct s_140aaebd0_36 *)v90->f0x30_64;
            } while (v90 != NULL);
            *(uint64_u *)local_248 = 0;
            local_1e8 = local_1e8 & ~local_1f4;
        }
        sub_1402d86e0(&local_1f8);
        v7 = local_1e4;
    }
    sub_140aafb40(a1);
    if (*(uint32_u *)&g_142508780 != 0) {
        *(uint32_u *)&g_142508780 = 0;
    }
    v100 = local_210;
    if (v100 != 0) {
        sub_140324820(v100) /* likely */;
    }
    sub_140ab8880(a1);
    sub_140496ca0(a1);
    sub_140aac5c0(a1, &local_1c0, &local_1a8, &local_228);
    return;
}
