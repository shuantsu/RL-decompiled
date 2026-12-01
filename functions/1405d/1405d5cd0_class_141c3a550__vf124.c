/* class_141c3a550::vf124 @ 0x1405d5cd0
 * name: class_141c3a550::vf124 (vtable); C name class_141c3a550__vf124
 * 926 bytes, 43 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d5d42 sub_1405dcd80
 *   0x1405d5d80 sub_1405ce3e0
 *   0x1405d5eb9 sub_1402e4f10
 *   0x1405d5f35 sub_1402d86e0
 *   0x1405d5f91 sub_1402d7bd0
 *   0x1405d5fa8 sub_1405fc760
 *   0x1405d6000 sub_140324820
 *   0x1405d600d sub_1402d3ad0
 *   0x1405d6046 __security_check_cookie
 * structure: 21 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_141c3a550 (slot 124, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 124 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 124 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: i32@rax class_141c3a550__vf124(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3a550::vf97 at 0x1405e84d3, through class_141c3a550::vf124
 */
struct s_1405d5cd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5cd0_2) == 16, "");

struct s_1405d5cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5cd0_1) == 12, "");

struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64 */

struct s_1405d5cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5cd0_32) == 28, "");

// 0x1405d5cd0 class_141c3a550__vf124 (926 bytes)
// likely: the result (heuristic)
int32_t class_141c3a550__vf124(struct class_141c3a550 *this, struct s_1405d5cd0_1 *a2, struct s_1405d5cd0_2 *a3)
{
    uint32_t v1, v10, v24, v27, v32;
    void *v2, *v12, *v15, *v26, *v34;
    int32_t v3, v4, v5, v7, v8, v13, v19, v25, v30, v31, v39, v40, v41;
    uint64_t v6, v11, v14, v16, v18, v20, v22, v28, v33, v35, v36, v38, v42, v43;
    bool v9;
    float v17, v21, v23, v29, v37;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_100 = (uint64_t)a3;
    local_c0 = (uint64_t)this;
    local_108 = 0;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    if ((void *)&local_f8 == a2) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            *(uint32_u *)local_f0 = 0;
            v1 = 0;
            v2 = (void *)local_108;
        } else {
            sub_1405dcd80(&local_f8, (uint32_t)v3);
            v4 = a2->f0x8_32;
            v2 = (void *)local_f8;
            local_108 = (uint64_t)v2;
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
                v2 = (void *)local_108;
                a3 = (struct s_1405d5cd0_2 *)local_100;
            }
            *(uint32_u *)local_f0 = v1;
            this = (struct class_141c3a550 *)local_c0;
        }
    }
    local_100 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_7c = 0;
    local_80 = 0;
    local_74 = 0;
    local_68 = 0;
    local_60 = 0;
    v9 = (int32_t)v1 < 1;
    if (v9) {
        v10 = 0;
    } else {
        v11 = 0;
        v12 = v2 + 8;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        v16 = v1;
        do {
            v17 = *(float_u *)(v11 + this->f0x1a8_64 + 32);
            if (!(v17 > 0.01f) || *(int32_u *)v12 < 1) goto continue_b24;
            v18 = 0;
            v19 = 0;
            do {
                v20 = v18 + *(uint64_u *)(v12 - 8);
                v21 = *(float_u *)(v20 + 8);
                if (!(v21 > 0.01f)) goto continue_b22;
                v22 = *(uint64_u *)v20;
                if (v13 == 0) {
                    v23 = v21 * v17;
                } else {
                    v24 = *(uint32_u *)(((v14 != 0 ? 0 : (uint64_t)local_70) | v14) + ((((int64_t)v13 - 1) & (int32_t)v22) << 2));
                    if (v24 == -1) {
                        v23 = v21 * v17;
                    } else {
                        v25 = v24;
                        for (;;) {
                            v26 = v15 + (int64_t)v25 * 20;
                            if (*(uint64_u *)v26 == v22) break;
                            v27 = *(uint32_u *)(v26 + 12);
                            if (v27 == -1) {
                                v23 = v21 * v17;
                                goto L_b20;
                            }
                            v25 = v27;
                        }
                        v28 = v26 == NULL ? 0 : (uint64_t)v26 + 8;
                        v29 = v21 * v17;
                        if (v28 != 0) {
                            *(float_u *)v28 = v29 + *(float_u *)v28;
                            v13 = local_60;
                            v14 = local_68;
                            v15 = (void *)local_a8;
                            goto continue_b22;
                        }
                        v23 = v29;
                    }
                }
            L_b20:
                local_b8 = v22;
                local_b0 = as_u32(v23);
                sub_1402e4f10(&local_a8, &local_100, &local_b8, 0);
                v13 = local_60;
                v14 = local_68;
                v15 = (void *)local_a8;
            continue_b22:
                v30 = v19 + 1;
                v18 = v18 + 12;
                v19 = v30;
            } while (v19 < *(int32_u *)v12);
            this = (struct class_141c3a550 *)local_c0;
        continue_b24:
            v11 = v11 + 40;
            v12 = v12 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
        v10 = local_80;
    }
    local_e8 = (uint64_t)&local_a8;
    local_e0 = 0;
    local_dc = 1;
    local_d8 = (uint64_t)local_98;
    local_d0 = 0xffffffff;
    local_cc = 0;
    local_c8 = 0;
    if (v10 == 0) {
        v31 = 0;
        v32 = 0;
    L_b28:
        if (v31 < 0 || v31 >= *(int32_u *)(local_d8 + 24)) {
            local_60 = 0;
            v33 = local_68;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_68 = 0;
            }
            sub_1402d3ad0(&local_a8);
            if (!v9) {
                v34 = (void *)(local_108 + 8);
                v35 = (int32_t)v1;
                do {
                    *(uint64_u *)v34 = 0;
                    v34 = v34 + 16;
                    v35 = v35 - 1;
                } while (v35 != 0);
            }
            return v32;
        }
        v36 = *(uint64_u *)local_e8 + (int64_t)v31 * 20;
        v37 = *(float_u *)(v36 + 8);
        if (v37 > 0.01f) {
            v38 = *(uint64_u *)v36;
            v39 = a3->f0x8_32;
            v40 = v39 + 1;
            a3->f0x8_32 = v40;
            v41 = a3->f0xc_32;
            if (v40 > v41) {
                v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 12);
                a3->f0xc_32 = v42;
                sub_1405fc760(a3, (uint32_t)v39, (uint32_t)v42, 12);
            }
            v43 = a3->f0x0_64 + (int64_t)v39 * 12;
            *(uint64_u *)v43 = v38;
            *(float_u *)(v43 + 8) = v37;
            v32 = v32 + 1;
        }
        local_d0 = local_d0 & ~local_dc;
    } else {
        v32 = 0;
    }
    sub_1402d86e0(&local_e0);
    v31 = local_cc;
    goto L_b28;
}
