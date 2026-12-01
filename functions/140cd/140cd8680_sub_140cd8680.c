/* sub_140cd8680 @ 0x140cd8680
 * 1075 bytes, 46 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8878 memcpy (import)
 *   0x140cd88b1 memcpy (import)
 *   0x140cd892e memcpy (import)
 *   0x140cd8967 memcpy (import)
 *   0x140cd89a1 memcpy (import)
 *   0x140cd89cc memcpy (import)
 *   0x140cd8a4e sub_140cd84f0
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dbbfa0 g_141dbbfa0 addr|stored
 *   0x1423a1243 g_1423a1243 read|addr|indexed 1
 * interface:
 *   signature: void sub_140cd8680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd8680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cd8680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4368];
    uint64_t f0x1110_64; /* struct s_140cd8680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_0) == 4376, "");

struct s_140cd8680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd8680_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cd8680_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_1) == 40, "");

struct s_140cd8680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_32) == 16, "");

struct s_140cd8680_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_33) == 16, "");

struct s_140cd8680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_34) == 56, "");

struct s_140cd8680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_35) == 56, "");

struct s_140cd8680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8680_36) == 56, "");

// 0x140cd8680 sub_140cd8680 (1075 bytes)
// likely: that there is no result (heuristic)
void sub_140cd8680(struct s_140cd8680_0 *a1, struct s_140cd8680_1 *a2, void *a3, uint32_t a4)
{
    struct s_140cd8680_32 *v1;
    uint8_t v2, v9;
    struct s_140cd8680_33 *v3;
    void *v4, *v11, *v12, *v13, *v17, *v20, *v28, *v34, *v39;
    uint64_t v5, v6, v8, v15, v18, v21, v26, v27, v30, v32, v35, v36, v37, v40, v43;
    uint32_t v7, v29, v38, v45, v46;
    struct s_140cd8680_34 *v10;
    int8_t v14, v19, v23, v33, v41, v44;
    struct s_140cd8680_35 *v16, *v31, *v42;
    struct s_140cd8680_36 *v22;
    float v24, v25;
    int32_t v47;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = v1->f0xf_8;
    if ((v2 & 8) != 0) {
        v3 = (void *)v1 + (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v2 & 0xf) * 5) + 1) << 4);
    } else {
        v3 = NULL;
    }
    shadow_2 = 0;
    local_78 = (uint64_t)&g_141dbbfa0;
    local_68 = (uint64_t)a1 + 0xfffffffebe244060;
    v4 = (void *)&g_141dbbfa0;
    v5 = 0;
    v6 = 0;
    v7 = a4;
    v8 = 0;
    do {
        v9 = *(uint8_t *)v4;
        if ((v9 & 1) != 0) goto continue_b44;
        v10 = (struct s_140cd8680_34 *)a2->f0x8_64;
        v11 = (void *)v10->f0x30_64;
        v12 = (void *)v10->f0x28_64;
        v13 = v11 + v5;
        v14 = *(uint8_t *)v13;
        if (v14 > 13) {
            v15 = v6 + (uint64_t)v12;
            if (*(int16_u *)v15 < 0) {
                v16 = (struct s_140cd8680_35 *)a2->f0x20_64;
                v17 = (void *)v16->f0x28_64;
                v18 = v16->f0x30_64 + v5;
                v19 = *(uint8_t *)v18;
                if (v19 > 13) {
                    v20 = v17 + v6;
                    if (*(int16_u *)v20 < 0) {
                        v8 = shadow_2;
                        goto continue_b44;
                    }
                    v21 = (uint32_t)*(int16_u *)(v20 + 6);
                } else {
                    v21 = *(uint8_t *)(v17 + (int64_t)v19 * 10 + 4) * (uint32_t)*(uint8_t *)(v18 + 2);
                }
                v7 = shadow_3;
                v8 = shadow_2;
            } else {
                v21 = (uint32_t)*(int16_u *)(v15 + 6);
            }
        } else {
            v21 = *(uint8_t *)(v12 + (int64_t)v14 * 10 + 4) * (uint32_t)*(uint8_t *)(v13 + 2);
        }
        if ((uint32_t)v21 == 0) goto continue_b44;
        if ((v9 & 2) != 0 && (uint32_t)v21 <= 4) {
            v22 = (struct s_140cd8680_36 *)a1->f0x1110_64;
            if (v22 != NULL) {
                v23 = *(uint8_t *)(v13 + 1);
                v24 = (float)(int64_t)(uint64_t)v22->f0x34_32;
                local_60 = as_u32(1.0f / (float)(int64_t)(uint64_t)v22->f0x30_32 * v3->f0x0_f32);
                v25 = 1.0f / v24 * v3->f0x4_f32;
                local_58 = v3->f0x8_32;
                local_5c = as_u32(v25);
                local_54 = v3->f0xc_32;
                if (v23 >= 0) {
                    v26 = (uint32_t)v14;
                    local_70 = v26;
                    v27 = v26 * 10;
                    v28 = v12 + v27;
                    v29 = *(uint8_t *)(v28 + 9) * v7 + v23;
                    if (*(uint16_u *)(v28 + 6) != 0) {
                        memcpy((void *)a1 + ((*(uint8_t *)(v28 + 4) * v29 + (uint64_t)*(int16_u *)(v28 + 2)) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2, v11) /* likely */;
                    }
                    v30 = *(uint64_u *)(a2->f0x20_64 + 40) + v27;
                    if (*(uint16_u *)(v30 + 6) != 0) {
                        memcpy((void *)a1 + ((*(uint8_t *)(v30 + 4) * v29 + (uint64_t)*(int16_u *)(v30 + 2)) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2) /* likely */;
                    }
                    v4 = (void *)local_78;
                    *(uint8_t *)((void *)a1 + local_70 + 4352) = 1;
                    v3 = (void *)v3 + (v21 << 2);
                    v8 = shadow_2;
                    goto continue_b44;
                }
                v31 = (struct s_140cd8680_35 *)a2->f0x20_64;
                v32 = v31->f0x30_64 + v5;
                v33 = *(uint8_t *)(v32 + 1);
                if (v33 < 0) {
                    v34 = v12 + v6;
                    if (*(uint16_u *)(v34 + 6) != 0) {
                        memcpy((void *)a1 + ((int64_t)*(int16_u *)(v34 + 2) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2, v11) /* likely */;
                    }
                    v35 = *(uint64_u *)(a2->f0x20_64 + 40) + v6;
                    if (*(uint16_u *)(v35 + 6) != 0) {
                        memcpy((void *)a1 + ((int64_t)*(int16_u *)(v35 + 2) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2) /* likely */;
                    }
                    *(uint8_t *)(v4 + local_68 + 4352) = 1;
                    v3 = (void *)v3 + (v21 << 2);
                    v8 = shadow_2;
                    goto continue_b44;
                }
                v36 = (uint32_t)*(int8_t *)v32;
                local_70 = v36;
                v37 = v36 * 10;
                v38 = *(uint8_t *)(v31->f0x28_64 + v37 + 9) * v7 + v33;
                v39 = v12 + v37;
                if (*(uint16_u *)(v39 + 6) != 0) {
                    memcpy((void *)a1 + ((*(uint8_t *)(v39 + 4) * v38 + (uint64_t)*(int16_u *)(v39 + 2)) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2, v11) /* likely */;
                }
                v40 = *(uint64_u *)(a2->f0x20_64 + 40) + v37;
                if (*(uint16_u *)(v40 + 6) != 0) {
                    memcpy((void *)a1 + ((*(uint8_t *)(v40 + 4) * v38 + (uint64_t)*(int16_u *)(v40 + 2)) << 2), &local_60, (uint64_t)(uint32_t)v21 << 2) /* likely */;
                }
                v4 = (void *)local_78;
                *(uint8_t *)((void *)a1 + local_70 + 4352) = 1;
                v3 = (void *)v3 + (v21 << 2);
                v8 = shadow_2;
                goto continue_b44;
            }
        }
        v41 = *(uint8_t *)(v13 + 1);
        if (v41 < 0) {
            v42 = (struct s_140cd8680_35 *)a2->f0x20_64;
            v43 = v42->f0x30_64 + v5;
            v44 = *(uint8_t *)(v43 + 1);
            if (v44 < 0) {
                local_88 = v7;
                local_90 = 0;
                goto L_b41;
            }
            v8 = (uint32_t)*(int8_t *)v43;
            v45 = *(uint8_t *)(v42->f0x28_64 + v8 * 10 + 9);
            v46 = v44;
        } else {
            v8 = (uint32_t)v14;
            v45 = *(uint8_t *)(v12 + v8 * 10 + 9);
            v46 = v41;
        }
        local_88 = 0;
        local_90 = v45 * v7 + v46;
    L_b41:
        sub_140cd84f0(a1, a2, v8, v3, (uint32_t)v21, local_90) /* likely */;
        v3 = (void *)v3 + (v21 << 2);
        v8 = shadow_2;
    continue_b44:
        v7 = shadow_3;
        v47 = (uint32_t)v8 + 1;
        v4 = v4 + 1;
        shadow_2 = v47;
        local_78 = (uint64_t)v4;
        v5 = v5 + 3;
        v6 = v6 + 10;
        v8 = (uint32_t)v47;
    } while (v47 < 14);
    return;
}
