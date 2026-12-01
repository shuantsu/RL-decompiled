/* class_141e74548::vf79 @ 0x140e58040
 * name: class_141e74548::vf79 (vtable); C name class_141e74548__vf79
 * 2110 bytes, 97 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e580fc sub_14039d920
 *   0x140e58167 sub_14037ce70
 *   0x140e58192 sub_1402ea820
 *   0x140e5819d sub_140e49b80
 *   0x140e581cc memmove (import)
 *   0x140e581e9 sub_1402d7bd0
 *   0x140e58217 sub_140324c10
 *   0x140e5826d sub_140324c10
 *   0x140e582d9 sub_140e57490
 *   0x140e582f2 sub_140324820
 *   0x140e5832f sub_140324c10
 *   0x140e58368 sub_140324820
 *   0x140e58378 __security_check_cookie
 *   0x140e583c8 sub_140e58c60
 *   0x140e583f5 sub_140e197f0
 *   0x140e5844f memmove (import)
 *   0x140e5846c sub_1402d7bd0
 *   0x140e5849a sub_140324c10
 *   0x140e584d5 sub_140324c10
 *   0x140e58532 sub_140e57490
 *   0x140e5854b sub_140324820
 *   0x140e58566 sub_140324820
 *   0x140e585ae sub_1402d7bd0
 *   0x140e585ee memcpy (import)
 *   0x140e5860b sub_140324c10
 *   0x140e58630 sub_140324c10
 *   0x140e5864b memcpy (import)
 *   0x140e58665 sub_140396550
 *   0x140e58686 sub_140396550
 *   0x140e586e8 memmove (import)
 *   0x140e58705 sub_1402d7bd0
 *   0x140e58733 sub_140324c10
 *   0x140e58796 sub_140324c10
 *   0x140e58807 sub_140e57490
 *   0x140e5881c sub_140324820
 *   0x140e58865 sub_140324c10
 * structure: 53 ifs, 0 switches, 6 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141e59100 u"RPC Disabled by config"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142512678 g_142512678 read 8
 * class: class_141e74548 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e74548 vtable_141e74548 [code]
 * interface:
 *   signature: void class_141e74548__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e74548; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_64, f0x98_64, f0xa0_32, f0xa4_32, f0x108_8 */

struct s_140e58040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58040_32) == 156, "");

struct s_140e58040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58040_33) == 88, "");

struct s_140e49b80_0; /* likely: accessed elsewhere (types.h) */

struct s_140e58040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58040_34) == 504, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140e49b80_1; /* likely: accessed elsewhere (types.h) */

struct s_140e58040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58040_35) == 132, "");

