/* sub_140968e10 @ 0x140968e10
 * 1202 bytes, 40 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140968f9c sub_140324c10
 *   0x140968fbf memcpy (import)
 *   0x14096912f sub_140324820
 *   0x14096919a sub_140968950
 *   0x14096921b sub_140324820
 * structure: 22 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140968e10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i32 a13@stack+0x70, i64 a14@stack+0x78)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140968e10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968e10_1) == 12, "");

struct s_140968e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968e10_0) == 88, "");

struct s_140968e10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968e10_32) == 24, "");

struct s_140968e10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968e10_33) == 12, "");

struct s_140968e10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968e10_34) == 12, "");

// 0x140968e10 sub_140968e10 (1202 bytes)
// likely: the result (heuristic)
int32_t sub_140968e10(struct s_140968e10_0 *a1, struct s_140968e10_1 *a2, int32_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint64_t a15)
{
    int32_t v1, v12, v15, v18, v25;
    struct s_140968e10_32 *v2;
    float v3, v4, v7, v8, v9;
    struct s_140968e10_34 *v5;
    struct s_140968e10_33 *v6;
    uint64_t v10, v11, v13, v14, v19, v27;
    void *v16, *v17, *v23, *v24;
    int64_t v20, v21;
    uint32_t v22, v26;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_f8 = 0;
    v1 = a14;
    if (v1 < 1) {
        return 0;
    }
    local_e8 = a3;
    local_f0 = (uint32_t)v1;
    v2 = (struct s_140968e10_32 *)a15;
    v3 = as_f32(a10);
    v4 = as_f32(a7);
    v5 = (struct s_140968e10_34 *)a5;
    v6 = (struct s_140968e10_33 *)a8;
    for (;;) {
        v7 = a4 * a2->f0x8_f32;
        v8 = a4 * a2->f0x4_f32;
        v9 = a4 * a2->f0x0_f32;
        local_d0 = as_u32(v9);
        local_cc = as_u32(v8);
        local_c8 = as_u32(v7);
        if ((int32_t)a1->f0x48_32 >= 1) {
            v10 = 0;
            v11 = 0;
            v12 = 0;
            do {
                v13 = v10 + a1->f0x50_64;
                if (*(float_u *)v13 > v2->f0xc_f32 || v2->f0x0_f32 > *(float_u *)(v13 + 12) || *(float_u *)(v13 + 4) > v2->f0x10_f32 || v2->f0x4_f32 > *(float_u *)(v13 + 16)) goto continue_b28;
                if (*(float_u *)(v13 + 8) > v2->f0x14_f32) goto continue_b28;
                if (v2->f0x8_f32 > *(float_u *)(v13 + 20)) goto continue_b28;
                v14 = a1->f0x40_64 + v11;
                local_b0 = 0;
                if ((uint64_t)&local_b0 == v14) {
                    v15 = 0;
                    v16 = NULL;
                } else {
                    v17 = (void *)(v14 + 112);
                    v18 = *(uint32_u *)v17;
                    if (v18 < 1) {
                        v15 = 0;
                        v16 = NULL;
                    } else {
                        *(uint32_u *)local_a8 = 0;
                        *(uint32_u *)&local_a8[4] = v18;
                        v16 = (void *)sub_140324c10(0, (uint32_t)(v18 << 4), 8) /* likely */;
                        v19 = *(uint64_u *)(v14 + 96);
                        memcpy(v16, (v19 == 0 ? v14 : 0) | v19, (int64_t)*(int32_u *)v17 << 4) /* likely */;
                        v15 = *(uint32_u *)v17;
                    }
                }
                v20 = v15;
                if (v15 < 4) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = v16 + 24;
                    v22 = 0;
                    v21 = 0;
                    do {
                        if (v8 * *(float_u *)(v23 - 20) + v9 * *(float_u *)(v23 - 24) + v7 * *(float_u *)(v23 - 16) - *(float_u *)(v23 - 12) > 0.0f) goto L_b25;
                        if (v8 * *(float_u *)(v23 - 4) + v9 * *(float_u *)(v23 - 8) + v7 * *(float_u *)v23 - *(float_u *)(v23 + 4) > 0.0f) {
                            v22 = v22 + 1;
                            goto L_b25;
                        }
                        if (v8 * *(float_u *)(v23 + 12) + v9 * *(float_u *)(v23 + 8) + v7 * *(float_u *)(v23 + 16) - *(float_u *)(v23 + 20) > 0.0f) {
                            v22 = v22 + 2;
                            goto L_b25;
                        }
                        if (v8 * *(float_u *)(v23 + 28) + v9 * *(float_u *)(v23 + 24) + v7 * *(float_u *)(v23 + 32) - *(float_u *)(v23 + 36) > 0.0f) {
                            v22 = v22 + 3;
                            goto L_b25;
                        }
                        v22 = v22 + 4;
                        v21 = v21 + 4;
                        v23 = v23 + 64;
                    } while (v21 < v20 - 3);
                }
                v24 = v16 + ((v21 << 4) + 8);
                while (v21 < v20) {
                    if (v8 * *(float_u *)(v24 - 4) + v9 * *(float_u *)(v24 - 8) + v7 * *(float_u *)v24 - *(float_u *)(v24 + 4) > 0.0f) break;
                    v22 = v22 + 1;
                    v21 = v21 + 1;
                    v24 = v24 + 16;
                }
            L_b25:
                *(uint64_u *)local_a8 = 0;
                if (v22 == (uint32_t)v15) {
                    if (v16 == NULL) goto L_b37;
                    sub_140324820(v16) /* likely */;
                    local_b0 = 0;
                    goto L_b37;
                }
                if (v16 != NULL) {
                    sub_140324820(v16) /* likely */;
                    local_b0 = 0;
                }
            continue_b28:
                v25 = v12 + 1;
                v10 = v10 + 28;
                v11 = v11 + 288;
                v12 = v25;
            } while (v12 < (int32_t)a1->f0x48_32);
            v5 = (struct s_140968e10_34 *)a5;
        }
        local_e0 = as_u32(v4 * v5->f0x0_f32);
        local_dc = as_u32(v4 * v5->f0x4_f32);
        local_d8 = as_u32(v4 * v5->f0x8_f32);
        if ((uint32_t)sub_140968950(a1, &local_d0, &local_e0, &local_c0) != 0) {
            local_f8 = 1;
            v6->f0x0_f32 = as_f32(local_c0) * v3 + v6->f0x0_f32;
            v6->f0x4_f32 = as_f32(local_bc) * v3 + v6->f0x4_f32;
            v6->f0x8_f32 = as_f32(local_b8) * v3 + v6->f0x8_f32;
            v26 = 1;
            goto continue_b38;
        }
    L_b37:
        v26 = local_f8;
    continue_b38:
        a2 = (struct s_140968e10_1 *)(shadow_1 + local_e8);
        shadow_1 = (uint64_t)a2;
        v5 = (struct s_140968e10_34 *)(a5 + (int32_t)a6);
        a5 = (uint64_t)v5;
        v6 = (void *)v6 + (int32_t)a9;
        v27 = local_f0;
        local_f0 = v27 - 1;
        if (v27 == 1) {
            return v26;
        }
    }
}
