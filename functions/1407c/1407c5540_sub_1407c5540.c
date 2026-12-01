/* sub_1407c5540 @ 0x1407c5540
 * 1573 bytes, 55 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c55b0 sub_14038bc00
 *   0x1407c5668 sub_14038bc00
 *   0x1407c5707 sub_1407a6c70
 *   0x1407c5720 sub_1407a6c70
 *   0x1407c5746 powf (import)
 *   0x1407c574e sub_14080a340
 *   0x1407c5795 (indirect)
 *   0x1407c5813 sub_14080a340
 *   0x1407c587d sub_14080a340
 *   0x1407c58e3 sub_14080a340
 *   0x1407c594a sub_14080a340
 *   0x1407c59c2 memmove (import)
 *   0x1407c59db sub_1402d7bd0
 *   0x1407c5a06 sub_140324c10
 *   0x1407c5ae8 sub_140324820
 *   0x1407c5b17 sub_140324820
 *   0x1407c5b37 sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422dbfa4 g_1422dbfa4 read 4
 * interface:
 *   signature: i32@rax sub_1407c5540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c5540_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c5540_33 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_1) == 116, "");

struct s_1407c5540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c5540_32 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_0) == 116, "");

struct s_1407c5540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[692];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_32) == 704, "");

struct s_1407c5540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_33) == 704, "");

struct s_1407c5540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_34) == 1372, "");

struct s_1407c5540_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_35) == 40, "");

struct s_1407c5540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_36) == 1388, "");

struct s_1407c5540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_37) == 1388, "");

struct s_1407c5540_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_38) == 1388, "");

struct s_1407c5540_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_39) == 1388, "");

struct s_1407c5540_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_40) == 12, "");

struct s_1407c5540_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5540_41) == 12, "");

// 0x1407c5540 sub_1407c5540 (1573 bytes)
// likely: the result (heuristic)
int32_t sub_1407c5540(struct s_1407c5540_0 *a1, struct s_1407c5540_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1407c5540_32 *v1, *v9;
    uint64_t v2, v4, v6, v8, v10, v16, v17, v18, v19, v20, v21, v23, v24, v26, v27, v29, v30, v37, v42,
        v43, v44, v46, v47;
    uint128_t v3, v7, v11;
    struct s_1407c5540_33 *v5;
    float v12;
    int32_t v13, v32, v41;
    struct s_1407c5540_35 *v14;
    int64_t v15;
    struct s_1407c5540_36 *v22;
    struct s_1407c5540_37 *v25;
    struct s_1407c5540_38 *v28;
    struct s_1407c5540_39 *v31;
    uint32_t v33, v34, v35, v36, v40;
    struct s_1407c5540_40 *v38;
    struct s_1407c5540_41 *v39;
    void *v45;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_80[4];
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    v1 = (struct s_1407c5540_32 *)a1->f0x0_64;
    if (v1 == NULL || v1->f0x2bc_32 == 0) {
        *(uint128_u *)local_98 = *(uint128_u *)((void *)a1 + 88);
        *(uint64_u *)local_88 = a1->f0x68_64;
        *(uint32_u *)local_80 = a1->f0x70_32;
        v2 = (uint64_t)local_98;
    } else {
        v2 = sub_14038bc00((void *)a1 + 88, &local_78, (void *)v1 + 800);
    }
    v3 = *(uint128_u *)v2;
    v4 = *(uint64_u *)(v2 + 16);
    local_60 = *(uint32_u *)(v2 + 24);
    *(float_u *)local_98 = as_f32((uint32_t)v3) - 5.0f;
    *(float_u *)&local_98[4] = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) - 5.0f;
    *(float_u *)&local_98[8] = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) - 5.0f;
    *(float_u *)&local_98[12] = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)) + 5.0f;
    *(float_u *)local_88 = as_f32((uint32_t)v4) + 5.0f;
    local_68 = v4;
    *(float_u *)&local_88[4] = as_f32((uint32_t)(v4 >> 32)) + 5.0f;
    *(uint8_t *)local_80 = 1;
    v5 = (struct s_1407c5540_33 *)a2->f0x0_64;
    if (v5 == NULL || v5->f0x2bc_32 == 0) {
        local_78 = *(uint128_u *)((void *)a2 + 88);
        local_68 = a2->f0x68_64;
        local_60 = a2->f0x70_32;
        v6 = (uint64_t)&local_78;
    } else {
        v6 = sub_14038bc00((void *)a2 + 88, &local_78, (void *)v5 + 800);
    }
    v7 = *(uint128_u *)v6;
    v8 = *(uint64_u *)(v6 + 16);
    local_b8 = as_u32(as_f32((uint32_t)v7) - 5.0f);
    local_b4 = as_u32(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5)) - 5.0f);
    local_b0 = as_u32(as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) - 5.0f);
    local_ac = as_u32(as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)) + 5.0f);
    local_a8 = as_u32(as_f32((uint32_t)v8) + 5.0f);
    local_a4 = as_u32(as_f32((uint32_t)(v8 >> 32)) + 5.0f);
    local_a0 = 1;
    sub_1407a6c70(a1->f0x0_64, a1, &local_c8, &local_b8, 1);
    sub_1407a6c70(a2->f0x0_64, a2, &local_c8, local_98, 1);
    v9 = (struct s_1407c5540_32 *)a1->f0x0_64;
    v10 = *(uint64_u *)(v9->f0x0_64 + 648);
    v11 = powf(2.0f, v_sitof32x4((uint128_t)*(uint32_u *)&g_1422dbfa4)) /* likely */;
    v12 = *(float_u *)(sub_14080a340() + 1368) / as_f32((uint32_t)v11);
    ((fn_t)v10)(v9, &local_c8, 0, 0, 0, &local_d8, 0x3dcccccd, v12, 0) /* likely */;
    v13 = *(uint32_u *)local_d0 - 1;
    v14 = (struct s_1407c5540_35 *)local_d8;
    if (v13 >= 0) {
        v15 = v13;
        v16 = (int64_t)v13 << 6;
        do {
            if (*(int32_u *)local_d0 < 1) goto continue_b36;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            for (;;) {
                if (v17 == (uint64_t)v15) goto continue_b28;
                v20 = v18 + (uint64_t)v14;
                v21 = v16 + (uint64_t)v14;
                if (0.01f > as_f32(as_u32(*(float_u *)v20 - *(float_u *)v21) & 0x7fffffff)) {
                    if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v20 + 4) - *(float_u *)(v21 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v22 = (struct s_1407c5540_36 *)sub_14080a340();
                        if (v22->f0x568_f32 > as_f32(as_u32(*(float_u *)(v20 + 8) - *(float_u *)(v21 + 8)) & 0x7fffffff)) goto L_b20;
                        v14 = (struct s_1407c5540_35 *)local_d8;
                    }
                }
                v23 = v18 + (uint64_t)v14;
                v24 = v16 + (uint64_t)v14;
                if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v23 - *(float_u *)(v24 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b28;
                if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v23 + 4) - *(float_u *)(v24 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b28;
                v25 = (struct s_1407c5540_37 *)sub_14080a340();
                if (v25->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v23 + 8) - *(float_u *)(v24 + 20)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                L_b20:
                    v14 = (struct s_1407c5540_35 *)local_d8;
                    v26 = v18 + (uint64_t)v14;
                    v27 = v16 + (uint64_t)v14;
                    if (0.01f > as_f32(as_u32(*(float_u *)(v26 + 12) - *(float_u *)v27) & 0x7fffffff)) {
                        if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v26 + 16) - *(float_u *)(v27 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            v28 = (struct s_1407c5540_38 *)sub_14080a340();
                            if (v28->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v26 + 20) - *(float_u *)(v27 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
                            v14 = (struct s_1407c5540_35 *)local_d8;
                        }
                    }
                    v29 = v18 + (uint64_t)v14;
                    v30 = v16 + (uint64_t)v14;
                    if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 12) - *(float_u *)(v30 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b28;
                    if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 16) - *(float_u *)(v30 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b28;
                    v31 = (struct s_1407c5540_39 *)sub_14080a340();
                    if (v31->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 20) - *(float_u *)(v30 + 20)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
                }
                v14 = (struct s_1407c5540_35 *)local_d8;
            continue_b28:
                v32 = (uint32_t)v19 + 1;
                if (v32 >= *(int32_u *)local_d0) goto continue_b36;
                v17 = v17 + 1;
                v18 = v18 + 64;
                v19 = (uint32_t)v32;
            }
            v33 = *(uint32_u *)local_d0;
            v34 = v33 - (uint32_t)v19;
            if (v34 == 1) {
                v35 = v33;
            } else {
                memmove(((int64_t)(int32_t)v19 << 6) + local_d8, ((int64_t)(int32_t)(v19 + 1) << 6) + local_d8, (int64_t)(int32_t)(v34 - 1) << 6) /* likely */;
                v35 = *(uint32_u *)local_d0;
            }
            v36 = v35 - 1;
            *(uint32_u *)local_d0 = v36;
            v37 = sub_1402d7bd0(v36, *(uint32_u *)&local_d0[4], 64);
            v14 = (struct s_1407c5540_35 *)local_d8;
            if ((uint32_t)v37 == *(uint32_u *)&local_d0[4]) goto continue_b36;
            *(uint32_u *)&local_d0[4] = v37;
            if (v14 != NULL || (int32_t)v37 >= 1) {
                v14 = (struct s_1407c5540_35 *)sub_140324c10(v14, (uint32_t)v37 << 6, 8) /* likely */;
                local_d8 = (uint64_t)v14;
            }
        continue_b36:
            v15 = v15 - 1;
            v16 = v16 - 64;
        } while (v15 > -1);
        a3 = (void *)shadow_2;
        a4 = (void *)shadow_3;
    }
    if (*(uint32_u *)local_d0 != 0) {
        v38 = (struct s_1407c5540_40 *)a7;
        v38->f0x0_64 = v14->f0x0_64;
        v38->f0x8_32 = v14->f0x8_32;
        v39 = (struct s_1407c5540_41 *)a8;
        v39->f0x0_64 = v14->f0xc_64;
        v39->f0x8_32 = v14->f0x14_32;
        if ((uint64_t)a1 != v14->f0x20_64) {
            *(uint16_u *)a5 = v14->f0x18_16;
            *(uint16_u *)a6 = v14->f0x1a_16;
            *(uint16_u *)a3 = v14->f0x1c_16;
            *(uint16_u *)a4 = v14->f0x1e_16;
        } else {
            *(uint16_u *)a3 = v14->f0x18_16;
            *(uint16_u *)a4 = v14->f0x1a_16;
            *(uint16_u *)a5 = v14->f0x1c_16;
            *(uint16_u *)a6 = v14->f0x1e_16;
        }
        v40 = 1;
    } else {
        v40 = 0;
    }
    v41 = *(uint32_u *)local_c0;
    if (v41 >= 1) {
        v42 = 0;
        v43 = v41;
        do {
            v44 = v42 + local_c8;
            *(uint64_u *)(v44 + 32) = 0;
            v45 = (void *)(v44 + 24);
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                *(uint64_u *)v45 = 0;
            }
            v42 = v42 + 136;
            v43 = v43 - 1;
        } while (v43 != 0);
        v14 = (struct s_1407c5540_35 *)local_d8;
    }
    *(uint64_u *)local_c0 = 0;
    v47 = local_c8;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        local_c8 = 0;
        v14 = (struct s_1407c5540_35 *)local_d8;
    }
    *(uint64_u *)local_d0 = 0;
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    return v40;
}
