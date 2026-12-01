/* sub_1405d5720 @ 0x1405d5720
 * 1449 bytes, 63 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d579b sub_1405dcd80
 *   0x1405d57d0 sub_1405ce3e0
 *   0x1405d58f7 sub_1402d7bd0
 *   0x1405d5912 sub_140324c10
 *   0x1405d5958 sub_140324c10
 *   0x1405d5980 sub_1402e52a0
 *   0x1405d5999 sub_140324820
 *   0x1405d59aa sub_140324820
 *   0x1405d5a38 sub_1402d86e0
 *   0x1405d5acf sub_140324c10
 *   0x1405d5aea memcpy (import)
 *   0x1405d5b37 sub_1402d7bd0
 *   0x1405d5b58 sub_140324c10
 *   0x1405d5bda sub_1402d7bd0
 *   0x1405d5bf1 sub_1405fc760
 *   0x1405d5c16 sub_140324820
 *   0x1405d5c2f sub_1402d86e0
 *   0x1405d5c5a sub_140324820
 *   0x1405d5c67 sub_140468890
 *   0x1405d5c9a __security_check_cookie
 * structure: 32 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 126, class_141c348f0 slot 126, class_141c34d00 slot 126, class_141c35118 slot 126, class_141c35520 slot 126, class_141c35928 slot 126, class_141c35d38 slot 126, class_141c36510 slot 126, … (31 in all)
 * vtable slots:
 *   slot 126 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 126 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 126 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 126 of 0x141c35118 vtable_141c35118 [code]
 *   slot 126 of 0x141c35520 vtable_141c35520 [code]
 *   slot 126 of 0x141c35928 vtable_141c35928 [code]
 *   slot 126 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 126 of 0x141c36510 vtable_141c36510 [code]
 *   slot 126 of 0x141c36918 vtable_141c36918 [code]
 *   slot 126 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 126 of 0x141c37118 vtable_141c37118 [code]
 *   slot 126 of 0x141c37518 vtable_141c37518 [code]
 *   slot 126 of 0x141c37918 vtable_141c37918 [code]
 *   slot 126 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 126 of 0x141c38118 vtable_141c38118 [code]
 *   slot 126 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: i32@rax sub_1405d5720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c35520::vf97 at 0x1405e33e5, through class_141c35520::vf126
 * virtual caller (likely): class_141c344f0::vf97 at 0x1405e64a2, through class_141c344f0::vf126
 */
struct s_1405d5720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5720_2) == 16, "");

struct s_1405d5720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5720_1) == 12, "");

struct s_1405d5720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5720_0) == 312, "");

struct s_1405d5720_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5720_32) == 8, "");

struct s_1405d5720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5720_33) == 28, "");