struct s_140e58040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58040_36) == 121, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e58040 class_141e74548__vf79 (2110 bytes)
// likely: that there is no result (heuristic)
void class_141e74548__vf79(struct class_141e74548 *this)
{
    int32_t v1, v21, v23, v25, v27, v30, v34, v35, v38, v40, v42, v50, v52, v55, v56, v58, v61, v65, v66,
        v68, v70, v72, v74, v77, v80, v84, v85, v87, v89;
    uint32_t v2, v17, v28, v39, v59, v78;
    uint64_t v3, v4, v5, v11, v12, v13, v18, v19, v20, v22, v24, v26, v29, v31, v32, v36, v37, v41, v43,
        v44, v45, v46, v47, v48, v49, v51, v53, v57, v60, v62, v63, v64, v67, v69, v71, v73, v76, v79,
        v81, v82, v83, v86, v88, v90;
    void *v6, *v7, *v14, *v33;
    uint128_t v8;
    struct s_140e58040_32 *v9, *v54;
    struct s_140e58040_33 *v10;
    struct s_140e49b80_0 *v15;
    struct s_140e58040_35 *v16;
    bool v75;
    uint32_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1c8[32];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[320];
    uint64_t local_58;
    uint8_t local_50[8];

    local_58 = 0;
    *(uint32_u *)local_50 = 0;
    *(uint32_u *)&local_50[4] = 0;
    local_208 = 2;
    v1 = 2;
    v2 = 0;
    do {
        if ((int32_t)this->f0xa0_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = v3 << 5;
                v6 = (void *)(this->f0x98_64 + v5);
                v7 = *(ptr_u *)v6;
                if (*(uint8_t *)(v7 + 124) != (uint32_t)v1) goto continue_b23;
                if ((*(uint8_t *)(v7 + 120) & 2) != 0 && (this->f0x108_8 & 1) == 0) goto continue_b23;
                v8 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v6 + 20));
                if (!(as_f64((uint64_t)v8) > as_f64((uint64_t)sub_14039d920()))) {
                    v9 = (struct s_140e58040_32 *)this->f0x80_64;
                    if (v9 != NULL) {
                        v10 = *(ptr_u *)v6;
                        v11 = v10->f0x50_64;
                        v12 = v9->f0x78_64;
                        v13 = v12 + ((int64_t)(int32_t)v9->f0x80_32 << 3);
                        v14 = (void *)v12;
                        while ((uint64_t)v14 < v13) {
                            if (*(uint64_u *)v14 == v11) {
                                if ((uint32_t)(((uint64_t)v14 - v12) >> 3) != -1) goto L_b14;
                                break;
                            }
                            v14 = v14 + 8;
                        }
                        if ((uint32_t)sub_14037ce70((void *)v9 + 136, (void *)v10 + 96) == 0) goto L_b40;
                    L_b14:
                        v15 = *(ptr_u *)v6;
                        sub_140e49b80(v15, sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 496), u"RPC Disabled by config", 0xffffffff));
                        goto L_b15;
                    }
                L_b40:
                    v16 = (struct s_140e58040_35 *)this->f0x90_64;
                    if (v16 == NULL || (v17 = v16->f0x80_32, (int32_t)(v17 == 0 ? 0 : v17 - 1) < 1)) {
                        if ((*(uint8_t *)(*(uint64_u *)v6 + 120) & 1) == 0) {
                            local_1a8 = 0;
                            *(uint64_u *)local_1a0 = 0;
                            v18 = sub_140e197f0(local_1c8, 1);
                            v19 = local_1a8;
                            v20 = ((v19 != 0 ? 0 : (uint64_t)local_1c8) | v19) + ((int64_t)(int32_t)v18 << 5);
                            *(uint128_u *)v20 = *(uint128_u *)v6;
                            *(uint128_u *)(v20 + 16) = *(uint128_u *)(v6 + 16);
                            v21 = ~(uint32_t)v4 + this->f0xa0_32;
                            if (v21 != 0) {
                                v22 = this->f0x98_64;
                                memmove(v22 + v5, ((int64_t)(int32_t)(v4 + 1) << 5) + v22, (int64_t)v21 << 5) /* likely */;
                            }
                            this->f0xa0_32 = this->f0xa0_32 - 1;
                            v23 = (uint32_t)sub_1402d7bd0(this->f0xa0_32, this->f0xa4_32, 32);
                            if ((uint32_t)v23 != this->f0xa4_32) {
                                this->f0xa4_32 = v23;
                                v24 = this->f0x98_64;
                                if (v24 != 0 || v23 >= 1) {
                                    this->f0x98_64 = sub_140324c10(v24, (uint32_t)(v23 << 5), 8) /* likely */;
                                }
                            }
                            local_200 = 0;
                            *(uint32_u *)&local_1f8[4] = 0;
                            v25 = *(uint32_u *)local_1a0;
                            *(uint32_u *)local_1f8 = 0;
                            if (v25 >= 1) {
                                *(uint32_u *)&local_1f8[4] = v25;
                                v26 = sub_140324c10(0, (uint32_t)(v25 << 5), 8) /* likely */;
                                local_200 = v26;
                                v27 = *(uint32_u *)local_1a0;
                                if (v27 < 1) {
                                    v28 = v27;
                                } else {
                                    v29 = 0;
                                    v30 = 0;
                                    do {
                                        v31 = local_1a8;
                                        v32 = ((v31 != 0 ? 0 : (uint64_t)local_1c8) | v31) + v29;
                                        v33 = (void *)(v26 + v29);
                                        *(uint128_u *)v33 = *(uint128_u *)v32;
                                        *(uint128_u *)(v33 + 16) = *(uint128_u *)(v32 + 16);
                                        v34 = v30 + 1;
                                        v35 = *(uint32_u *)local_1a0;
                                        v29 = v29 + 32;
                                        v30 = v34;
                                    } while (v30 < v35);
                                    v28 = v35;
                                }
                                *(uint32_u *)local_1f8 = v28;
                            }
                            sub_140e57490(this, &local_200);
                            *(uint64_u *)local_1f8 = 0;
                            v36 = local_200;
                            if (v36 != 0) {
                                sub_140324820(v36) /* likely */;
                                local_200 = 0;
                            }
                            *(uint64_u *)local_1a0 = 0;
                            v37 = local_1a8;
                            if (v37 != 0) {
                                sub_140324820(v37) /* likely */;
                            }
                            v4 = (uint32_t)v4 - 1;
                            v3 = v3 - 1;
                            v2 = *(uint32_u *)local_50;
                            goto continue_b23;
                        }
                        v38 = *(uint32_u *)local_50;
                        v39 = v38 + 1;
                        *(uint32_u *)local_50 = v39;
                        v40 = *(uint32_u *)&local_50[4];
                        if ((int32_t)v39 > v40) {
                            if (v39 > 10) {
                                v41 = sub_1402d7bd0(v39, (uint32_t)v40, 32);
                                *(uint32_u *)&local_50[4] = v41;
                                v42 = v38 << 5;
                                if ((int32_t)v41 < 0) goto L_b74;
                            } else {
                                *(uint32_u *)&local_50[4] = 10;
                                v42 = v38 << 5;
                                v41 = 10;
                            }
                            if (v42 >= 0) {
                                if ((uint32_t)v41 > 10) {
                                    v43 = local_58;
                                    v44 = (uint32_t)v41 << 5;
                                    if (v43 == 0) {
                                        v45 = sub_140324c10(v43, v44, 8) /* likely */;
                                        local_58 = v45;
                                        if (v45 == 0) {
                                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                            goto L_b75;
                                        }
                                        memcpy(v45, local_198, (int64_t)v42) /* likely */;
                                        goto L_b75;
                                    }
                                    v46 = 8;
                                } else {
                                    v47 = local_58;
                                    if (v47 == 0) goto L_b75;
                                    memcpy(local_198, v47, (int64_t)v42) /* likely */;
                                    v43 = local_58;
                                    if (v43 == 0) goto L_b75;
                                    v44 = 0;
                                    v46 = 8;
                                }
                                local_58 = sub_140324c10(v43, v44, v46) /* likely */;
                                goto L_b75;
                            }
                        L_b74:
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v41, v42) /* likely */;
                        }
                    L_b75:
                        v48 = local_58;
                        v49 = ((v48 != 0 ? 0 : (uint64_t)local_198) | v48) + ((int64_t)v38 << 5);
                        *(uint128_u *)v49 = *(uint128_u *)v6;
                        *(uint128_u *)(v49 + 16) = *(uint128_u *)(v6 + 16);
                        v50 = ~(uint32_t)v4 + this->f0xa0_32;
                        if (v50 != 0) {
                            v51 = this->f0x98_64;
                            memmove(v51 + v5, ((int64_t)(int32_t)(v4 + 1) << 5) + v51, (int64_t)v50 << 5) /* likely */;
                        }
                        this->f0xa0_32 = this->f0xa0_32 - 1;
                        v52 = (uint32_t)sub_1402d7bd0(this->f0xa0_32, this->f0xa4_32, 32);
                        if ((uint32_t)v52 != this->f0xa4_32) {
                            this->f0xa4_32 = v52;
                            v53 = this->f0x98_64;
                            if (v53 != 0 || v52 >= 1) {
                                this->f0x98_64 = sub_140324c10(v53, (uint32_t)(v52 << 5), 8) /* likely */;
                            }
                        }
                        v4 = (uint32_t)v4 - 1;
                        v3 = v3 - 1;
                        v54 = (struct s_140e58040_32 *)this->f0x80_64;
                        v55 = *(uint32_u *)local_50;
                        if (v54 != NULL) {
                            v56 = v54->f0x98_32;
                            if (v56 == 0 || v55 < v56) {
                                v2 = v55;
                                goto continue_b23;
                            }
                        }
                        local_1f0 = 0;
                        *(uint32_u *)&local_1e8[4] = 0;
                        *(uint32_u *)local_1e8 = 0;
                        if (v55 >= 1) {
                            *(uint32_u *)&local_1e8[4] = v55;
                            v57 = sub_140324c10(0, (uint32_t)(v55 << 5), 8) /* likely */;
                            local_1f0 = v57;
                            v58 = *(uint32_u *)local_50;
                            if (v58 < 1) {
                                v59 = v58;
                            } else {
                                v60 = 0;
                                v61 = 0;
                                do {
                                    v62 = local_58;
                                    v63 = ((v62 != 0 ? 0 : (uint64_t)local_198) | v62) + v60;
                                    v64 = v60 + v57;
                                    *(uint128_u *)v64 = *(uint128_u *)v63;
                                    *(uint128_u *)(v64 + 16) = *(uint128_u *)(v63 + 16);
                                    v65 = v61 + 1;
                                    v66 = *(uint32_u *)local_50;
                                    v60 = v60 + 32;
                                    v61 = v65;
                                } while (v61 < v66);
                                v59 = v66;
                            }
                            *(uint32_u *)local_1e8 = v59;
                        }
                        sub_140e57490(this, &local_1f0);
                        *(uint64_u *)local_1e8 = 0;
                        v67 = local_1f0;
                        if (v67 != 0) {
                            sub_140324820(v67) /* likely */;
                            local_1f0 = 0;
                        }
                        v68 = *(uint32_u *)&local_50[4];
                        *(uint32_u *)local_50 = 0;
                        if (v68 > -1 || v68 == 0) {
                            v2 = 0;
                            goto continue_b23;
                        }
                        *(uint32_u *)&local_50[4] = 0;
                        v69 = local_58;
                        if (v69 == 0) {
                            v2 = 0;
                            goto continue_b23;
                        }
                        local_58 = sub_140324c10(v69, 0, 8) /* likely */;
                        v2 = *(uint32_u *)local_50;
                        goto continue_b23;
                    }
                    sub_140e58c60(this, v6);
                L_b15:
                    v70 = ~(uint32_t)v4 + this->f0xa0_32;
                    if (v70 != 0) {
                        v71 = this->f0x98_64;
                        memmove(v71 + v5, ((int64_t)(int32_t)(v4 + 1) << 5) + v71, (int64_t)v70 << 5) /* likely */;
                    }
                    this->f0xa0_32 = this->f0xa0_32 - 1;
                    v72 = (uint32_t)sub_1402d7bd0(this->f0xa0_32, this->f0xa4_32, 32);
                    if ((uint32_t)v72 == this->f0xa4_32) {
                        v4 = (uint32_t)v4 - 1;
                        v3 = v3 - 1;
                        v2 = *(uint32_u *)local_50;
                        goto continue_b23;
                    }
                    this->f0xa4_32 = v72;
                    v73 = this->f0x98_64;
                    if (v73 != 0 || v72 >= 1) {
                        this->f0x98_64 = sub_140324c10(v73, (uint32_t)(v72 << 5), 8) /* likely */;
                        v4 = (uint32_t)v4 - 1;
                        v3 = v3 - 1;
                    } else {
                        v4 = (uint32_t)v4 - 1;
                        v3 = v3 - 1;
                    }
                }
                v2 = *(uint32_u *)local_50;
            continue_b23:
                v74 = (uint32_t)v4 + 1;
                v1 = local_208;
                v3 = v3 + 1;
                v4 = (uint32_t)v74;
            } while (v74 < (int32_t)this->f0xa0_32);
        }
        v75 = v2 == 0;
        if (v75) goto continue_b36;
        local_1e0 = 0;
        *(uint32_u *)&local_1d8[4] = 0;
        *(uint32_u *)local_1d8 = 0;
        if (!(v75 | ((v2 >> 31) & 1))) {
            *(uint32_u *)&local_1d8[4] = v2;
            v76 = sub_140324c10(0, v2 << 5, 8) /* likely */;
            local_1e0 = v76;
            v77 = *(uint32_u *)local_50;
            if (v77 < 1) {
                v78 = v77;
            } else {
                v79 = 0;
                v80 = 0;
                do {
                    v81 = local_58;
                    v82 = ((v81 != 0 ? 0 : (uint64_t)local_198) | v81) + v79;
                    v83 = v79 + v76;
                    *(uint128_u *)v83 = *(uint128_u *)v82;
                    *(uint128_u *)(v83 + 16) = *(uint128_u *)(v82 + 16);
                    v84 = v80 + 1;
                    v85 = *(uint32_u *)local_50;
                    v79 = v79 + 32;
                    v80 = v84;
                } while (v80 < v85);
                v78 = v85;
            }
            *(uint32_u *)local_1d8 = v78;
        }
        sub_140e57490(this, &local_1e0);
        *(uint64_u *)local_1d8 = 0;
        v86 = local_1e0;
        if (v86 != 0) {
            sub_140324820(v86) /* likely */;
            local_1e0 = 0;
        }
        v87 = *(uint32_u *)&local_50[4];
        *(uint32_u *)local_50 = 0;
        if (v87 > -1 || v87 == 0) {
            v2 = 0;
            goto continue_b36;
        }
        *(uint32_u *)&local_50[4] = 0;
        v88 = local_58;
        if (v88 == 0) {
            v2 = 0;
        } else {
            local_58 = sub_140324c10(v88, 0, 8) /* likely */;
            v2 = *(uint32_u *)local_50;
        }
    continue_b36:
        v89 = v1 - 1;
        local_208 = v89;
        v1 = v89;
    } while (v1 > -1);
    *(uint64_u *)local_50 = 0;
    v90 = local_58;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
    }
    return;
}
