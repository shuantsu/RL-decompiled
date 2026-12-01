/* class_141cd29f0::vf96 @ 0x140875890
 * name: class_141cd29f0::vf96 (vtable); C name class_141cd29f0__vf96
 * 1551 bytes, 86 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408758f0 sub_1403c4d50
 *   0x14087592d sub_140324c10
 *   0x14087594e memcpy (import)
 *   0x14087595d sub_1403c4d50
 *   0x140875980 sub_1403963c0
 *   0x140875995 sub_140324820
 *   0x1408759ab sub_140324820
 *   0x1408759dd sub_140324c10
 *   0x1408759fc sub_1403c4d50
 *   0x140875a28 sub_14043c8f0
 *   0x140875a76 sub_1403c4d50
 *   0x140875a8d sub_1403974b0
 *   0x140875aa4 sub_140324820
 *   0x140875ae0 _wcsicmp (import)
 *   0x140875b20 sub_140324c10
 *   0x140875b45 memcpy (import)
 *   0x140875b75 sub_140324c10
 *   0x140875b96 memcpy (import)
 *   0x140875ba5 sub_1403c4d50
 *   0x140875bc5 sub_1403963c0
 *   0x140875bda sub_140324820
 *   0x140875c09 sub_1402d7bd0
 *   0x140875c32 sub_140324c10
 *   0x140875c76 sub_140324820
 *   0x140875c9a sub_140324820
 *   0x140875d69 sub_140324820
 *   0x140875dbc sub_140324c10
 *   0x140875ddd memcpy (import)
 *   0x140875e09 sub_140324c10
 *   0x140875e2a memcpy (import)
 *   0x140875e39 sub_1403c4d50
 *   0x140875e59 sub_1403963c0
 *   0x140875e70 sub_140324820
 * structure: 43 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb0df0 u"%s caching list for layer %s"
 *   0x141cb0e30 u"- added %s"
 *   0x141cb0e48 u"- returning actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb0e2c g_141cb0e2c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd29f0 (slot 96, overrides class_141cd2380::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd29f0 vtable_141cd29f0 [code]
 * interface:
 *   signature: i64@rax class_141cd29f0__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd29f0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x108_64, f0x110_8, f0x110_32, f0x118_64, f0x120_32, f0x124_32 */

struct s_140875890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875890_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140875890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[280];
    uint64_t f0x154_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875890_33) == 348, "");

struct s_140875890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875890_34) == 144, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140875890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875890_35) == 1228, "");

struct s_140875890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875890_36) == 60, "");

