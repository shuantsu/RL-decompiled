/* sub_1408bc6f0 @ 0x1408bc6f0
 * 1157 bytes, 42 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bc7bb sub_1402d86e0
 *   0x1408bc874 sub_1417096b8
 *   0x1408bc87e sub_140374230
 *   0x1408bc8c3 rand (import)
 *   0x1408bc9ec sub_14038ce70
 *   0x1408bca81 sub_1402d86e0
 *   0x1408bcb15 sub_14030ce40
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1408bc6f0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb8_32, f0xbc_32, f0xc0_32, f0x110_32, f0x150_32, f0x154_32, f0x158_32 */

struct s_1408bc6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_32) == 8, "");

struct s_1408bc6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_33) == 28, "");

struct s_1408bc6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408bc6f0_35 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_34) == 25, "");

struct s_1408bc6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[268];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_35) == 436, "");

struct s_1408bc6f0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_36) == 12, "");

struct s_1408bc6f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6f0_37) == 76, "");

// 0x1408bc6f0 sub_1408bc6f0 (1157 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1408bc6f0(struct class_141cd79b0 *a1, float a2)
{
    float v1, v2, v7, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v31, v33, v34, v35, v36, v37;
    struct s_1408bc6f0_32 *v3, *v5;
    uint32_t v4, v39, v41;
    uint128_t v6;
    void *v8;
    uint64_t v9, v18;
    struct s_1408bc6f0_34 *v10;
    struct s_1408bc6f0_35 *v11, *v24, *v32;
    struct s_1408bc6f0_36 *v30;
    struct s_1408bc6f0_37 *v38;
    int32_t v40, v42;
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xb0_f32;
    v2 = v1 * v1;
    shadow_0 = as_u32(v2);
    v3 = (void *)a1 + 232;
    local_108 = (uint64_t)v3;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)a1 + 248;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (a1->f0x110_32 == 0) {
        v4 = 0;
        v5 = v3;
        v6 = (uint128_t)as_u32(v2);
    } else {
        sub_1402d86e0(&local_100);
        v4 = local_ec;
        v5 = (struct s_1408bc6f0_32 *)local_108;
        v6 = shadow_0;
    }
    local_e0 = (uint64_t)v3;
    local_d8 = (uint64_t)v3;
    *(uint64_u *)local_d0 = 0;
    v7 = -99999.0f;
    v8 = NULL;
    for (;;) {
        if ((int32_t)v4 < 0 || (int32_t)v4 >= *(int32_u *)(local_f8 + 24)) break;
        v9 = (int32_t)v4;
        v10 = *(ptr_u *)(v5->f0x0_64 + v9 * 24 + 8);
        v11 = (struct s_1408bc6f0_35 *)v10->f0x0_64;
        v12 = a1->f0x150_f32 - v11->f0x90_f32;
        v13 = a1->f0x154_f32 - v11->f0x94_f32;
        v14 = a1->f0x158_f32 - v11->f0x98_f32;
        v15 = v13 * v13 + v12 * v12 + v14 * v14;
        v10->f0x10_f32 = v15;
        if (!(v15 > as_f32((uint32_t)v6))) {
            v16 = a1->f0xc0_f32;
            v17 = (v16 - (a2 - v10->f0xc_f32)) / v16;
            v18 = rand(v5, v17, v9 * 3, v6) /* likely */;
            v19 = a1->f0xbc_f32;
            v20 = (a1->f0xb8_f32 - v19) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) / 32767.0f) + v19;
            v21 = v10->f0x14_f32;
            if ((v10->f0x18_8 & 1) == 0) {
                v22 = a2 - v21;
                if (!(v20 + v20 > v22)) {
                    v23 = 0.8f;
                } else {
                    v23 = (v20 - v22) / v20;
                }
            } else {
                v23 = (v20 - (a2 - v21)) / v20;
            }
            v24 = (struct s_1408bc6f0_35 *)v10->f0x0_64;
            v25 = v24->f0x90_f32 - a1->f0x150_f32;
            v26 = v24->f0x94_f32 - a1->f0x154_f32;
            v27 = v24->f0x98_f32 - a1->f0x158_f32;
            v28 = v26 * v26 + v25 * v25 + v27 * v27;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    v26 = v26 * v29;
                    v25 = v25 * v29;
                    v27 = v27 * v29;
                } else {
                    v26 = 0.0f;
                    v25 = 0.0f;
                    v27 = 0.0f;
                }
            }
            v30 = (struct s_1408bc6f0_36 *)sub_14038ce70((void *)a1 + 348, local_118);
            v31 = v26 * v30->f0x4_f32 + v25 * v30->f0x0_f32 + v27 * v30->f0x8_f32;
            v32 = (struct s_1408bc6f0_35 *)v10->f0x0_64;
            v33 = v32->f0x1a8_f32;
            if (f32_unordered(v33, 0.0f)) {
                v34 = 1.0f;
            } else if (f32_lessgreater(v33, 0.0f)) {
                v34 = 1.0f;
            } else {
                v35 = v32->f0x1ac_f32;
                if (f32_unordered(v35, 0.0f)) {
                    v34 = 1.0f;
                } else if (f32_lessgreater(v35, 0.0f)) {
                    v34 = 1.0f;
                } else {
                    v36 = v32->f0x1b0_f32;
                    if (f32_unordered(v36, 0.0f)) {
                        v34 = 1.0f;
                    } else if (f32_lessgreater(v36, 0.0f)) {
                        v34 = 1.0f;
                    } else {
                        v34 = 0.0f;
                    }
                }
            }
            v37 = f32_max_x86(-1.0f, v17) + (1.0f - v15 / as_f32((uint32_t)v6)) + v23 + v31 + v34;
            v10->f0x8_f32 = v37;
            if (v37 > v7 && v32 != NULL) {
                v7 = v37;
                v8 = (void *)v10;
            }
        } else {
            sub_14038f780();
            sub_140374230(v3, v4);
            *(uint32_u *)local_d0 = 1;
        }
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
        v4 = local_ec;
        v5 = (struct s_1408bc6f0_32 *)local_108;
        v6 = shadow_0;
        v3 = (struct s_1408bc6f0_32 *)local_e0;
    }
    if (*(uint32_u *)local_d0 == 0 || *(uint32_u *)&local_d0[4] == 0) {
        return v8;
    }
    v38 = (struct s_1408bc6f0_37 *)local_d8;
    v39 = v38->f0x8_32 - v38->f0x34_32;
    if (v39 < 4) {
        v40 = 1;
    } else {
        v41 = v39 >> 1;
        v40 = (uint32_t)1 << ((uint8_t)((32 - clz32(v41 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v41 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v39 < 1) {
        return v8;
    }
    v42 = v38->f0x48_32;
    if (v42 != 0) {
        if (v42 >= v40 && v42 <= v40) {
            return v8;
        }
    }
    v38->f0x48_32 = v40;
    sub_14030ce40(v38);
    return v8;
}
