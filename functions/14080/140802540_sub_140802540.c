/* sub_140802540 @ 0x140802540
 * 1508 bytes, 38 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140802591 sub_140808fc0
 *   0x1408026d2 sub_140543a90
 *   0x140802732 (indirect)
 *   0x1408027b3 (indirect)
 *   0x1408027e0 sub_140390380
 *   0x140802ac7 sub_140802540
 *   0x140802b0f __security_check_cookie
 * structure: 24 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1422dc0f0 g_1422dc0f0 read 16
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fea10 g_1424fea10 read 16
 *   0x1424fea20 g_1424fea20 read 16
 *   0x1424fea90 g_1424fea90 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_140802540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140802540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140802540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_0) == 24, "");

struct s_140808fc0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x3c_32, f0x50_64, f0x130_32, f0x140_32, f0x144_32, f0x148_32, f0x150_32, f0x154_32, f0x158_32, f0x160_32, f0x164_32, f0x168_32, f0x170_32, f0x174_32, … (17 in all) */

struct s_140802540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140802540_33 * */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[232];
    uint8_t f0x18c_8;
    uint8_t _pad_0x18d[3];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_32) == 401, "");

struct s_140802540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_140802540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_33) == 224, "");

struct s_140802540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140802540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_34) == 224, "");

struct s_140802540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_35) == 32, "");

struct s_140802540_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[56];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802540_36) == 104, "");

