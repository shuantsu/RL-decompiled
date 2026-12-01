/* class_141e14e08::vf99 @ 0x140d219d0
 * name: class_141e14e08::vf99 (vtable); C name class_141e14e08__vf99
 * 1148 bytes, 66 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d21ad8 _wcsicmp (import)
 *   0x140d21aee _wcsicmp (import)
 *   0x140d21b75 sub_1402e5cb0
 *   0x140d21bdb sub_1402d3fe0
 *   0x140d21c5a sub_140c3c680
 *   0x140d21c6c sub_140324820
 *   0x140d21ca0 sub_140324820
 *   0x140d21cbe sub_140324820
 *   0x140d21ceb sub_140324c10
 *   0x140d21d09 sub_1402d7bd0
 *   0x140d21d26 sub_140324c10
 *   0x140d21d46 (indirect)
 *   0x140d21d75 memmove (import)
 *   0x140d21d8b sub_1402d7bd0
 *   0x140d21dad sub_140324c10
 *   0x140d21dc9 sub_140c36fe0
 *   0x140d21dfd sub_140396550
 *   0x140d21e14 sub_140324820
 *   0x140d21e2c __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e02ff0 u"CreateServerAuthSession: GSteamGameServer is NULL"
 *   0x141e03060 u"CreateServerAuthSession: Call to 'CreateServerAuthSession' w..."
 *   0x141e03130 u"CreateServerAuthSession: Call to 'CreateServerAuthSession' w..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422fef38 g_1422fef38 read|write 4
 *   0x14250aed0 g_14250aed0 arg
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d219d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d219d0_1) == 66, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8, f0x170_64, f0x178_32, f0x190_64 */

struct s_140d219d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d219d0_32) == 100, "");

struct s_140d219d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d219d0_33) == 104, "");

struct s_140d219d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d219d0_34) == 20, "");

