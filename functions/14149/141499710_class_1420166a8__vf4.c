/* class_1420166a8::vf4 @ 0x141499710
 * name: class_1420166a8::vf4 (vtable); C name class_1420166a8__vf4
 * 1691 bytes, 55 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499767 sub_14141c610
 *   0x1414997b1 (indirect)
 *   0x14149985e sub_1413da3b0
 *   0x141499902 floorf (import)
 *   0x141499921 floorf (import)
 *   0x141499936 sub_141370b50
 *   0x1414999f2 sub_1413e1120
 *   0x141499a35 sub_1413612d0
 *   0x141499ad0 sub_1414817d0
 *   0x141499ae3 (indirect)
 *   0x141499aed sub_14147f890
 *   0x141499b49 (indirect)
 *   0x141499bec sub_14147f3f0
 *   0x141499c24 sub_14143c9d0
 *   0x141499c51 sub_14143c480
 *   0x141499c62 sub_14143cdc0
 *   0x141499c92 (indirect)
 *   0x141499cc1 class_142008808::class_142008808
 *   0x141499cdb sub_14135f700
 *   0x141499cf4 sub_14135f680
 *   0x141499d02 sub_14135f700
 *   0x141499d1c (indirect)
 *   0x141499d6b sub_141481ca0
 *   0x141499d7d sub_1413709c0
 *   0x141499d89 __security_check_cookie
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b5a60 g_1422b5a60 addr
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420166a8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420166a8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e1120_0; /* likely: accessed elsewhere (types.h) */

struct s_141499710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_1) == 144, "");

struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x52_16, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x98_64, f0xb0_64, f0xc0_64, f0xe0_32, f0x108_64, f0x128_64, f0x160_32 */

struct s_141499710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_32) == 29, "");

struct s_141499710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_33) == 16, "");

struct s_141499710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_34) == 48, "");

struct s_141499710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3536];
    uint64_t f0xdd0_64; /* struct s_14143c480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_35) == 3544, "");

struct s_14143c480_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c480_1; /* likely: accessed elsewhere (types.h) */

struct s_141499710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_36) == 32, "");

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

struct class_142008808; /* likely: a class, its layout is in types.h */

struct s_141499710_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_37) == 24, "");

struct s_141499710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3691 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_38) == 32, "");