// 0x140875890 class_141cd29f0__vf96 (1551 bytes)
// likely: the result (heuristic)
uint64_t class_141cd29f0__vf96(struct class_141cd29f0 *this, uint32_t a2)
{
    int32_t v1, v6, v15, v16, v18, v19, v21, v27, v29, v31, v32, v33, v36, v37, v45, v47, v48, v49, v56,
        v58;
    struct s_140875890_32 *v2;
    uint64_t v3, v5, v7, v8, v9, v17, v20, v22, v23, v24, v26, v28, v30, v34, v35, v38, v39, v40, v41,
        v42, v46, v51, v52, v55, v57, v59;
    uint32_t v4, v10, v12, v13, v25, v54;
    struct s_140875890_33 *v11;
    struct s_140875890_34 *v14;
    void *v43;
    struct s_140875890_35 *v44;
    bool v50;
    struct s_140875890_36 *v53;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[8];
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    v1 = a2;
    if (*(uint64_u *)&g_1424ffc98 == 0) {
        return 0;
    }
    if (this->f0x108_64 == 0) {
        return 0;
    }
    if ((this->f0x110_8 & 1) == 0) {
        v2 = (struct s_140875890_32 *)sub_1403c4d50((void *)this + 264, &local_78);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_a8);
            v4 = *(uint32_u *)local_a0;
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 16;
            *(uint32_u *)&local_a0[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_a8 = v5;
            v6 = *(uint32_u *)local_a0;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_a0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s caching list for layer %s", v4 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v3) /* likely */;
        *(uint64_u *)local_a0 = 0;
        v7 = local_a8;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_a8 = 0;
        }
        local_70 = 0;
        v8 = local_78;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        this->f0x120_32 = 0;
        if (this->f0x124_32 != 0) {
            this->f0x124_32 = 0;
            v9 = this->f0x118_64;
            if (v9 != 0) {
                this->f0x118_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        this->f0x110_32 = this->f0x110_32 | 1;
        sub_1403c4d50((void *)this + 264, &local_88);
        local_68 = 0xffffffff;
        *(uint64_u *)local_64 = 0;
        local_5c = 0;
        local_58 = 0;
        local_50 = (uint64_t)&shadow_2;
        local_48 = (uint64_t)&shadow_2;
        sub_14043c8f0(&local_68);
        v10 = *(uint32_u *)&local_64[4];
        shadow_2 = v10;
        if (v10 == 0) {
            v11 = (struct s_140875890_33 *)local_58;
            v12 = *(uint32_u *)&g_1423c1738;
            v13 = v10;
            v14 = *(ptr_u *)&g_1424ffc98;
            v15 = *(uint32_u *)local_64;
            v16 = local_68;
            do {
                if (v11->f0x154_64 != 0) {
                    local_98 = 0;
                    *(uint64_u *)local_90 = 0;
                    sub_1403974b0(sub_1403c4d50((void *)v11 + 340, &local_78), &local_98, &g_141cb0e2c, 0);
                    local_70 = 0;
                    v17 = local_78;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        local_78 = 0;
                    }
                    v18 = *(uint32_u *)local_90;
                    if (v18 < 1) {
                        v19 = v18;
                    } else {
                        v20 = 0;
                        v21 = 0;
                        do {
                            v22 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                            v23 = v20 + local_98;
                            if (*(uint32_u *)(v23 + 8) == 0) {
                                v24 = (uint64_t)&g_141a682c0;
                            } else {
                                v24 = *(uint64_u *)v23;
                            }
                            if ((uint32_t)_wcsicmp(v24, v22) /* likely */ != 0) goto continue_140875aea;
                            if (v11 != NULL) {
                                if (v11->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v11 + 72, &local_a8);
                                    v25 = *(uint32_u *)local_a0;
                                } else {
                                    local_a8 = 0;
                                    *(uint32_u *)local_a0 = 16;
                                    *(uint32_u *)&local_a0[4] = 16;
                                    v26 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_a8 = v26;
                                    v27 = *(uint32_u *)local_a0;
                                    if (v27 == 0) {
                                        v25 = v27;
                                    } else {
                                        memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                                        v25 = *(uint32_u *)local_a0;
                                    }
                                }
                            } else {
                                local_a8 = (uint64_t)v11;
                                *(uint32_u *)local_a0 = 5;
                                *(uint32_u *)&local_a0[4] = 5;
                                v28 = sub_140324c10(0, 10, 8) /* likely */;
                                local_a8 = v28;
                                v29 = *(uint32_u *)local_a0;
                                if (v29 == 0) {
                                    v25 = v29;
                                } else {
                                    memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                                    v25 = *(uint32_u *)local_a0;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"- added %s", v25 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_a0 = 0;
                            v30 = local_a8;
                            if (v30 != 0) {
                                sub_140324820(v30) /* likely */;
                                local_a8 = 0;
                            }
                            v31 = this->f0x120_32;
                            v32 = v31 + 1;
                            this->f0x120_32 = v32;
                            v33 = this->f0x124_32;
                            if (v32 > v33) {
                                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                                this->f0x124_32 = v34;
                                v35 = this->f0x118_64;
                                if (v35 != 0 || (int32_t)v34 >= 1) {
                                    this->f0x118_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(this->f0x118_64 + ((int64_t)v31 << 3)) = v11;
                            v19 = *(uint32_u *)local_90;
                            goto L_b46;
                        continue_140875aea:
                            v36 = v21 + 1;
                            v37 = *(uint32_u *)local_90;
                            v20 = v20 + 16;
                            v21 = v36;
                        } while (v21 < v37);
                        v19 = v37;
                    }
                L_b46:
                    if (v19 >= 1) {
                        v38 = 0;
                        v39 = v19;
                        do {
                            v40 = local_98 + v38;
                            *(uint64_u *)(v40 + 8) = 0;
                            v41 = *(uint64_u *)v40;
                            if (v41 != 0) {
                                sub_140324820(v41) /* likely */;
                                *(uint64_u *)v40 = 0;
                            }
                            v38 = v38 + 16;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    *(uint64_u *)local_90 = 0;
                    v42 = local_98;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        local_98 = 0;
                    }
                    v14 = *(ptr_u *)&g_1424ffc98;
                    v13 = shadow_2;
                    v12 = *(uint32_u *)&g_1423c1738;
                }
                v43 = (void *)v14->f0x78_64;
                v44 = *(ptr_u *)(v43 + ((int64_t)v15 << 3));
                v45 = v44->f0x68_32;
                if (v13 != 0) break;
                v46 = v16;
                for (;;) {
                    for (;;) {
                        if (v44->f0x4c8_32 == 0 || v12 != 0) {
                            v47 = v16 + 1;
                            v46 = v46 + 1;
                            if (v47 < v45) {
                                v16 = v47;
                                goto L_b64;
                            }
                            v16 = v47;
                        }
                        v48 = v15 + 1;
                        if (v48 >= (int32_t)v14->f0x80_32) {
                            shadow_2 = 1;
                            v13 = 1;
                            v11 = NULL;
                            v15 = 0;
                            v16 = 0;
                            goto break_b67;
                        }
                        v44 = *(ptr_u *)(v43 + ((int64_t)v48 << 3));
                        v49 = v44->f0x68_32;
                        if (v44->f0x4c8_32 != 0 && v12 == 0) {
                            v45 = v49;
                            v15 = v48;
                            break;
                        }
                        v50 = (uint64_t)v44 != v14->f0x88_64;
                        if (v50 >= v49) {
                            v16 = v50;
                            v46 = v50;
                            v45 = v49;
                            v15 = v48;
                            break;
                        }
                        v46 = v50;
                        v16 = v50;
                        v45 = v49;
                        v15 = v48;
                    L_b64:
                        v11 = *(ptr_u *)(v44->f0x60_64 + (v46 << 3));
                        if (v11 != NULL) goto break_b67;
                    }
                }
            break_b67:;
            } while (v13 == 0);
            v1 = shadow_1;
        }
        *(uint64_u *)local_80 = 0;
        v51 = local_88;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
        }
    }
    if (v1 < 0 || v1 >= (int32_t)this->f0x120_32) {
        return 0;
    }
    v52 = (int64_t)v1 << 3;
    v53 = *(ptr_u *)(v52 + this->f0x118_64);
    if (v53 != NULL) {
        if (v53->f0x38_32 != -1) {
            sub_1403c4d50((void *)v53 + 72, &local_a8);
            v54 = *(uint32_u *)local_a0;
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 16;
            *(uint32_u *)&local_a0[4] = 16;
            v55 = sub_140324c10(0, 32, 8) /* likely */;
            local_a8 = v55;
            v56 = *(uint32_u *)local_a0;
            if (v56 == 0) {
                v54 = v56;
            } else {
                memcpy(v55, u"<uninitialized>", (int64_t)v56 << 1) /* likely */;
                v54 = *(uint32_u *)local_a0;
            }
        }
    } else {
        local_a8 = 0;
        *(uint32_u *)local_a0 = 5;
        *(uint32_u *)&local_a0[4] = 5;
        v57 = sub_140324c10(v53, 10, 8) /* likely */;
        local_a8 = v57;
        v58 = *(uint32_u *)local_a0;
        if (v58 == 0) {
            v54 = v58;
        } else {
            memcpy(v57, u"None", (int64_t)v58 << 1) /* likely */;
            v54 = *(uint32_u *)local_a0;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"- returning actor %s", v54 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v59 = local_a8;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
    }
    return this->f0x118_64 + v52;
}