struct s_140d219d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d219d0_35) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d219d0 class_141e14e08__vf99 (1148 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf99(struct class_141e14e08 *this, struct s_140d219d0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v8, *v31, *v32, *v39;
    uint64_t v2, v4, v5, v6, v7, v10, v12, v15, v19, v26, v29, v33, v34, v38, v45, v46;
    uint32_t v3, v14, v27, v41, v42, v43;
    int32_t v9, v23, v30, v35, v36, v37, v40, v44;
    uint8_t v11;
    bool v13, v16, v17, v18, v20, v21;
    struct s_140d219d0_32 *v22;
    struct s_140d219d0_33 *v24;
    struct s_140d219d0_34 *v25;
    struct s_140d219d0_35 *v28;
    uint32_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_98 = a4;
    *(uint64_u *)local_90 = a3;
    local_50 = (uint64_t)a2;
    v1 = (void *)a5;
    if (*(uint32_u *)&g_14250dd1c == 0) {
        v2 = (uint64_t)u"CreateServerAuthSession: Call to 'CreateServerAuthSession' while IsSteamServerAvailable() is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        v3 = 0;
    } else if ((this->f0x88_8 & 1) == 0) {
        v4 = (uint64_t)u"CreateServerAuthSession: Call to 'CreateServerAuthSession' while bAuthReady is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        v3 = 0;
    } else {
        if ((int32_t)this->f0x178_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = this->f0x190_64;
                v8 = (void *)((v7 == 0 ? (uint64_t)this + 384 : 0) | v7);
                if ((int32_t)v5 > -1) {
                    v9 = v5;
                } else {
                    v9 = v5 + 31;
                }
                if (!((*(uint32_u *)(v8 + ((int64_t)(v9 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b29;
                v10 = this->f0x170_64 + v6;
                v11 = *(uint8_t *)(v10 + 88);
                if (v11 != a2->f0x40_8 || *(uint8_t *)(v10 + 89) != a2->f0x41_8) goto continue_b29;
                if (v11 == 2 || v11 == 3) {
                    if (*(uint64_u *)(v10 + 24) == 0 || a2->f0x0_64 == 0) {
                        v12 = *(uint64_u *)(v10 + 32);
                        if (v12 == 0) {
                            v13 = *(uint64_u *)(v10 + 24) == a2->f0x0_64;
                            v14 = v13;
                        } else {
                            v15 = a2->f0x8_64;
                            if (v15 == 0) {
                                v16 = *(uint64_u *)(v10 + 24) == a2->f0x0_64;
                                v14 = v16;
                            } else if (v12 != v15 || *(uint64_u *)(v10 + 40) != a2->f0x10_64) {
                                v14 = 0;
                            } else {
                                v14 = 1;
                            }
                        }
                    } else {
                        v17 = *(uint64_u *)(v10 + 24) == a2->f0x0_64;
                        v14 = v17;
                    }
                } else if (v11 != 11) {
                    v18 = *(uint64_u *)(v10 + 24) == a2->f0x0_64;
                    v14 = v18;
                } else {
                    if (a2->f0x38_32 == 0) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = a2->f0x30_64;
                    }
                    if (*(uint32_u *)(v10 + 80) == 0) {
                        v20 = (uint32_t)_wcsicmp(&g_141a682c0, v19, v8) /* likely */ == 0;
                        v14 = v20;
                    } else {
                        v21 = (uint32_t)_wcsicmp(*(uint64_u *)(v10 + 72), v19, v8) /* likely */ == 0;
                        v14 = v21;
                    }
                }
                if (v14 != 0) {
                    v22 = (struct s_140d219d0_32 *)((int64_t)(int32_t)v5 * 104 + this->f0x170_64);
                    if (v22 != NULL) goto L_b33;
                    goto L_b32;
                }
            continue_b29:
                v23 = (uint32_t)v5 + 1;
                v5 = (uint32_t)v23;
                v6 = v6 + 104;
            } while (v23 < (int32_t)this->f0x178_32);
        }
    L_b32:
        sub_1402e5cb0((void *)this + 368, &local_60);
        v24 = (struct s_140d219d0_33 *)local_58;
        *(uint128_u *)v24 = 0;
        *(uint128_u *)((void *)v24 + 16) = 0;
        *(uint128_u *)((void *)v24 + 32) = 0;
        *(uint128_u *)((void *)v24 + 48) = 0;
        *(uint128_u *)((void *)v24 + 64) = 0;
        *(uint128_u *)((void *)v24 + 80) = 0;
        v24->f0x60_64 = 0;
        v22 = (struct s_140d219d0_32 *)((int64_t)(int32_t)local_60 * 104 + this->f0x170_64);
        *(uint64_u *)((void *)v22 + 24) = a2->f0x0_64;
        *(uint128_u *)((void *)v22 + 32) = *(uint128_u *)&a2->f0x8_64;
        *(uint128_u *)((void *)v22 + 48) = *(uint128_u *)((void *)a2 + 24);
        *(uint64_u *)((void *)v22 + 64) = a2->f0x28_64;
        sub_1402d3fe0((void *)v22 + 72, (void *)a2 + 48);
        *(uint8_t *)((void *)v22 + 88) = a2->f0x40_8;
        *(uint8_t *)((void *)v22 + 89) = a2->f0x41_8;
        v25 = *(ptr_u *)local_90;
        *(uint128_u *)v22 = *(uint128_u *)v25;
        *(uint32_u *)((void *)v22 + 16) = v25->f0x10_32;
        *(uint32_u *)((void *)v22 + 20) = local_98;
    L_b33:
        if (*(uint64_u *)&g_14250dd58 == 0) {
            v26 = (uint64_t)u"CreateServerAuthSession: GSteamGameServer is NULL";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v26) /* likely */;
            v3 = 0;
        } else {
            v27 = *(uint32_u *)&g_1422fef38;
            *(uint32_u *)&g_1422fef38 = v27 + 1;
            *(uint32_u *)v1 = v27;
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            *(uint32_u *)local_90 = v27;
            v28 = (struct s_140d219d0_35 *)sub_140c3c680(&g_14250aed0, local_90, &local_88);
            v29 = local_78;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            v30 = *(uint32_u *)local_80;
            v31 = (void *)local_88;
            if (v30 >= 1) {
                v32 = v31;
                v33 = v30;
                do {
                    *(uint64_u *)(v32 + 8) = 0;
                    v34 = *(uint64_u *)v32;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        *(uint64_u *)v32 = 0;
                    }
                    v32 = v32 + 16;
                    v33 = v33 - 1;
                } while (v33 != 0);
            }
            if (v31 != NULL) {
                sub_140324820(v31) /* likely */;
            }
            v28->f0x20_32 = 1;
            local_98 = 0;
            v28->f0x18_32 = 0;
            if (v28->f0x1c_32 != 2048) {
                v28->f0x1c_32 = 2048;
                v28->f0x10_64 = sub_140324c10(v28->f0x10_64, 2048, 8) /* likely */;
            }
            v35 = v28->f0x18_32 + 2048;
            v28->f0x18_32 = v35;
            v36 = v28->f0x1c_32;
            if (v35 > v36) {
                v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 1);
                v28->f0x1c_32 = v37;
                v38 = v28->f0x10_64;
                if (v38 != 0 || v37 >= 1) {
                    v28->f0x10_64 = sub_140324c10(v38, (uint32_t)v37, 8) /* likely */;
                }
            }
            v39 = *(ptr_u *)&g_14250dd58;
            v22->f0x60_32 = (uint32_t)VCALL(v39, 28)(v39, v28->f0x10_64, v28->f0x18_32, &local_98) /* likely */;
            v40 = local_98;
            if (v40 == 0) {
                sub_140c36fe0(&g_14250aed0, *(uint32_u *)v1);
                *(uint32_u *)v1 = 0;
                v3 = 0;
            } else {
                v41 = 2048 - v40;
                v42 = v28->f0x18_32 - v41;
                if (v42 != (uint32_t)v40) {
                    memmove(v40 + v28->f0x10_64, v28->f0x10_64 + 2048, (int64_t)(int32_t)(v42 - v40)) /* likely */;
                }
                v43 = v28->f0x18_32 - v41;
                v28->f0x18_32 = v43;
                v44 = (uint32_t)sub_1402d7bd0(v43, v28->f0x1c_32, 1);
                if ((uint32_t)v44 != v28->f0x1c_32) {
                    v28->f0x1c_32 = v44;
                    v45 = v28->f0x10_64;
                    if (v45 != 0 || v44 >= 1) {
                        v28->f0x10_64 = sub_140324c10(v45, (uint32_t)v44, 8) /* likely */;
                    }
                }
                v3 = 1;
            }
        }
    }
    a2->f0x38_64 = 0;
    v46 = a2->f0x30_64;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v3;
}
