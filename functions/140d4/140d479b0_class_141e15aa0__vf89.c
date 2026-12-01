/* class_141e15aa0::vf89 @ 0x140d479b0
 * name: class_141e15aa0::vf89 (vtable); C name class_141e15aa0__vf89
 * 2267 bytes, 113 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d479df class_141d89440::vf89
 *   0x140d47a0f sub_14094d1d0
 *   0x140d47a56 sub_140d3c860
 *   0x140d47a8d sub_1402d7bd0
 *   0x140d47aac sub_140324c10
 *   0x140d47ae1 sub_1402d7bd0
 *   0x140d47b02 sub_140324c10
 *   0x140d47c00 memmove (import)
 *   0x140d47c3f sub_140396550
 *   0x140d47c73 memmove (import)
 *   0x140d47c93 sub_1402d7bd0
 *   0x140d47cbd sub_140324c10
 *   0x140d47ceb (indirect)
 *   0x140d47df0 memmove (import)
 *   0x140d47e2f sub_140396550
 *   0x140d47e63 memmove (import)
 *   0x140d47e83 sub_1402d7bd0
 *   0x140d47ead sub_140324c10
 *   0x140d47ede (indirect)
 *   0x140d47fb3 sub_140324c10
 *   0x140d47ff1 sub_140303d60
 *   0x140d48050 (indirect)
 *   0x140d48078 sub_140396550
 *   0x140d4808e sub_1403ed520
 *   0x140d480d5 QueryPerformanceCounter (import)
 *   0x140d4812e sub_140396550
 *   0x140d48148 sub_140d1e600
 *   0x140d48153 sub_140d22b00
 *   0x140d4816b sub_140467610
 *   0x140d4817b sub_140c46840
 *   0x140d481a1 QueryPerformanceCounter (import)
 *   0x140d481fa sub_140396550
 *   0x140d4821c sub_140d1e600
 *   0x140d4822a sub_140d22b00
 *   0x140d48253 sub_1404695c0
 *   0x140d48262 sub_140324820
 * structure: 65 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d83f60 u"TriggerOnlineDelegates(): Too many delegates where removed d..."
 *   0x141e03d10 u"Rules cleanup: Could not find GameSettings in PendingRulesSe..."
 *   0x141e03db0 u"Ping cleanup: Could not find GameSettings in PendingPingSear..."
 *   0x141e03ea0 u"Server browser query timed out after '%f' seconds"
 *   0x141e03f10 u"Invite search query timed out after '%f' seconds"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250e6d0 g_14250e6d0 read|write 4
 * class: class_141e15aa0 (slot 89, overrides class_141d89440::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: void class_141e15aa0__vf89(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x108_64, f0x110_32, f0x41c_32, f0x420_64, f0x494_32, f0x498_32, f0x49c_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d479b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_32) == 1497, "");

struct s_140d479b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_33) == 289, "");

struct s_140d479b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d479b0_35 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_34) == 16, "");

struct s_140d479b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d479b0_40 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_35) == 108, "");

struct s_140d479b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_36) == 164, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d479b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_37) == 56, "");

struct s_140d479b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_38) == 212, "");

struct s_140d479b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_39) == 200, "");

struct s_140d479b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_40) == 180, "");

struct s_140d479b0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d479b0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_41) == 8, "");

struct s_140d479b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_42) == 180, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d479b0_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d479b0_43) == 180, "");

// 0x140d479b0 class_141e15aa0__vf89 (2267 bytes)
// likely: that there is no result (heuristic)
void class_141e15aa0__vf89(struct class_141e15aa0 *this, uint128_t a2)
{
    struct s_14094d1d0_0 *v1;
    struct s_140d479b0_32 *v2;
    uint8_t v3, v5;
    struct s_140d479b0_33 *v4;
    uint64_t v6, v10, v12, v16, v21, v25, v28, v30, v34, v38, v43, v47, v50, v52, v63, v70, v73, v80;
    struct s_140d479b0_34 *v7, *v8;
    struct s_140d479b0_35 *v9, *v11;
    uint32_t v13, v20, v22, v26, v33, v35, v42, v44, v48, v55, v57;
    int32_t v14, v17, v18, v24, v27, v29, v32, v36, v39, v40, v46, v49, v51, v54, v60, v61, v62, v64,
        v67, v68, v69, v71, v72;
    struct s_140d479b0_36 *v15;
    int64_t v19, v41;
    void *v23, *v45, *v65, *v66;
    struct s_140d479b0_37 *v31;
    struct s_140d479b0_38 *v37;
    struct s_140d479b0_39 *v53;
    struct s_140d479b0_40 *v56;
    struct s_140d479b0_41 *v58;
    struct class_141e15aa0 *v59;
    struct s_140d479b0_42 *v74, *v76;
    double v75, v78;
    struct s_140d479b0_43 *v77, *v79;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_e0 = (uint64_t)this;
    class_141d89440__vf89((struct class_141d89440 *)this, a2) /* likely */;
    if (*(uint32_u *)&g_14250dd1c != 0) {
        *(float_u *)&g_14250e6d0 = *(float_u *)&g_14250e6d0 + as_f32((uint32_t)a2);
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1 != NULL) {
            v2 = (struct s_140d479b0_32 *)sub_14094d1d0(v1, 0);
            if (v2 != NULL) {
                v3 = v2->f0x5d8_8;
                if (v3 == 2 || v3 == 1) {
                    v4 = (struct s_140d479b0_33 *)this->f0x68_64;
                    if (v4 != NULL) {
                        if (*(float_u *)&g_14250e6d0 >= 60.0f) {
                            v5 = v4->f0x120_8;
                            if (v5 == 1) {
                                sub_140d3c860(this);
                                *(uint32_u *)&g_14250e6d0 = 0;
                            } else {
                                if ((uint8_t)(v5 - 2) <= 1) {
                                    sub_140d3c860(this);
                                }
                                *(uint32_u *)&g_14250e6d0 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return;
    }
    local_c0 = 0;
    *(uint64_u *)local_b8 = 1;
    v6 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_b8[4] = v6;
    if ((int32_t)v6 < 1) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v7 = (struct s_140d479b0_34 *)sub_140324c10(0, (uint32_t)(v6 << 3), 8) /* likely */;
        local_c0 = (uint64_t)v7;
        v8 = v7;
    }
    v9 = (void *)this + 936;
    local_c8 = (uint64_t)v9;
    v7->f0x0_64 = (uint64_t)v9;
    local_a0 = 2;
    *(uint32_u *)local_b8 = 2;
    if ((int32_t)v6 <= 1) {
        v10 = sub_1402d7bd0(2, (uint32_t)v6, 8);
        *(uint32_u *)&local_b8[4] = v10;
        if (v8 != NULL || (int32_t)v10 >= 1) {
            v7 = (struct s_140d479b0_34 *)sub_140324c10(v8, (uint32_t)(v10 << 3), 8) /* likely */;
            local_c0 = (uint64_t)v7;
        }
    }
    v7->f0x8_64 = (uint64_t)this + 1056;
    local_a8 = (uint64_t)v7;
    do {
        v11 = (struct s_140d479b0_35 *)v7->f0x0_64;
        local_104 = 0;
        if ((int32_t)v11->f0x10_32 >= 1) {
            local_100 = 1;
            local_f8 = 0;
            v12 = 0;
            v13 = 1;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v11->f0x8_64 + v12 + 8);
                local_d8 = (uint64_t)v15;
                if (v15->f0xa0_32 == 0) goto continue_b45;
                v16 = v15->f0x88_64;
                v17 = v11->f0x58_32;
                if (v17 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Rules cleanup: Could not find GameSettings in PendingRulesSearchSettings") /* likely */;
                } else {
                    local_fc = 0;
                    v18 = 0;
                    v19 = 0;
                    v20 = *(uint64_u *)v11->f0x50_64 != v16;
                    v21 = 0;
                    do {
                        v22 = v18 + 1;
                        v19 = v19 + 1;
                        if (v19 < v17) {
                            v23 = (void *)(v11->f0x50_64 + (v19 << 3));
                            while (v20 == (*(uint64_u *)v23 != v16)) {
                                v22 = v22 + 1;
                                v19 = v19 + 1;
                                if (v19 >= v17) break;
                                v23 = v23 + 8;
                            }
                        }
                        v24 = v22 - v18;
                        if (v20 == 0) goto continue_b32;
                        if ((uint32_t)v21 != (uint32_t)v18) {
                            v25 = v11->f0x50_64;
                            memmove(v25 + ((int64_t)(int32_t)v21 << 3), v25 + ((int64_t)v18 << 3), (int64_t)v24 << 3, v21) /* likely */;
                            v21 = local_fc;
                        }
                        v26 = (uint32_t)v21 + v24;
                        local_fc = v26;
                        v21 = v26;
                    continue_b32:
                        v18 = v22;
                        v20 = v20 ^ 1;
                    } while (v19 < v17);
                    v11->f0x58_32 = v21;
                    v14 = local_104;
                    if ((uint32_t)v17 == (uint32_t)v21) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Rules cleanup: Could not find GameSettings in PendingRulesSearchSettings") /* likely */;
                    }
                }
                v27 = ~v14 + v11->f0x10_32;
                if (v27 == 0) {
                    v28 = local_100;
                } else {
                    v28 = (int32_t)local_100;
                    memmove(((int64_t)v14 << 4) + v11->f0x8_64, (v28 << 4) + v11->f0x8_64, (int64_t)v27 << 4) /* likely */;
                }
                v11->f0x10_32 = v11->f0x10_32 - 1;
                v29 = (uint32_t)sub_1402d7bd0(v11->f0x10_32, v11->f0x14_32, 16);
                if ((uint32_t)v29 != v11->f0x14_32) {
                    v11->f0x14_32 = v29;
                    v30 = v11->f0x8_64;
                    if (v30 != 0 || v29 >= 1) {
                        v11->f0x8_64 = sub_140324c10(v30, (uint32_t)(v29 << 4), 8) /* likely */;
                    }
                }
                v14 = v14 - 1;
                v13 = (uint32_t)v28 - 1;
                v12 = local_f8 - 16;
                local_f8 = v12;
                v31 = (struct s_140d479b0_37 *)local_d8;
                if (v31->f0x34_32 == 0) {
                    v31->f0x30_32 = 1;
                } else {
                    VCALL(v31, 0)(v31, 1) /* likely */;
                    v12 = local_f8;
                }
            continue_b45:
                v32 = v14 + 1;
                local_104 = v32;
                v33 = v13 + 1;
                local_100 = v33;
                v12 = v12 + 16;
                local_f8 = v12;
                v13 = v33;
                v14 = v32;
            } while (v14 < (int32_t)v11->f0x10_32);
        }
        local_100 = 0;
        if ((int32_t)v11->f0x20_32 >= 1) {
            local_104 = 1;
            local_f8 = 0;
            v34 = 0;
            v35 = 1;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v11->f0x18_64 + v34 + 8);
                local_d8 = (uint64_t)v37;
                if (v37->f0xd0_32 == 0) goto continue_b72;
                v38 = v37->f0xc8_64;
                v39 = v11->f0x68_32;
                if (v39 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ping cleanup: Could not find GameSettings in PendingPingSearchSettings") /* likely */;
                } else {
                    local_fc = 0;
                    v40 = 0;
                    v41 = 0;
                    v42 = *(uint64_u *)v11->f0x60_64 != v38;
                    v43 = 0;
                    do {
                        v44 = v40 + 1;
                        v41 = v41 + 1;
                        if (v41 < v39) {
                            v45 = (void *)(v11->f0x60_64 + (v41 << 3));
                            while (v42 == (*(uint64_u *)v45 != v38)) {
                                v44 = v44 + 1;
                                v41 = v41 + 1;
                                if (v41 >= v39) break;
                                v45 = v45 + 8;
                            }
                        }
                        v46 = v44 - v40;
                        if (v42 == 0) goto continue_b59;
                        if ((uint32_t)v43 != (uint32_t)v40) {
                            v47 = v11->f0x60_64;
                            memmove(v47 + ((int64_t)(int32_t)v43 << 3), v47 + ((int64_t)v40 << 3), (int64_t)v46 << 3, v43) /* likely */;
                            v43 = local_fc;
                        }
                        v48 = (uint32_t)v43 + v46;
                        local_fc = v48;
                        v43 = v48;
                    continue_b59:
                        v40 = v44;
                        v42 = v42 ^ 1;
                    } while (v41 < v39);
                    v11->f0x68_32 = v43;
                    v36 = local_100;
                    if ((uint32_t)v39 == (uint32_t)v43) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ping cleanup: Could not find GameSettings in PendingPingSearchSettings") /* likely */;
                    }
                }
                v49 = ~v36 + v11->f0x20_32;
                if (v49 == 0) {
                    v50 = local_104;
                } else {
                    v50 = (int32_t)local_104;
                    memmove(((int64_t)v36 << 4) + v11->f0x18_64, (v50 << 4) + v11->f0x18_64, (int64_t)v49 << 4) /* likely */;
                }
                v11->f0x20_32 = v11->f0x20_32 - 1;
                v51 = (uint32_t)sub_1402d7bd0(v11->f0x20_32, v11->f0x24_32, 16);
                if ((uint32_t)v51 != v11->f0x24_32) {
                    v11->f0x24_32 = v51;
                    v52 = v11->f0x18_64;
                    if (v52 != 0 || v51 >= 1) {
                        v11->f0x18_64 = sub_140324c10(v52, (uint32_t)(v51 << 4), 8) /* likely */;
                    }
                }
                v36 = v36 - 1;
                v35 = (uint32_t)v50 - 1;
                v34 = local_f8 - 16;
                local_f8 = v34;
                v53 = (struct s_140d479b0_39 *)local_d8;
                if (v53->f0xc4_32 == 0) {
                    v53->f0xc0_32 = 1;
                } else {
                    VCALL(v53, 0)(v53, 1) /* likely */;
                    v34 = local_f8;
                }
            continue_b72:
                v54 = v36 + 1;
                local_100 = v54;
                v55 = v35 + 1;
                local_104 = v55;
                v34 = v34 + 16;
                local_f8 = v34;
                v35 = v55;
                v36 = v54;
            } while (v36 < (int32_t)v11->f0x20_32);
        }
        v56 = (struct s_140d479b0_40 *)v11->f0x0_64;
        if (v56 != NULL) {
            v57 = v56->f0xb0_32;
            if (((uint8_t)v57 & 4) != 0 && v11->f0x28_64 == 0) {
                v58 = (struct s_140d479b0_41 *)local_c8;
                v59 = (struct class_141e15aa0 *)local_e0;
                if (v11->f0x10_32 != 0) goto continue_b97;
                v56->f0xb0_32 = v57 & 0xfffffffb;
                if (v11->f0x0_64 != v58->f0x0_64) goto continue_b97;
                local_108 = 1;
                local_d8 = (uint64_t)&local_f0;
                local_f0 = 0;
                *(uint64_u *)local_e8 = 0;
                if ((void *)&local_f0 == &v59->f0x108_64) {
                    v60 = 0;
                } else {
                    v61 = v59->f0x110_32;
                    if (v61 < 1) {
                        v60 = 0;
                    } else {
                        *(uint32_u *)local_e8 = 0;
                        *(uint32_u *)&local_e8[4] = v61;
                        local_f0 = sub_140324c10(0, (uint32_t)(v61 << 5), 8) /* likely */;
                        v62 = v59->f0x110_32;
                        if (v62 < 1) {
                            v60 = v62;
                        } else {
                            v63 = 0;
                            v64 = 0;
                            do {
                                v65 = (void *)(local_f0 + v63);
                                v66 = (void *)(((int64_t)v64 << 5) + v59->f0x108_64);
                                *(uint32_u *)(v65 + 16) = 0;
                                *(uint64_u *)(v65 + 24) = 0;
                                sub_140303d60(v65, v66);
                                v67 = v64 + 1;
                                v68 = v59->f0x110_32;
                                v63 = v63 + 32;
                                v64 = v67;
                            } while (v64 < v68);
                            v60 = v68;
                        }
                    }
                    *(uint32_u *)local_e8 = v60;
                }
                local_d8 = (uint64_t)&local_f0;
                if (v60 >= 1) {
                    v69 = 0;
                    do {
                        v70 = ((int64_t)v69 << 5) + local_f0;
                        if (v70 == 0) {
                            v71 = v60;
                        } else {
                            local_b0 = 0;
                            v59->vt->vf69(v59, local_b0, v70, &local_108, 0) /* likely */;
                            v71 = *(uint32_u *)local_e8;
                        }
                        if (v60 <= v71) {
                            v60 = v71;
                            goto continue_b94;
                        }
                        if (v60 - v71 >= 2) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TriggerOnlineDelegates(): Too many delegates where removed during processing") /* likely */;
                            v71 = *(uint32_u *)local_e8;
                        }
                        v69 = v69 - 1;
                        v60 = v71;
                    continue_b94:
                        v72 = v69 + 1;
                        v69 = v72;
                    } while (v69 < v60);
                }
                sub_1403ed520(&local_f0);
                goto continue_b97;
            }
        }
        v59 = (struct class_141e15aa0 *)local_e0;
        v58 = (struct s_140d479b0_41 *)local_c8;
    continue_b97:
        v7 = (struct s_140d479b0_34 *)(local_a8 + 8);
        local_a8 = (uint64_t)v7;
        v73 = local_a0;
        local_a0 = v73 - 1;
    } while (v73 != 1);
    v74 = (struct s_140d479b0_42 *)v58->f0x0_64;
    if (v74 != NULL) {
        if (((uint8_t)v74->f0xb0_32 & 5) == 4) {
            QueryPerformanceCounter(&local_d8) /* likely */;
            v75 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v59->f0x498_32));
            if ((double)(int64_t)local_d8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v59->f0x41c_32)) > v75) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Server browser query timed out after '%f' seconds", v75) /* likely */;
                v76 = (struct s_140d479b0_42 *)v58->f0x0_64;
                if (v76 != NULL) {
                    v76->f0xb0_32 = v76->f0xb0_32 & 0xfffffffb;
                }
                sub_140d1e600(__noarg, v58);
                sub_140d22b00((void *)v58 + 64, 0);
                local_108 = 1;
                sub_140c46840(v59, sub_140467610(&local_d8, (void *)v59 + 264), &local_108) /* likely */;
            }
        }
    }
    v77 = (struct s_140d479b0_43 *)v59->f0x420_64;
    if (v77 != NULL) {
        if ((v77->f0xb0_8 & 4) != 0) {
            QueryPerformanceCounter(&local_d8) /* likely */;
            v78 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v59->f0x49c_32));
            if ((double)(int64_t)local_d8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v59->f0x494_32)) > v78) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invite search query timed out after '%f' seconds", v78) /* likely */;
                v79 = (struct s_140d479b0_43 *)v59->f0x420_64;
                if (v79 != NULL) {
                    v79->f0xb0_32 = v79->f0xb0_32 & 0xfffffffb;
                }
                sub_140d1e600(__noarg, (void *)v59 + 1056);
                sub_140d22b00((void *)v59 + 1120, 0);
                local_98 = 0;
                local_88 = 0;
                local_78 = 0;
                local_68 = 0;
                local_58 = 0;
                sub_1404695c0((void *)v59 + 1184, &local_98);
            }
        }
    }
    v80 = local_c0;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
    }
    return;
}
