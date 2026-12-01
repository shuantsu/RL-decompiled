/* sub_1406d9310 @ 0x1406d9310
 * 1170 bytes, 39 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d938a sub_1406e3590
 *   0x1406d9399 sub_14094d1d0
 *   0x1406d9400 sub_140377460
 *   0x1406d9441 rand (import)
 *   0x1406d945c rand (import)
 *   0x1406d9477 rand (import)
 *   0x1406d950b rand (import)
 *   0x1406d953f sub_1409483a0
 *   0x1406d95ca sub_1406f1d20
 *   0x1406d960b sub_14098dac0
 *   0x1406d9630 sub_14098dac0
 *   0x1406d9672 (indirect)
 *   0x1406d96c2 sub_140324820
 *   0x1406d9708 sub_140324820
 *   0x1406d9733 sub_140324820
 *   0x1406d9759 sub_140324820
 * structure: 19 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406d9310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406d9310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[222];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[188];
    uint64_t f0x270_64; /* struct s_1406d9310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_0) == 632, "");

struct s_1406e3590_2; /* likely: accessed elsewhere (types.h) */

struct s_1406d9310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406d9310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_32) == 656, "");

struct s_1406d9310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[620];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint8_t _pad_0x274[32];
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[8];
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_33) == 680, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d9310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_34) == 12, "");

struct s_1409483a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d9310_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_35) == 12, "");

struct s_1406d9310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1406d9310_38 * */
    uint8_t _pad_0x278[88];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[40];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_36) == 772, "");

struct s_1406d9310_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14098dac0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_37) == 632, "");

struct s_14098dac0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d9310_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_38) == 8, "");

struct s_1406d9310_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9310_39) == 640, "");

