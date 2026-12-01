/* class_141cba670::vf99 @ 0x14085d940
 * name: class_141cba670::vf99 (vtable); C name class_141cba670__vf99
 * 1159 bytes, 69 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085d974 sub_140853d20
 *   0x14085da3e sub_1402d7bd0
 *   0x14085da5d sub_140324c10
 *   0x14085da81 memcpy (import)
 *   0x14085dacc sub_1402d2f70
 *   0x14085dae7 sub_1402d7bd0
 *   0x14085db05 sub_140324c10
 *   0x14085db59 (indirect)
 *   0x14085db6b sub_1402d4220
 *   0x14085db98 sub_1402d7bd0
 *   0x14085dbb7 sub_140324c10
 *   0x14085dbd4 memcpy (import)
 *   0x14085dbec sub_140324820
 *   0x14085dc06 sub_140324820
 *   0x14085dc1f sub_140324820
 *   0x14085dc37 (indirect)
 *   0x14085dc65 sub_1402d7bd0
 *   0x14085dc84 sub_140324c10
 *   0x14085dca1 memcpy (import)
 *   0x14085dcb9 sub_140324820
 *   0x14085dd5b sub_140324c10
 *   0x14085dd81 memcpy (import)
 *   0x14085dd98 sub_140324820
 *   0x14085dda6 sub_140324820
 * structure: 36 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cb1808 u"Output"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cba670 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cba670 vtable_141cba670 [code]
 * interface:
 *   signature: void class_141cba670__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cba670; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_32, f0x160_8, f0x168_64, f0x170_32, f0x178_32 */

struct s_14085d940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d940_32) == 12, "");

struct s_14085d940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d940_33) == 188, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_14085d940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d940_34) == 12, "");

struct s_14085d940_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d940_35) == 12, "");

struct s_14085d940_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d940_36) == 16, "");