// 0x1405d5720 sub_1405d5720 (1449 bytes)
// likely: the result (heuristic)
int32_t sub_1405d5720(struct s_1405d5720_0 *a1, struct s_1405d5720_1 *a2, struct s_1405d5720_2 *a3)
{
    uint32_t v1, v10, v24, v36, v61;
    void *v2, *v15, *v18, *v28, *v31, *v48, *v63;
    int32_t v3, v4, v5, v7, v8, v13, v20, v25, v29, v30, v32, v41, v42, v49, v56, v57, v58;
    uint64_t v6, v11, v12, v14, v17, v19, v21, v23, v26, v27, v33, v34, v35, v37, v39, v40, v43, v44,
        v45, v46, v47, v52, v55, v59, v60, v62, v64;
    bool v9;
    float v16, v22, v50, v51, v53, v54;
    struct s_1405d5720_32 *v38;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_9c;
    uint32_t local_94;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;

    local_e8 = (uint64_t)a3;
    local_f0 = (uint64_t)a1;
    local_158 = 0;
    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    if ((void *)&local_110 == a2) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            *(uint32_u *)local_108 = 0;
            v1 = 0;
            v2 = (void *)local_158;
        } else {
            sub_1405dcd80(&local_110, (uint32_t)v3);
            v4 = a2->f0x8_32;
            v2 = (void *)local_110;
            local_158 = (uint64_t)v2;
            if (v4 < 1) {
                v1 = v4;
            } else {
                v5 = 0;
                do {
                    v6 = (int64_t)v5 << 4;
                    sub_1405ce3e0(v2 + v6, a2->f0x0_64 + v6);
                    v7 = v5 + 1;
                    v8 = a2->f0x8_32;
                    v5 = v7;
                } while (v5 < v8);
                v1 = v8;
                v2 = (void *)local_158;
                a3 = (struct s_1405d5720_2 *)local_e8;
            }
            *(uint32_u *)local_108 = v1;
            a1 = (struct s_1405d5720_0 *)local_f0;
        }
    }
    local_118 = (uint64_t)&local_c8;
    local_c8 = 0;
    local_c0 = 0;
    local_a8 = 0;
    local_9c = 0;
    local_a0 = 0;
    local_94 = 0;
    local_88 = 0;
    local_80 = 0;
    v9 = (int32_t)v1 < 1;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v1;
        local_118 = v11;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        do {
            v16 = *(float_u *)(v12 + a1->f0x130_64 + 16);
            if (!(v16 > 0.01f)) {
                v17 = v11;
                goto continue_b27;
            }
            v18 = v2 + 8;
            if (*(int32_u *)v18 < 1) {
                v17 = v11;
                goto continue_b27;
            }
            v19 = 0;
            v20 = 0;
            do {
                v21 = v19 + *(uint64_u *)v2;
                v22 = *(float_u *)(v21 + 8);
                if (!(v22 > 0.01f)) goto continue_b25;
                v23 = *(uint64_u *)v21;
                if (v13 != 0) {
                    v24 = *(uint32_u *)(((v14 != 0 ? 0 : (uint64_t)local_90) | v14) + ((((int64_t)v13 - 1) & (int32_t)v23) << 2));
                    v25 = v24;
                    while (v25 != -1) {
                        v26 = ((int64_t)v25 << 5) + (uint64_t)v15;
                        if (*(uint64_u *)v26 != v23) goto continue_1405d58d2;
                        v27 = v26 == 0 ? 0 : v26 + 8;
                        if (v27 == 0) break;
                        v28 = (void *)(v27 + 8);
                        v29 = *(uint32_u *)v28;
                        v30 = v29 + 1;
                        *(uint32_u *)v28 = v30;
                        v31 = (void *)(v27 + 12);
                        v32 = *(uint32_u *)v31;
                        if (v30 > v32) {
                            v33 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v32, 8);
                            *(uint32_u *)v31 = v33;
                            v34 = *(uint64_u *)v27;
                            if (v34 != 0 || (int32_t)v33 >= 1) {
                                *(uint64_u *)v27 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
                            }
                        }
                        v35 = *(uint64_u *)v27 + ((int64_t)v29 << 3);
                        *(float_u *)v35 = v22;
                        *(float_u *)(v35 + 4) = v16;
                        v13 = local_80;
                        v14 = local_88;
                        v15 = (void *)local_c8;
                        goto continue_b25;
                    continue_1405d58d2:
                        v36 = *(uint32_u *)(v26 + 24);
                        v25 = v36;
                    }
                }
                local_100 = 0;
                *(uint64_u *)local_f8 = 1;
                v37 = sub_1402d7bd0(1, 0, 8);
                *(uint32_u *)&local_f8[4] = v37;
                if ((int32_t)v37 < 1) {
                    v38 = NULL;
                } else {
                    v38 = (struct s_1405d5720_32 *)sub_140324c10(0, (uint32_t)(v37 << 3), 8) /* likely */;
                    local_100 = (uint64_t)v38;
                }
                v38->f0x0_f32 = v22;
                v38->f0x4_f32 = v16;
                local_140 = *(uint64_u *)(v19 + *(uint64_u *)v2);
                local_d8 = (uint64_t)local_138;
                *(uint64_u *)local_138 = 0;
                *(uint32_u *)local_130 = 0;
                *(uint32_u *)&local_130[4] = 1;
                v39 = sub_140324c10(0, 8, 8) /* likely */;
                *(uint64_u *)local_138 = v39;
                *(uint64_u *)v39 = v38->f0x0_64;
                *(uint32_u *)local_130 = 1;
                sub_1402e52a0(&local_c8, local_e0, &local_140, 0);
                *(uint64_u *)local_130 = 0;
                v40 = *(uint64_u *)local_138;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                }
                *(uint64_u *)local_f8 = 0;
                sub_140324820(v38) /* likely */;
                local_100 = 0;
                v13 = local_80;
                v14 = local_88;
                v15 = (void *)local_c8;
            continue_b25:
                v41 = v20 + 1;
                v19 = v19 + 12;
                v20 = v41;
            } while (v20 < *(int32_u *)v18);
            v17 = local_118;
            a1 = (struct s_1405d5720_0 *)local_f0;
        continue_b27:
            v11 = v17 - 1;
            local_118 = v11;
            v12 = v12 + 32;
            v2 = v2 + 16;
        } while (v17 != 1);
        v10 = local_a0;
        a3 = (struct s_1405d5720_2 *)local_e8;
    }
    local_140 = (uint64_t)&local_c8;
    *(uint32_u *)local_138 = 0;
    *(uint32_u *)&local_138[4] = 1;
    *(ptr_u *)local_130 = local_b8;
    local_128 = 0xffffffff;
    local_124 = 0;
    local_120 = 0;
    if (v10 == 0) {
        v42 = 0;
        v43 = (uint64_t)&local_c8;
    } else {
        sub_1402d86e0(local_138);
        v42 = local_124;
        v43 = local_140;
    }
    for (;;) {
        if (v42 < 0 || v42 >= *(int32_u *)(*(uint64_u *)local_130 + 24)) break;
        v44 = (int64_t)v42 << 5;
        v45 = *(uint64_u *)v43 + 8 + v44;
        local_150 = 0;
        *(uint32_u *)local_148 = 0;
        *(uint32_u *)&local_148[4] = 0;
        if ((uint64_t)&local_150 == v45) {
            v46 = 0;
            v47 = 0;
        } else {
            v48 = (void *)(v45 + 8);
            v49 = *(uint32_u *)v48;
            if (v49 < 1) {
                v46 = 0;
                v47 = 0;
            } else {
                *(uint32_u *)local_148 = 0;
                *(uint32_u *)&local_148[4] = v49;
                v47 = sub_140324c10(0, (uint32_t)(v49 << 3), 8) /* likely */;
                local_150 = v47;
                memcpy(v47, *(uint64_u *)v45, (int64_t)*(int32_u *)v48 << 3) /* likely */;
                v46 = *(uint32_u *)v48;
            }
            *(uint32_u *)local_148 = v46;
        }
        if ((int32_t)v46 < 1) {
            v50 = 0.0f;
            v51 = 0.0f;
        } else {
            v52 = v47;
            v51 = 0.0f;
            v53 = 0.0f;
            do {
                v54 = *(float_u *)(v52 + 4);
                v51 = v51 + v54;
                v50 = v53 + v54 * *(float_u *)v52;
                v52 = v52 + 8;
                v53 = v50;
                v46 = v46 - 1;
            } while (v46 != 0);
        }
        if (v50 > 0.01f) {
            if (v51 > 1e-5f) {
                v55 = *(uint64_u *)(v44 + *(uint64_u *)v43);
                v56 = a3->f0x8_32;
                v57 = v56 + 1;
                a3->f0x8_32 = v57;
                v58 = a3->f0xc_32;
                if (v57 > v58) {
                    v59 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 12);
                    a3->f0xc_32 = v59;
                    sub_1405fc760(a3, (uint32_t)v56, (uint32_t)v59, 12);
                }
                v60 = a3->f0x0_64 + (int64_t)v56 * 12;
                *(uint64_u *)v60 = v55;
                *(float_u *)(v60 + 8) = v50 / v51;
            }
        }
        *(uint64_u *)local_148 = 0;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_150 = 0;
        }
        local_128 = local_128 & ~*(uint32_u *)&local_138[4];
        sub_1402d86e0(local_138);
        v42 = local_124;
        v43 = local_140;
    }
    v61 = a3->f0x8_32;
    local_80 = 0;
    v62 = local_88;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_88 = 0;
    }
    sub_140468890(&local_c8);
    if (!v9) {
        v63 = (void *)(local_158 + 8);
        v64 = (int32_t)v1;
        do {
            *(uint64_u *)v63 = 0;
            v63 = v63 + 16;
            v64 = v64 - 1;
        } while (v64 != 0);
    }
    return v61;
}