struct s_141499710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499710_39) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141499710 class_1420166a8__vf4 (1691 bytes)
// likely: that there is no result (heuristic)
void class_1420166a8__vf4(struct class_1420166a8 *this, struct s_141499710_1 *a2, struct s_1413e1120_0 *a3, uint32_t a4)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v8, v26, v27, v28, v50;
    uint64_t v5, v6, v12, v13, v22, v23, v24, v30, v34, v45, v52;
    void *v7, *v17, *v18, *v19, *v21, *v29, *v33, *v37, *v38, *v42, *v48, *v51, *v53;
    struct s_141499710_32 *v9;
    struct s_141499710_33 *v10, *v20;
    uint8_t v11;
    float v14, v15, v16, v31, v32;
    int8_t v25;
    struct s_141499710_35 *v35;
    struct s_14143c480_0 *v36;
    struct s_14143c9d0_0 *v39;
    struct s_141499710_36 *v40;
    struct s_14143cdc0_0 *v41;
    struct class_142008808 *v43;
    struct class_142008808 *v44, *v46;
    struct s_14135f680_0 *v47;
    struct s_14135f700_0 *v49;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_108;
    uint8_t local_104[8];
    uint8_t local_fc[8];
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];

    v1 = *(uint128_u *)a3;
    local_150 = a4;
    local_e8 = v1;
    sub_14141c610(this, a2, a3, &local_e8, a4 | 0x20);
    v2 = a2->f0x8c_32;
    v3 = a2->f0x88_32;
    v4 = a2->f0x84_32;
    this->f0x60_32 = a2->f0x80_32;
    this->f0x64_32 = v4;
    this->f0x68_32 = v3;
    this->f0x6c_32 = v2;
    this->f0x52_16 = this->f0x52_16 & 0xfbff;
    this->vt->vf13(this, a3, a4) /* likely */;
    v5 = this->f0x28_64;
    v6 = v5 & 0xfffffffffffff000;
    v7 = (void *)(*(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
    v8 = a4 & 1;
    *(uint32_u *)local_148 = v8;
    v9 = *(ptr_u *)(v7 + 152);
    if (v8 != 0) {
        if ((v9->f0x1c_8 & 1) != 0) {
            v10 = *(ptr_u *)this->f0xb0_64;
            if ((v10->f0xf_8 & 0x10) == 0) {
                v11 = (uint8_t)sub_1413da3b0((void *)v10 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v10->f0xf_8 & 0xf) * 5) + 1) << 4), 1e-6f);
                if (v11 == 0) {
                    v12 = (uint64_t)((uint32_t)v10->f0xf_8 & 0xf) * 5;
                    v13 = (((uint64_t)*(uint8_t *)(g_1423a1244 + v12) + 1) << 4) + (uint64_t)v10;
                    local_108 = *(uint32_u *)v13;
                    *(uint32_u *)local_104 = *(uint32_u *)(v13 + 4);
                    *(uint32_u *)&local_104[4] = *(uint32_u *)(v13 + 8);
                    v14 = *(float_u *)(v13 + 12);
                    *(float_u *)local_fc = v14;
                    *(uint32_u *)&local_fc[4] = *(uint32_u *)(v13 + 16);
                    local_f4 = *(uint32_u *)(v13 + 20);
                    *(uint32_u *)local_f0 = *(uint32_u *)(v13 + 24);
                    v15 = *(float_u *)(v13 + 28);
                    *(uint32_u *)local_fc = (uint32_t)floorf(v12, v7, 0) /* likely */;
                    if (0.0f > v15) {
                        v16 = -0.5f;
                    } else {
                        v16 = 0.5f;
                    }
                    *(uint32_u *)&local_f0[4] = (uint32_t)floorf(v15 + v16) /* likely */;
                    sub_141370b50((void *)this + 176, &local_108);
                }
            }
        }
        v17 = (void *)this->f0x98_64;
        if (v17 == NULL) {
            return;
        }
        if (((uint8_t)(this->f0xe0_32 >> 5) & 1) == 0) {
            return;
        }
        *(uint32_u *)&local_130[4] = 1;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)local_a0 = 0;
        local_d0 = 0;
        local_c0 = 0;
        local_b8 = 0;
        local_a8 = 0;
        *(uint64_u *)local_140 = 0;
        *(uint64_u *)&local_140[8] = 0;
        local_120 = 0;
        *(uint64_u *)&local_130[8] = 0;
        v18 = (void *)this->f0xb0_64;
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint32_u *)&local_c8[4] = 0x3f800000;
        *(uint32_u *)local_b0 = 0x3f800000;
        *(uint32_u *)&local_a0[4] = 0x3f800000;
        *(uint32_u *)local_130 = 1;
        local_118 = 0;
        if ((*(uint8_t *)(*(uint64_u *)v18 + 15) & 0x10) != 0) {
            if (this->f0x20_64 != 0) {
                v19 = (void *)sub_1413e1120(a3);
                v20 = *(ptr_u *)this->f0xb0_64;
                if ((v20->f0xf_8 & 0x10) != 0) {
                    v21 = (void *)v20 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v20->f0xf_8 & 0xf) * 5) + 1) << 4);
                } else {
                    v21 = (void *)&g_1422b5a60;
                }
                sub_1413612d0(local_d8, v19, v21);
                v22 = *(uint64_u *)(this->f0x20_64 + 40);
                v23 = v22 & 0xfffffffffffff000;
                v24 = *(uint64_u *)(*(uint64_u *)(v23 + 40) + ((uint64_t)(uint32_t)((int64_t)(v22 - v23 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                *(uint128_u *)local_140 = *(uint128_u *)(v24 + 160);
                *(uint128_u *)local_130 = *(uint128_u *)(v24 + 176);
                local_120 = *(uint64_u *)(v24 + 192);
                local_118 = *(uint32_u *)(v24 + 200);
            }
        }
        if ((uint8_t)sub_1414817d0((void *)this + 192, (void *)this + 176, local_d8, local_140, (void *)v9 + 16) != 0) {
            VCALL(v17, 3)(v17, (void *)this + 112) /* likely */;
            sub_14147f890((void *)this + 192);
            return;
        }
    }
    if (((uint8_t)(this->f0xe0_32 >> 6) & 1) != 0) {
        v25 = this->f0x52_16;
        if ((v25 & 0x40) == 0) {
            v26 = (v25 & 0xc) == 4;
        } else {
            v26 = 2;
        }
        v27 = v25 > -1 ? v26 : v26 | 8;
        if ((uint32_t)VCALL(&this->f0xc0_64, 9)((void *)this + 192, v25 & 0x80, 0) /* likely */ != 0) {
            v28 = 0;
            for (;;) {
                v29 = (void *)(((uint64_t)v28 << 6) + this->f0x128_64);
                if (((*(uint32_u *)v29 - 8) & 0xfffffffb) != 0) goto continue_b46;
                v30 = *(uint32_u *)(v29 + 4);
                v31 = *(float_u *)(v29 + 56);
                *(uint64_u *)local_104 = 0;
                v32 = v31 * this->f0x160_f32;
                *(uint64_u *)local_fc = 0;
                v33 = (void *)this->f0x108_64;
                *(uint64_u *)local_f0 = 0;
                local_108 = as_u32(v32);
                local_f4 = as_u32(v32);
                v34 = sub_14147f3f0(v29, v33 + v30 * 40, &local_108, v31, (void *)this + 176, this->f0x30_64, v27, local_d8);
                v35 = (struct s_141499710_35 *)this->f0x30_64;
                v36 = (struct s_14143c480_0 *)v35->f0xdd0_64;
                v37 = (void *)v35 + 3288;
                v38 = v29 + 24;
                v39 = *(ptr_u *)v38;
                *(ptr_u *)local_158 = v36;
                if (v39 != NULL) {
                    if ((uint8_t)sub_14143c9d0(v39, 0, local_150, local_d8, v37) != 0) goto continue_b46;
                    v36 = *(ptr_u *)local_158;
                }
                v40 = (struct s_141499710_36 *)sub_14143c480(v36, *(uint64_u *)(v29 + 32), 0, (uint32_t)v34, local_d8, v37);
                v41 = *(ptr_u *)v38;
                if (v41 != NULL) {
                    sub_14143cdc0(v41);
                }
                *(ptr_u *)v38 = v40;
                if (v40->f0x18_64 == 0) {
                    v42 = *(ptr_u *)&g_14251f348;
                    *(uint32_u *)local_158 = 68;
                    v43 = (struct class_142008808 *)VCALL(v42, 14)(v42, this, 240, local_158) /* likely */;
                    if (v43 == NULL) {
                        v44 = NULL;
                    } else {
                        v44 = (struct class_142008808 *)class_142008808__ctor(v43, this->f0x30_64, *(uint64_u *)(*(uint64_u *)v38 + 16), &local_108, 0, 0, v27);
                    }
                    v45 = *(uint64_u *)v38 + 24;
                    v46 = *(ptr_u *)v45;
                    if (v46 != NULL) {
                        sub_14135f700(v46);
                    }
                    *(ptr_u *)v45 = v44;
                }
                v47 = *(ptr_u *)(*(uint64_u *)v38 + 24);
                if (v47 != NULL) {
                    sub_14135f680(v47);
                }
                v48 = v29 + 16;
                v49 = *(ptr_u *)v48;
                if (v49 != NULL) {
                    sub_14135f700(v49);
                }
                *(ptr_u *)v48 = v47;
            continue_b46:
                v50 = v28 + 1;
                if (v50 < (uint32_t)VCALL(&this->f0xc0_64, 9)((void *)this + 192) /* likely */) {
                    v28 = v50;
                } else {
                    break;
                }
            }
        }
    }
    if (*(uint32_u *)local_148 == 0) {
        return;
    }
    if (((uint8_t)(this->f0xe0_32 >> 8) & 1) == 0) {
        return;
    }
    v51 = (void *)this->f0xb0_64;
    *(ptr_u *)local_148 = v51;
    if ((void *)v51 != &g_1423a1290) {
        v52 = *(uint64_u *)v51 + 8;
        *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
    }
    sub_141481ca0((void *)this + 192, local_158, local_148);
    v53 = *(ptr_u *)local_158;
    if ((void *)v53 == &g_1423a1290) {
        return;
    }
    sub_1413709c0(*(uint64_u *)v53);
    return;
}