// 0x1406d9310 sub_1406d9310 (1170 bytes)
// likely: that there is no result (heuristic)
void sub_1406d9310(struct s_1406d9310_0 *a1, void *a2, struct s_1406e3590_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1406d9310_32 *v1;
    struct s_1406d9310_33 *v2;
    int32_t v3, v4, v29, v30, v31, v35, v36, v38, v39;
    struct s_1406d9310_34 *v5;
    uint64_t v6, v21, v24, v28, v32, v34, v37, v40, v41, v42, v43, v44;
    int64_t v7;
    uint32_t v8, v10;
    void *v9;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v25;
    struct s_1406d9310_35 *v26;
    struct s_1406d9310_36 *v27;
    struct s_1406d9310_38 *v33;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_1406d9310_32 *)a1->f0x270_64;
    v2 = (struct s_1406d9310_33 *)v1->f0x288_64;
    local_f0 = (uint64_t)v2;
    sub_1406e3590(v1, &local_110, a3, v2->f0x2a4_32);
    local_c8 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    shadow_0 = 0;
    v3 = *(uint32_u *)local_108;
    if (v3 < 1) {
        v4 = v3;
    } else {
        local_100 = 0;
        local_f8 = 0;
        v5 = (struct s_1406d9310_34 *)a5;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (void *)(local_110 + v6);
            sub_140377460(&local_128, v9);
            v10 = (*(uint32_u *)(v9 + 16) & 1) | (local_118 & 0xfffffffe);
            local_118 = v10;
            if (((uint8_t)v10 & 1) == 0 || (a1->f0xc9_8 == 9 && v7 >= 1)) {
                if (a6 != 0) {
                    do {
                        v11 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                        v12 = v11 + v11 - 1.0f;
                        v13 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                        v14 = v13 + v13 - 1.0f;
                        v15 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                        v16 = v15 + v15 - 1.0f;
                        v17 = v14 * v14 + v12 * v12 + v16 * v16;
                    } while (v17 > 1.0f);
                    v18 = f32_sqrt(v17);
                    v19 = 1.0f / v18;
                    v20 = v2->f0x270_f32;
                    v21 = rand(v20, v18, v16, v17) /* likely */;
                    v22 = v2->f0x294_f32;
                    v23 = (v2->f0x298_f32 - v22) * ((float)(int32_t)v21 / 32767.0f) + v22;
                    if ((uint32_t)sub_1409483a0(local_c8) == 0) {
                        *(uint64_u *)local_120 = 0;
                        v24 = local_128;
                        if (v24 != 0) {
                            sub_140324820(v24) /* likely */;
                        }
                        v4 = *(uint32_u *)local_108;
                        break;
                    }
                    v25 = v2->f0x26c_f32;
                    local_e8 = as_u32(v19 * v12 * 0.25f * v20);
                    local_e4 = as_u32(v19 * v14 * 0.25f * v20);
                    local_e0 = as_u32(v19 * v16 * 0.25f * v20 * 0.5f);
                    v26 = (struct s_1406d9310_35 *)shadow_3;
                    local_d8 = as_u32(v25 * v26->f0x0_f32 + a1->f0x1a8_f32);
                    local_d4 = as_u32(v25 * v26->f0x4_f32 + a1->f0x1ac_f32);
                    local_d0 = as_u32(v25 * v26->f0x8_f32 + a1->f0x1b0_f32);
                    v27 = (struct s_1406d9310_36 *)sub_1406f1d20(a1, &local_128, &local_d8, &local_e8, v23, 0);
                    if (v27 == NULL) {
                        *(ptr_u *)local_120 = v27;
                        goto L_b24;
                    }
                    if ((int32_t)v5->f0x8_32 >= 1) {
                        v28 = 0;
                        v29 = 0;
                        do {
                            sub_14098dac0(v27->f0x270_64, *(uint64_u *)(*(uint64_u *)(v5->f0x0_64 + v28) + 624), 1) /* likely */;
                            v30 = v29 + 1;
                            v28 = v28 + 8;
                            v29 = v30;
                        } while (v29 < (int32_t)v5->f0x8_32);
                    }
                    sub_14098dac0(v27->f0x270_64, a1->f0x270_64, 1) /* likely */;
                    v31 = *(uint32_u *)local_120;
                    if (v27->f0x2d0_64 == 0 || v31 != 1) {
                        if (*(uint32_u *)(local_f0 + 636) == 0 || v31 < 2) {
                            v32 = 0;
                            goto L_b19;
                        }
                        v27->f0x300_32 = v27->f0x300_32 | 4;
                    }
                    v32 = 1;
                L_b19:
                    v33 = (struct s_1406d9310_38 *)v27->f0x270_64;
                    VCALL(v33, 125)(v33, v32) /* likely */;
                    v8 = shadow_0;
                    v7 = local_100;
                }
                if (*(int32_u *)local_120 >= 1) {
                    v34 = 0;
                    v35 = 0;
                    do {
                        *(uint8_t *)(*(int32_u *)(v34 + local_128) + *(uint64_u *)a2) = 0;
                        v36 = v35 + 1;
                        v34 = v34 + 4;
                        v35 = v36;
                    } while (v35 < *(int32_u *)local_120);
                }
            }
            *(uint64_u *)local_120 = 0;
        L_b24:
            v37 = local_128;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
            }
            v38 = v8 + 1;
            shadow_0 = v38;
            v7 = v7 + 1;
            local_100 = v7;
            v6 = local_f8 + 24;
            local_f8 = v6;
            v39 = *(uint32_u *)local_108;
            if (v38 >= v39) {
                v4 = v39;
                break;
            }
            v2 = (struct s_1406d9310_33 *)local_f0;
            v8 = v38;
        }
    }
    if (v4 >= 1) {
        v40 = 0;
        v41 = v4;
        do {
            v42 = v40 + local_110;
            *(uint64_u *)(v42 + 8) = 0;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                *(uint64_u *)v42 = 0;
            }
            v40 = v40 + 24;
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    *(uint64_u *)local_108 = 0;
    v44 = local_110;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return;
}
