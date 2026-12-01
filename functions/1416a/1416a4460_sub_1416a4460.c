/* sub_1416a4460 @ 0x1416a4460
 * 1007 bytes, 49 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a45ae sub_1416a04a0
 *   0x1416a4652 sub_1416a4fe0
 *   0x1416a4790 sub_1416a6830
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416a4460(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a4460_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4460_32) == 9, "");

struct s_1416a4460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1416a4460_35 * */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4460_33) == 140, "");

struct s_1416a4460_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4460_34) == 3, "");

struct s_1416a4460_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4460_35) == 12, "");

// 0x1416a4460 sub_1416a4460 (1007 bytes)
// likely: the result (heuristic)
int32_t sub_1416a4460(uint32_t a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    struct s_1416a4460_32 *v1, *v17;
    uint32_t v2, v5, v7, v11, v15, v20, v22, v23, v26, v28, v40, v44;
    struct s_1416a4460_33 *v3;
    uint8_t v4, v37, v38;
    void *v6, *v14, *v29, *v33, *v35, *v36, *v41, *v42, *v43;
    bool v8, v19;
    uint64_t v9, v27, v32;
    struct s_1416a4460_34 *v10;
    int32_t v12, v13, v16, v18, v21, v24, v25, v31, v34;
    uint16_t v30;
    struct s_1416a4460_35 *v39;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint16_t local_60;
    uint16_t local_5e;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    v1 = *(ptr_u *)a2;
    v2 = a7;
    v3 = (struct s_1416a4460_33 *)a12;
    local_98 = *(uint64_u *)a3;
    local_58 = a11;
    *(uint32_u *)&a11 = v2 + 6;
    local_50 = (uint64_t)v1;
    v4 = v1->f0x0_8;
    local_80 = (uint64_t)v1;
    local_a4 = 0;
    if (v4 == 127) {
        v5 = ((uint32_t)v1->f0x3_8 << 8) | v1->f0x4_8;
        local_5e = 0;
        local_68 = v3->f0x40_64;
        v3->f0x40_64 = (uint64_t)&local_68;
        local_a4 = v5;
        local_60 = v5;
    }
    v6 = (void *)a13;
    v1->f0x1_8 = 0;
    local_78 = (uint64_t)&v1->f0x1_8;
    local_70 = (uint64_t)&v1->f0x2_8;
    v1->f0x2_8 = 0;
    v7 = v3->f0x64_32;
    local_a8 = v7;
    local_90 = v7;
    v8 = v6 == NULL;
    v9 = v8 ? 0 : (uint64_t)&a11;
    local_88 = v9;
    v10 = (void *)v1 + (int32_t)(v2 + 3);
    v11 = v7;
    v12 = 0xfffffffe;
    v13 = 0xfffffffe;
    v14 = NULL;
    for (;;) {
        v15 = a6;
        local_a0 = (uint64_t)v10;
        if (v15 != 0) {
            v3->f0x64_32 = v11;
        }
        if (a5 != 0) {
            v10->f0x0_16 = 118;
            v10->f0x2_8 = 0;
            *(uint32_u *)&a11 = (uint32_t)a11 + 3;
            local_a0 = (uint64_t)v10 + 3;
            v14 = (void *)v10 + 1;
        }
        if ((uint32_t)sub_1416a04a0(&shadow_0, &local_a0, &local_98, a4, &a13, &a12, &local_58, a8, v3, v9) /* likely */ == 0) {
            *(uint64_u *)shadow_2 = local_98;
            return 0;
        }
        v16 = local_a8;
        v17 = (struct s_1416a4460_32 *)local_a0;
        v18 = (int32_t)v3->f0x64_32 > v16 ? v3->f0x64_32 : (uint32_t)v16;
        local_a8 = v18;
        v19 = v6 != NULL;
        if (v19) {
            v20 = v18;
        } else {
            if (v1->f0x0_8 == 113) {
                v21 = a13;
                if (v12 >= 0) {
                    if (v12 == v21) {
                        v22 = a12;
                        v13 = ((v22 ^ v13) & 0xfffffdff) != 0 ? 0xffffffff : v13 | v22;
                        goto L_b18;
                    }
                    v13 = v13 < 0 ? v12 : v13;
                    v12 = 0xffffffff;
                }
                if (v21 < 0) {
                    v23 = a12;
                } else {
                    v24 = a12;
                    v25 = v24 < 0 ? v21 : v24;
                    *(uint32_u *)&a12 = v25;
                    v23 = v25;
                }
                v13 = ((v23 ^ v13) & 0xfffffdff) != 0 ? 0xffffffff : v13 | v23;
            } else {
                v12 = a13;
                v13 = a12;
            }
        L_b18:
            if (a5 == 0) {
                v20 = v18;
            } else {
                v26 = (shadow_0 >> 11) & 1;
                v17->f0x0_8 = 0;
                v27 = sub_1416a4fe0(v1, v26, 0, v3);
                if ((uint32_t)v27 != -3) {
                    if ((int32_t)v27 < 0) {
                        if ((uint32_t)v27 != -2) {
                            v28 = (uint32_t)v27 == -4 ? (uint32_t)70 : 25;
                        } else {
                            v28 = (uint32_t)v27 + 38;
                        }
                        *(uint32_u *)shadow_3 = v28;
                        *(uint64_u *)shadow_2 = local_98;
                        return 0;
                    }
                    *(uint8_t *)v14 = (uint8_t)(v27 >> 8);
                    *(uint8_t *)(v14 + 1) = v27;
                } else {
                    v3->f0x88_32 = 1;
                }
                v20 = local_a8;
            }
        }
        v29 = (void *)local_98;
        if (*(uint8_t *)v29 == 124) {
            if (v8) {
                v17->f0x0_8 = 113;
                v17->f0x1_8 = (uint8_t)(((uint32_t)(uint64_t)v17 - (uint32_t)(uint64_t)v1) >> 8);
                v17->f0x2_8 = (uint8_t)(uint64_t)v17 - (uint8_t)(uint64_t)v1;
                local_50 = (uint64_t)v17;
                v10 = (void *)v17 + 3;
                v1 = v17;
                goto continue_b28;
            }
            v10 = (struct s_1416a4460_34 *)(*(uint64_u *)shadow_1 + ((int64_t)(int32_t)a7 + 3));
            *(uint32_u *)&a11 = (uint32_t)a11 + 3;
            goto continue_b28;
        }
        if (!v19) {
            v30 = (uint32_t)(uint64_t)v17 - (uint32_t)(uint64_t)v1;
            do {
                v31 = ((uint32_t)v1->f0x1_8 << 8) | v1->f0x2_8;
                v1->f0x2_8 = v30;
                v1->f0x1_8 = (uint8_t)(v30 >> 8);
                v1 = (void *)v1 - (uint32_t)v31;
                v30 = v31;
            } while (v31 > 0);
        }
        v32 = local_80;
        v17->f0x0_8 = 114;
        v17->f0x1_8 = (uint8_t)(((uint32_t)(uint64_t)v17 - (uint32_t)v32) >> 8);
        v17->f0x2_8 = (uint8_t)(uint64_t)v17 - (uint8_t)v32;
        if ((int32_t)local_a4 < 1) {
            v33 = (void *)v17 + 3;
            v34 = a11;
        } else if (*(uint16_u *)(v3->f0x40_64 + 10) == 0) {
            v34 = a11;
            v3->f0x40_64 = *(uint64_u *)v3->f0x40_64;
            v33 = (void *)v17 + 3;
        } else {
            sub_1416a6830(v32 + 3, v32, (void *)v17 + 3 - v32);
            v35 = (void *)local_78;
            v36 = (void *)local_70;
            *(uint8_t *)v32 = 123;
            v37 = (uint8_t)(((uint32_t)(uint64_t)&v17->f0x6_8 - (uint32_t)v32) >> 8);
            *(uint8_t *)v35 = v37;
            v38 = (uint8_t)(uint64_t)&v17->f0x6_8 - (uint8_t)v32;
            *(uint8_t *)v36 = v38;
            v17->f0x6_8 = 114;
            v17->f0x7_8 = v37;
            v17->f0x8_8 = v38;
            v39 = (struct s_1416a4460_35 *)v3->f0x40_64;
            v40 = (uint32_t)a11 + 6;
            *(uint32_u *)&a11 = v40;
            v3->f0x40_64 = v39->f0x0_64;
            v33 = (void *)v17 + 9;
            v34 = v40;
        }
        v41 = (void *)shadow_1;
        v42 = (void *)shadow_2;
        v3->f0x64_32 = v20;
        *(ptr_u *)v41 = v33;
        v43 = (void *)a9;
        *(ptr_u *)v42 = v29;
        *(uint32_u *)v43 = v12;
        *(uint32_u *)a10 = v13;
        if (!v8) {
            v44 = *(uint32_u *)v6;
            if ((int32_t)(0x7fffffeb - v44) < v34) {
                *(uint32_u *)shadow_3 = 20;
                return 0;
            }
            *(uint32_u *)v6 = v44 + v34;
        }
        return 1;
    continue_b28:
        a4 = shadow_3;
        v11 = local_90;
        v9 = local_88;
        local_98 = (uint64_t)v29 + 1;
    }
}