// 0x14085d940 class_141cba670__vf99 (1159 bytes)
// likely: that there is no result (heuristic)
void class_141cba670__vf99(struct class_141cba670 *this)
{
    void *v1, *v26, *v28, *v50;
    int32_t v2, v3, v7, v9, v13, v17, v18, v20, v21, v24, v25, v33, v34, v42, v43, v48, v49, v55;
    uint32_t v4, v10, v15, v16, v23, v31, v32, v38, v40, v41, v46, v47;
    int64_t v5;
    uint64_t v6, v8, v12, v19, v27, v29, v35, v36, v37, v44, v45, v51, v53, v54;
    struct s_14085d940_32 *v11;
    struct s_14085d940_33 *v14;
    bool v22;
    struct s_14085d940_34 *v30;
    struct s_14085d940_35 *v39;
    struct s_14085d940_36 *v52;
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
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_140853d20(this, &local_a8, u"Output");
    v1 = (void *)local_a8;
    v2 = *(uint32_u *)local_a0;
    if (v2 >= 1) {
        v3 = this->f0x118_32;
        if (v3 >= 1) {
            local_b8 = 0;
            *(uint64_u *)local_b0 = 0;
            shadow_1 = 0;
            shadow_3 = 0;
            if (v3 - 1 < 1) {
                v4 = v2;
                v5 = 0;
                v6 = 0;
            } else {
                local_80 = 0;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                v5 = 0;
                v10 = 0;
                v6 = 0;
                while (v7 < (int32_t)this->f0x178_32) {
                    v11 = (struct s_14085d940_32 *)(this->f0x110_64 + 8 + v8);
                    local_48 = (uint64_t)v11;
                    shadow_2 = 0;
                    if ((int32_t)v11->f0x8_32 < 1) goto continue_b52;
                    local_88 = 0;
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v12 + v11->f0x0_64);
                        if (v14 == NULL) goto continue_b50;
                        if (v9 >= 1) {
                            v15 = this->f0x170_32;
                            if (v15 != 0) {
                                if ((uint32_t)v5 == 0) {
                                    v16 = v15;
                                    v17 = v5;
                                } else {
                                    v16 = v15 - 1;
                                    v17 = v5 - 1;
                                }
                                v18 = (uint32_t)v5 + v16;
                                *(uint32_u *)local_b0 = v18;
                                if (v18 > (int32_t)v10) {
                                    v19 = sub_1402d7bd0((uint32_t)v18, v10, 2);
                                    v10 = v19;
                                    *(uint32_u *)&local_b0[4] = v19;
                                    if (v6 != 0 || (int32_t)v19 >= 1) {
                                        v6 = sub_140324c10(v6, (uint32_t)(v19 << 1), 8) /* likely */;
                                        local_b8 = v6;
                                    }
                                }
                                memcpy(v6 + ((int64_t)v17 << 1), this->f0x168_64, (int64_t)(int32_t)this->f0x170_32 << 1) /* likely */;
                                v5 = (uint32_t)v18;
                            }
                        }
                        if ((this->f0x160_8 & 1) != 0) {
                            v20 = v14->f0xb8_32;
                            v21 = v20 - 1;
                            v22 = v20 == 0;
                            if ((v22 ? 0 : v21) >= 1) {
                                v23 = (int32_t)-(int32_t)(v20 != 0) + 3;
                                sub_1402d2f70(&local_c8, (void *)v14 + 176, v23);
                                v24 = *(uint32_u *)local_c0 + v23;
                                *(uint32_u *)local_c0 = v24;
                                v25 = *(uint32_u *)&local_c0[4];
                                if (v24 <= v25) {
                                    v26 = (void *)local_c8;
                                } else {
                                    v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 2);
                                    *(uint32_u *)&local_c0[4] = v27;
                                    v26 = (void *)local_c8;
                                    if (v26 != NULL || (int32_t)v27 >= 1) {
                                        v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 1), 8) /* likely */;
                                        local_c8 = (uint64_t)v26;
                                    }
                                }
                                v28 = v26 + ((int64_t)(v22 ? v20 : v21) << 1);
                                *(uint32_u *)v28 = 0x20003a;
                                *(uint16_u *)(v28 + 4) = 0;
                                v29 = local_c8;
                                local_98 = v29;
                                local_c8 = 0;
                                *(uint32_u *)local_90 = *(uint32_u *)local_c0;
                                *(uint32_u *)&local_90[4] = *(uint32_u *)&local_c0[4];
                                *(uint64_u *)local_c0 = 0;
                                v30 = (struct s_14085d940_34 *)sub_1402d4220(&local_98, &local_78, VCALL(v14, 97)(v14, &local_68) /* likely */);
                                v31 = v30->f0x8_32;
                                if (v31 != 0) {
                                    if ((uint32_t)v5 == 0) {
                                        v32 = v31;
                                        v33 = v5;
                                    } else {
                                        v32 = v31 - 1;
                                        v33 = v5 - 1;
                                    }
                                    v34 = (uint32_t)v5 + v32;
                                    *(uint32_u *)local_b0 = v34;
                                    if (v34 > (int32_t)v10) {
                                        v35 = sub_1402d7bd0((uint32_t)v34, v10, 2);
                                        v10 = v35;
                                        *(uint32_u *)&local_b0[4] = v35;
                                        if (v6 != 0 || (int32_t)v35 >= 1) {
                                            v6 = sub_140324c10(v6, (uint32_t)(v35 << 1), 8) /* likely */;
                                            local_b8 = v6;
                                        }
                                    }
                                    memcpy(v6 + ((int64_t)v33 << 1), v30->f0x0_64, (int64_t)(int32_t)v30->f0x8_32 << 1) /* likely */;
                                    v5 = (uint32_t)v34;
                                }
                                local_70 = 0;
                                v36 = local_78;
                                if (v36 != 0) {
                                    sub_140324820(v36) /* likely */;
                                    local_78 = 0;
                                }
                                local_60 = 0;
                                v37 = local_68;
                                if (v37 != 0) {
                                    sub_140324820(v37) /* likely */;
                                    local_68 = 0;
                                }
                                *(uint64_u *)local_90 = 0;
                                if (v29 != 0) {
                                    sub_140324820(v29) /* likely */;
                                    local_98 = 0;
                                }
                                v38 = shadow_1 + 1;
                                shadow_1 = v38;
                                v13 = shadow_2;
                                v12 = local_88;
                                v9 = v38;
                                goto continue_b50;
                            }
                        }
                        v39 = (struct s_14085d940_35 *)VCALL(v14, 97)(v14, &local_58) /* likely */;
                        v40 = v39->f0x8_32;
                        if (v40 != 0) {
                            if ((uint32_t)v5 == 0) {
                                v41 = v40;
                                v42 = v5;
                            } else {
                                v41 = v40 - 1;
                                v42 = v5 - 1;
                            }
                            v43 = (uint32_t)v5 + v41;
                            *(uint32_u *)local_b0 = v43;
                            if (v43 > (int32_t)v10) {
                                v44 = sub_1402d7bd0((uint32_t)v43, v10, 2);
                                v10 = v44;
                                *(uint32_u *)&local_b0[4] = v44;
                                if (v6 != 0 || (int32_t)v44 >= 1) {
                                    v6 = sub_140324c10(v6, (uint32_t)(v44 << 1), 8) /* likely */;
                                    local_b8 = v6;
                                }
                            }
                            memcpy(v6 + ((int64_t)v42 << 1), v39->f0x0_64, (int64_t)(int32_t)v39->f0x8_32 << 1) /* likely */;
                            v5 = (uint32_t)v43;
                        }
                        local_50 = 0;
                        v45 = local_58;
                        if (v45 == 0) {
                            v46 = shadow_1 + 1;
                            shadow_1 = v46;
                            v13 = shadow_2;
                            v12 = local_88;
                            v9 = v46;
                        } else {
                            sub_140324820(v45) /* likely */;
                            local_58 = 0;
                            v47 = shadow_1 + 1;
                            shadow_1 = v47;
                            v13 = shadow_2;
                            v12 = local_88;
                            v9 = v47;
                        }
                    continue_b50:
                        v48 = v13 + 1;
                        shadow_2 = v48;
                        v12 = v12 + 8;
                        local_88 = v12;
                        v11 = (struct s_14085d940_32 *)local_48;
                        v13 = v48;
                    } while (v13 < (int32_t)v11->f0x8_32);
                    v7 = shadow_3;
                continue_b52:
                    v49 = v7 + 1;
                    shadow_3 = v49;
                    v8 = local_80 + 88;
                    local_80 = v8;
                    if (v49 >= (int32_t)(this->f0x118_32 - 1)) break;
                    v7 = v49;
                }
                v4 = *(uint32_u *)local_a0;
                v1 = (void *)local_a8;
            }
            if ((int32_t)v4 >= 1) {
                v50 = v1;
                v51 = v4;
                do {
                    v52 = *(ptr_u *)v50;
                    if ((void *)v52 == &local_b8) goto continue_b63;
                    v52->f0xc_32 = v5;
                    v52->f0x8_32 = v5;
                    v53 = v52->f0x0_64;
                    if (v53 != 0 || (int32_t)v5 > 0) {
                        v54 = sub_140324c10(v53, (uint32_t)(v5 << 1), 8) /* likely */;
                        v52->f0x0_64 = v54;
                    } else {
                        v54 = 0;
                    }
                    v55 = v52->f0x8_32;
                    if (v55 != 0) {
                        memcpy(v54, (uint32_t)v5 != 0 ? v6 : (uint64_t)&g_141a682c0, (int64_t)v55 << 1) /* likely */;
                    }
                continue_b63:
                    v50 = v50 + 8;
                    v51 = v51 - 1;
                } while (v51 != 0);
            }
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        }
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
