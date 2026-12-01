/* class_141e15aa0::vf80 @ 0x140d29da0
 * name: class_141e15aa0::vf80 (vtable); C name class_141e15aa0__vf80
 * 1248 bytes, 72 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d29e21 sub_140396550
 *   0x140d29e3f (indirect)
 *   0x140d29e8b sub_140d1bc10
 *   0x140d29ecd sub_140324c10
 *   0x140d29ee2 sub_1402e2050
 *   0x140d29f27 sub_1402d7bd0
 *   0x140d29f49 sub_140324c10
 *   0x140d29f90 sub_140324c10
 *   0x140d29fac memcpy (import)
 *   0x140d29fbd sub_1402d86e0
 *   0x140d29ff2 sub_140324c10
 *   0x140d2a007 sub_1402e2050
 *   0x140d2a043 sub_1402d7bd0
 *   0x140d2a065 sub_140324c10
 *   0x140d2a0a9 sub_140324c10
 *   0x140d2a0c6 memcpy (import)
 *   0x140d2a0d7 sub_1402d86e0
 *   0x140d2a0f3 sub_140d28bd0
 *   0x140d2a120 sub_140324820
 *   0x140d2a13a sub_140324820
 *   0x140d2a170 sub_140324820
 *   0x140d2a18a sub_140324820
 *   0x140d2a19d sub_140324820
 *   0x140d2a1ac sub_140334940
 *   0x140d2a1bb sub_140324820
 *   0x140d2a1d5 sub_140324820
 *   0x140d2a1e7 sub_140d29710
 *   0x140d2a20b sub_140396550
 *   0x140d2a227 sub_140467610
 *   0x140d2a236 sub_140c46840
 *   0x140d2a254 class_141d89440::vf80
 *   0x140d2a260 __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e13520 u"Ignoring game search request while one is pending"
 *   0x141e13590 u"Can't search with null criteria"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e15aa0 (slot 80, overrides class_141d89440::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf80(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d29da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29da0_2) == 204, "");

struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x3a8_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d29da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29da0_32) == 28, "");

struct s_140d29da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29da0_33) == 28, "");

struct s_140d28bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d29da0 class_141e15aa0__vf80 (1248 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf80(struct class_141e15aa0 *this, uint64_t a2, struct s_140d29da0_2 *a3)
{
    uint32_t v1, v3, v4, v6, v18, v19, v21;
    struct s_140d29da0_2 *v2;
    int32_t v5, v8, v9, v10, v11, v14, v17, v20, v23, v24, v25, v26, v29, v32, v33, v38;
    uint64_t v7, v12, v13, v16, v22, v27, v28, v31, v36, v37, v41, v42, v43, v44, v45, v46;
    void *v15, *v30, *v34, *v35, *v39, *v40;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;

    *(ptr_u *)local_d8 = this;
    if (*(uint32_u *)&g_14250dd18 != 0) {
        if (a3 == NULL) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't search with null criteria") /* likely */;
            v1 = 0x80004005;
        } else {
            local_a0 = (uint64_t)&this->f0x3a8_64;
            v2 = (struct s_140d29da0_2 *)this->f0x3a8_64;
            if (v2 != NULL && (v2->f0xb0_8 & 4) != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ignoring game search request while one is pending") /* likely */;
                return 1;
            }
            if (a3->f0xc8_32 != 0) {
                this->vt->vf81(this, a3) /* likely */;
            }
            this->f0x70_64 = (uint64_t)a3;
            this->f0x3a8_64 = (uint64_t)a3;
            if ((a3->f0xb0_8 & 1) != 0) {
                v1 = (uint32_t)sub_140d29710(this, (void *)this + 936);
            } else {
                local_d0 = (uint64_t)&local_98;
                local_98 = 0;
                *(uint64_u *)local_90 = 0;
                local_78 = 0;
                local_70 = 0;
                *(uint64_u *)local_68 = 0;
                local_58 = 0;
                local_50 = 0;
                sub_140d1bc10(this, (void *)this + 1000, &local_98, 0);
                local_f8 = 0;
                *(uint64_u *)local_f0 = 0;
                local_e8 = 0;
                *(uint64_u *)local_e0 = 0;
                v3 = *(uint32_u *)local_90;
                v4 = *(uint32_u *)&local_68[4];
                v5 = v3 - v4;
                if (v3 == v4) {
                    v6 = 0;
                    v7 = 0;
                } else {
                    *(uint32_u *)&local_f0[4] = v5;
                    if (v5 < 1) {
                        v6 = v5;
                        v7 = 0;
                    } else {
                        v7 = sub_140324c10(0, (uint32_t)(v5 << 4), 8) /* likely */;
                        local_f8 = v7;
                        v6 = v5;
                    }
                }
                sub_1402e2050(&local_c8, &local_98);
                v8 = 0;
                for (;;) {
                    v9 = local_ac;
                    if (v9 < 0 || v9 >= *(int32_u *)(local_b8 + 24)) break;
                    v10 = v8 + 1;
                    *(uint32_u *)local_f0 = v10;
                    if (v10 > (int32_t)v6) {
                        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, v6, 16);
                        *(uint32_u *)&local_f0[4] = v11;
                        if (v7 != 0 || v11 >= 1) {
                            v7 = sub_140324c10(v7, (uint32_t)(v11 << 4), 8) /* likely */;
                            local_f8 = v7;
                            v6 = v11;
                        } else {
                            v6 = v11;
                        }
                    }
                    v12 = ((int64_t)v8 << 4) + v7;
                    local_d0 = v12;
                    if (v12 == 0) goto continue_b24;
                    v13 = *(uint64_u *)local_c8 + (int64_t)v9 * 40;
                    v14 = *(uint32_u *)(v13 + 8);
                    *(uint64_u *)v12 = 0;
                    v15 = (void *)(v12 + 8);
                    *(uint32_u *)v15 = v14;
                    *(uint32_u *)(v12 + 12) = v14;
                    if (v14 < 1) {
                        v16 = 0;
                    } else {
                        v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                        *(uint64_u *)v12 = v16;
                    }
                    v17 = *(uint32_u *)v15;
                    if (v17 != 0) {
                        memcpy(v16, *(uint64_u *)v13, (int64_t)v17 << 1) /* likely */;
                    }
                continue_b24:
                    local_b0 = local_b0 & ~local_bc;
                    sub_1402d86e0(local_c0);
                    v8 = v10;
                }
                v18 = *(uint32_u *)local_90;
                v19 = *(uint32_u *)&local_68[4];
                v20 = v18 - v19;
                *(uint32_u *)local_e0 = 0;
                if (v18 == v19) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    *(uint32_u *)&local_e0[4] = v20;
                    if (v20 < 1) {
                        v21 = v20;
                        v22 = 0;
                    } else {
                        v22 = sub_140324c10(0, (uint32_t)(v20 << 4), 8) /* likely */;
                        local_e8 = v22;
                        v21 = v20;
                    }
                }
                sub_1402e2050(&local_c8, &local_98);
                v23 = 0;
                for (;;) {
                    v24 = local_ac;
                    if (v24 < 0) break;
                    if (v24 >= *(int32_u *)(local_b8 + 24)) break;
                    v25 = v23 + 1;
                    *(uint32_u *)local_e0 = v25;
                    if (v25 > (int32_t)v21) {
                        v26 = (uint32_t)sub_1402d7bd0((uint32_t)v25, v21, 16);
                        *(uint32_u *)&local_e0[4] = v26;
                        if (v22 != 0 || v26 >= 1) {
                            v22 = sub_140324c10(v22, (uint32_t)(v26 << 4), 8) /* likely */;
                            local_e8 = v22;
                            v21 = v26;
                        } else {
                            v21 = v26;
                        }
                    }
                    v27 = ((int64_t)v23 << 4) + v22;
                    local_d0 = v27;
                    if (v27 == 0) goto continue_b40;
                    v28 = *(uint64_u *)local_c8 + (int64_t)v24 * 40;
                    v29 = *(uint32_u *)(v28 + 24);
                    *(uint64_u *)v27 = 0;
                    v30 = (void *)(v27 + 8);
                    *(uint32_u *)v30 = v29;
                    *(uint32_u *)(v27 + 12) = v29;
                    if (v29 < 1) {
                        v31 = 0;
                    } else {
                        v31 = sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                        *(uint64_u *)v27 = v31;
                    }
                    v32 = *(uint32_u *)v30;
                    if (v32 != 0) {
                        memcpy(v31, *(uint64_u *)(v28 + 16), (int64_t)v32 << 1) /* likely */;
                    }
                continue_b40:
                    local_b0 = local_b0 & ~local_bc;
                    sub_1402d86e0(local_c0);
                    v23 = v25;
                }
                v1 = (uint32_t)sub_140d28bd0(*(uint64_u *)local_d8, local_a0, &local_f8, &local_e8);
                v33 = *(uint32_u *)local_e0;
                v34 = (void *)local_e8;
                if (v33 >= 1) {
                    v35 = v34;
                    v36 = v33;
                    do {
                        *(uint64_u *)(v35 + 8) = 0;
                        v37 = *(uint64_u *)v35;
                        if (v37 != 0) {
                            sub_140324820(v37) /* likely */;
                            *(uint64_u *)v35 = 0;
                        }
                        v35 = v35 + 16;
                        v36 = v36 - 1;
                    } while (v36 != 0);
                }
                if (v34 != NULL) {
                    sub_140324820(v34) /* likely */;
                }
                v38 = *(uint32_u *)local_f0;
                v39 = (void *)local_f8;
                if (v38 >= 1) {
                    v40 = v39;
                    v41 = v38;
                    do {
                        *(uint64_u *)(v40 + 8) = 0;
                        v42 = *(uint64_u *)v40;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            *(uint64_u *)v40 = 0;
                        }
                        v40 = v40 + 16;
                        v41 = v41 - 1;
                    } while (v41 != 0);
                }
                if (v39 != NULL) {
                    sub_140324820(v39) /* likely */;
                }
                local_50 = 0;
                v43 = local_58;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_58 = 0;
                }
                sub_140334940(&local_98, 0);
                v44 = local_78;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_90 = 0;
                v45 = local_98;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                }
                this = *(ptr_u *)local_d8;
            }
            if (v1 == 997) {
                if (v1 == 0 || v1 == 997) {
                    return 1;
                }
                return 0;
            }
        }
        *(uint32_u *)local_d8 = v1 == 0;
        sub_140c46840(this, sub_140467610(&local_f8, (void *)this + 264), local_d8) /* likely */;
        if (v1 == 0 || v1 == 997) {
            return 1;
        }
        return 0;
    }
    v46 = class_141d89440__vf80((struct class_141d89440 *)this, a2, a3);
    return v46;
}