// 0x140802540 sub_140802540 (1508 bytes)
// likely: the result (heuristic)
uint64_t sub_140802540(struct s_140802540_0 *a1, struct class_141ca4ad8 *a2, struct s_140808fc0_1 *a3)
{
    struct s_140802540_34 *v1, *v18;
    int32_t v2, v33;
    int64_t v3, v34;
    struct s_140802540_32 *v4;
    uint32_t v5, v21;
    struct s_140802540_33 *v6;
    uint128_t v7, v8, v12, v13, v14, v15, v16, v35, v37, v38, v39, v43, v44, v45, v46, v47;
    void *v9, *v10, *v11, *v19, *v24, *v40, *v41, *v42;
    uint8_t v17, v48;
    uint64_t v20, v36;
    struct s_140802540_35 *v22;
    struct s_140802540_36 *v23;
    float v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_148[48];
    uint32_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint8_t local_88[32];
    uint8_t local_48[16];

    v1 = (struct s_140802540_34 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148);
    v2 = a1->f0x8_32;
    *(ptr_u *)local_108 = a3;
    local_118 = 0;
    if (a1->f0x10_64 != 0) {
        v1 = (struct s_140802540_34 *)sub_140808fc0(__noarg, a3, (void *)a2 + 232, local_88);
        local_118 = (uint32_t)(uint64_t)v1;
    }
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            v3 = v3 + 1;
            v5 = *(uint32_u *)&g_1422c1ca0;
            if (v4->f0xa0_32 == v5) {
                v1 = (struct s_140802540_34 *)(uint64_t)v5;
                continue;
            }
            v6 = (struct s_140802540_33 *)v4->f0x90_64;
            v4->f0xa0_32 = v5;
            if (v6 == NULL) {
                v1 = (struct s_140802540_34 *)(uint64_t)v5;
                continue;
            }
            if ((uint64_t)v6 == a2->f0x50_64) {
                v1 = (struct s_140802540_34 *)(uint64_t)v5;
                continue;
            }
            if ((v4->f0x18c_8 & 2) != 0 && (a2->f0x3c_32 & 0x100000) == 0) {
                v1 = (struct s_140802540_34 *)(uint64_t)v5;
                continue;
            }
            v7 = *(uint128_u *)((void *)v4 + 164);
            v8 = *(uint128_u *)((void *)v4 + 176);
            v9 = (void *)a2 + 96;
            v10 = (void *)a2 + 48;
            v11 = (void *)a2 + 64;
            v12 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v_fsub32x4(v7, v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11);
            v13 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fadd32x4(v8, v7), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11);
            v14 = v_fmin_x86_32x4(v12, v13) & *(uint128_u *)&g_1424fea10;
            v15 = ((v_fmax_x86_32x4(v12, v13) ^ *(uint128_u *)&g_1424fea20) & *(uint128_u *)&g_1424fea10) ^ *(uint128_u *)&g_1424fea20;
            v16 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v_shuffle32x4(v15, v15, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 3, 0, 5, 6), v15)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 1, 2, 7, 4), v_shuffle32x4(v14, v14, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 3, 0, 5, 6), v14)));
            v17 = ((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)));
            if (v17 != 0 || (v4->f0x190_8 & 0x40) == 0) {
                v1 = (struct s_140802540_34 *)(uint64_t)v17;
                continue;
            }
            v1 = (struct s_140802540_34 *)sub_140543a90(v4);
            if ((uint32_t)(uint64_t)v1 == 0) continue;
            v18 = (struct s_140802540_34 *)a2->f0x50_64;
            if (v18 != NULL) {
                v1 = v18;
                for (;;) {
                    if ((void *)v1 == v6) goto continue_b29;
                    v1 = (struct s_140802540_34 *)v1->f0xd8_64;
                    if (v1 == NULL) {
                        v1 = (struct s_140802540_34 *)v6;
                        for (;;) {
                            if (v1 == v18) goto continue_b29;
                            v1 = (struct s_140802540_34 *)v1->f0xd8_64;
                            if (v1 == NULL) goto break_140802725;
                        }
                    }
                }
            }
        break_140802725:
            v1 = (struct s_140802540_34 *)VCALL(v6, 102)(v6, v4, v18, a2->f0x3c_32) /* likely */;
            if ((uint32_t)(uint64_t)v1 == 0) continue;
            v19 = (void *)v4->f0x0_64;
            *(uint64_u *)local_d8 = 0;
            local_f8 = 0;
            local_e8 = 0;
            v20 = *(uint64_u *)(v19 + 848);
            v21 = a2->f0x3c_32;
            *(uint32_u *)&local_d8[8] = 0;
            *(uint32_u *)&local_d8[12] = 0xffffffff;
            local_c8 = 0;
            local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint32_u *)&local_98[4] = 0;
            v1 = (struct s_140802540_34 *)((fn_t)v20)(v4, &local_f8, (void *)a2 + 460, (void *)a2 + 448, (void *)a2 + 176, v21) /* likely */;
            if ((uint32_t)(uint64_t)v1 != 0) continue;
            v22 = (struct s_140802540_35 *)a2->f0x20_64;
            v23 = (struct s_140802540_36 *)((v22->f0x10_64 + 7) & 0xfffffffffffffff8);
            v24 = (void *)v23 + 104;
            if ((uint64_t)v24 > v22->f0x18_64) {
                sub_140390380(v22, 112);
                v23 = (struct s_140802540_36 *)((v22->f0x10_64 + 7) & 0xfffffffffffffff8);
                v24 = (void *)v23 + 104;
            }
            v22->f0x10_64 = (uint64_t)v24;
            if (v23 != NULL) {
                *(uint128_u *)v23 = local_f8;
                *(uint128_u *)&v23->f0x10_32 = local_e8;
                *(uint128_u *)&v23->f0x20_32 = *(uint128_u *)local_d8;
                *(uint128_u *)((void *)v23 + 48) = local_c8;
                *(uint128_u *)((void *)v23 + 64) = local_b8;
                *(uint128_u *)((void *)v23 + 80) = *(uint128_u *)local_a8;
                v23->f0x60_64 = *(uint64_u *)local_98;
            }
            v1 = (struct s_140802540_34 *)a2->f0x18_64;
            v23->f0x0_64 = (uint64_t)v1;
            a2->f0x18_64 = (uint64_t)v23;
            if (a2->f0x130_32 != 0) {
                v25 = v23->f0x10_f32;
                v26 = v23->f0x14_f32;
                v27 = v23->f0x18_f32;
                v28 = v26 * a2->f0x158_f32 + v25 * a2->f0x148_f32 + v27 * a2->f0x168_f32 + a2->f0x178_f32;
                v23->f0x10_64 = ((uint64_t)as_u32(v25 * a2->f0x144_f32 + v26 * a2->f0x154_f32 + v27 * a2->f0x164_f32 + a2->f0x174_f32) << 32) | as_u32(v26 * a2->f0x150_f32 + v25 * a2->f0x140_f32 + v27 * a2->f0x160_f32 + a2->f0x170_f32);
                v23->f0x18_f32 = v28;
                v29 = v23->f0x1c_f32;
                v30 = v23->f0x20_f32;
                v31 = v23->f0x24_f32;
                v32 = v30 * a2->f0x158_f32 + v29 * a2->f0x148_f32 + v31 * a2->f0x168_f32 + a2->f0x178_f32 * 0.0f;
                v23->f0x1c_64 = ((uint64_t)as_u32(v29 * a2->f0x144_f32 + v30 * a2->f0x154_f32 + v31 * a2->f0x164_f32 + a2->f0x174_f32 * 0.0f) << 32) | as_u32(v30 * a2->f0x150_f32 + v29 * a2->f0x140_f32 + v31 * a2->f0x160_f32 + a2->f0x170_f32 * 0.0f);
                v23->f0x24_f32 = v32;
            }
            if ((a2->f0x3c_32 & 0x200) != 0) {
                return (uint64_t)v1;
            }
        continue_b29:;
        } while (v3 < v2);
        a3 = *(ptr_u *)local_108;
    }
    v33 = local_118;
    if (v33 < 1) {
        return (uint64_t)v1;
    }
    v34 = 0;
    for (;;) {
        v35 = *(uint128_u *)a3;
        v36 = *(int32_u *)(local_48 + (v34 << 2) - 64);
        v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
        v38 = v_fmul32x4(v37, *(uint128_u *)&g_1422dc0f0);
        v39 = v_fadd32x4(*(uint128_u *)(g_1424fea90 + (v36 << 4)) & v37, v_fsub32x4(v35, v38));
        *(uint128_u *)local_108 = v39;
        v40 = (void *)a2 + 96;
        v41 = (void *)a2 + 48;
        v42 = (void *)a2 + 64;
        v43 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v_fsub32x4(v39, v38), *(uint128_u *)v40), *(uint128_u *)v41), *(uint128_u *)v42);
        v44 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fadd32x4(v39, v38), *(uint128_u *)v40), *(uint128_u *)v41), *(uint128_u *)v42);
        v45 = v_fmin_x86_32x4(v43, v44) & *(uint128_u *)&g_1424fea10;
        v46 = ((v_fmax_x86_32x4(v43, v44) ^ *(uint128_u *)&g_1424fea20) & *(uint128_u *)&g_1424fea10) ^ *(uint128_u *)&g_1424fea20;
        v47 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v46, v46, 1, 2, 7, 4), v_shuffle32x4(v46, v46, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v46, v46, 3, 0, 5, 6), v46)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v45, v45, 1, 2, 7, 4), v_shuffle32x4(v45, v45, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v45, v45, 3, 0, 5, 6), v45)));
        v48 = ((uint8_t)((int128_t)v47 < 0) << 3) | (((uint8_t)((v47 >> 95) & 1) << 2) | (((uint8_t)((v47 >> 63) & 1) << 1) | ((v47 >> 31) & 1)));
        if (v48 != 0) {
            v1 = (struct s_140802540_34 *)(uint64_t)v48;
            goto continue_b36;
        }
        v1 = (struct s_140802540_34 *)sub_140802540(a1->f0x10_64 + v36 * 24, a2, local_108) /* likely */;
        if (a2->f0x18_64 != 0 && (a2->f0x3c_32 & 0x200) != 0) {
            return (uint64_t)v1;
        }
    continue_b36:
        v34 = v34 + 1;
        if (v34 >= v33) {
            return (uint64_t)v1;
        }
    }
}
