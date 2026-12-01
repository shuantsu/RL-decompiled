/* sub_14026ef90 @ 0x14026ef90
 * 1225 bytes, 57 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026f042 sqrtf (import)
 *   0x14026f0f5 sub_1402c4250
 *   0x14026f2f0 sub_1402c4250
 *   0x14026f332 memcpy (import)
 *   0x14026f369 sub_1402c4290
 *   0x14026f39e memset (import)
 *   0x14026f3d9 sub_140271320
 *   0x14026f410 sub_1402c4290
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14026ef90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14026ef90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ef90_1) == 12, "");

struct s_14026ef90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ef90_2) == 12, "");

struct s_14026ef90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ef90_32) == 12, "");

struct s_14026ef90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ef90_33) == 56, "");

// 0x14026ef90 sub_14026ef90 (1225 bytes)
// likely: that there is no result (heuristic)
void sub_14026ef90(uint64_t a1, struct s_14026ef90_1 *a2, struct s_14026ef90_2 *a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v33, v34, v35, v36, v37, v38, v39, v41,
        v42;
    void *v14, *v15, *v46, *v50;
    uint64_t v16, v18, v19, v21, v22, v24, v27, v30, v31, v44, v47, v49;
    bool v17, v20, v40, v48;
    uint32_t v23, v43;
    struct s_14026ef90_32 *v25;
    int32_t v26, v28, v29, v45;
    struct s_14026ef90_33 *v32;
    uint8_t local_148[36];
    uint8_t local_124[8];
    uint64_t local_118;
    uint8_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == 0) {
        return;
    }
    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x8_f32 - a2->f0x8_f32;
    v2 = a3->f0x4_f32 - a2->f0x4_f32;
    v3 = a3->f0x0_f32 - a2->f0x0_f32;
    v4 = v1 * v1;
    v5 = v3 * v3 + v2 * v2 + v4;
    if (0.0f > v5) {
        v6 = as_f32((uint32_t)sqrtf(v5, v4) /* likely */);
    } else {
        v6 = f32_sqrt(v5);
    }
    v7 = 1.0f / v6;
    v8 = v3 * v7;
    v9 = v2 * v7;
    v10 = v1 * v7;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        v11 = 1.0f / v8;
    } else {
        v11 = 1e18f;
    }
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v12 = 1.0f / v9;
    } else {
        v12 = 1e18f;
    }
    if (f32_unordered(v10, 0.0f)) {
        v13 = 1.0f / v10;
    } else if (!f32_lessgreater(v10, 0.0f)) {
        v13 = 1e18f;
    } else {
        v13 = 1.0f / v10;
    }
    local_110 = 1;
    local_118 = 0;
    *(uint64_u *)local_124 = 0;
    v14 = (void *)sub_1402c4250(1024, 16) /* likely */;
    local_110 = 1;
    local_118 = (uint64_t)v14;
    *(uint32_u *)&local_124[4] = 128;
    v15 = v14;
    v16 = 8;
    do {
        *(uint128_u *)v15 = 0;
        *(uint128_u *)(v15 + 16) = 0;
        *(uint128_u *)(v15 + 32) = 0;
        *(uint128_u *)(v15 + 48) = 0;
        *(uint128_u *)(v15 + 64) = 0;
        *(uint128_u *)(v15 + 80) = 0;
        *(uint128_u *)(v15 + 96) = 0;
        *(uint128_u *)(v15 + 112) = 0;
        v15 = v15 + 128;
        v16 = v16 - 1;
    } while (v16 != 0);
    *(uint32_u *)local_124 = 128;
    *(uint64_u *)v14 = a1;
    v17 = 0.0f > v11;
    v18 = v17 ? (uint32_t)16 : 0;
    local_100 = v18;
    v19 = (uint64_t)((v17 ? (uint32_t)0xffffffff : 0) + 1) << 4;
    local_f8 = v19;
    v20 = 0.0f > v12;
    v21 = v20 ? (uint32_t)16 : 0;
    local_f0 = v21;
    v22 = (uint64_t)((v20 ? (uint32_t)0xffffffff : 0) + 1) << 4;
    local_e8 = v22;
    v23 = 1;
    v24 = 1;
    v25 = (struct s_14026ef90_32 *)shadow_1;
    v26 = 126;
    v27 = 128;
    v28 = 128;
    do {
        shadow_0 = v23;
        local_108 = v24;
        v29 = v23 - 1;
        v30 = v24 - 1;
        v31 = v30 << 3;
        v32 = *(ptr_u *)(v14 + v31);
        local_d8 = *(uint128_u *)v32;
        local_c8 = *(uint128_u *)((void *)v32 + 16);
        v33 = (*(float_u *)(local_148 + v18 + 112) - v25->f0x0_f32) * v11;
        v34 = (*(float_u *)(local_148 + v19 + 112) - v25->f0x0_f32) * v11;
        v35 = (*(float_u *)(local_148 + v21 + 116) - v25->f0x4_f32) * v12;
        v36 = (*(float_u *)(local_148 + v22 + 116) - v25->f0x4_f32) * v12;
        if (v33 > v36 || v35 > v34) {
            v23 = v29;
            v24 = v30;
            goto continue_b52;
        }
        v37 = f32_max_x86(v35, v33);
        v38 = f32_min_x86(v36, v34);
        v39 = v25->f0x8_f32;
        v40 = 0.0f > v13;
        v41 = (*(float_u *)(local_148 + (v40 ? (uint64_t)16 : 0) + 120) - v39) * v13;
        v42 = (*(float_u *)(local_148 + ((uint64_t)((v40 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 120) - v39) * v13;
        if (v37 > v42 || v41 > v38) {
            v23 = v29;
        } else {
            if (!(v9 * v2 + v3 * v8 + v1 * v10 > f32_max_x86(v41, v37)) || !(f32_min_x86(v42, v38) > 0.0f)) {
                v43 = 0;
            } else {
                v43 = 1;
            }
            if (v43 == 0) {
                v23 = v29;
            } else if (v32->f0x30_64 == 0) {
                sub_140271320(shadow_3, v32->f0x28_32) /* likely */;
                v23 = v29;
            } else {
                if (v29 <= v26) {
                    v44 = v23;
                } else {
                    v45 = v27 << 1;
                    if (v45 >= (int32_t)v27) {
                        if (v45 > (int32_t)v27 && v28 < v45) {
                            if (v45 == 0) {
                                v46 = NULL;
                            } else {
                                v46 = (void *)sub_1402c4250((int64_t)v45 << 3, 16) /* likely */;
                            }
                            v47 = (int32_t)v27;
                            v48 = (int32_t)v27 < 1;
                            if (!v48 && (uint32_t)v27 >= 2) {
                                v49 = (int64_t)(int32_t)(v27 - 1) << 3;
                                if ((uint64_t)v46 > (uint64_t)v14 + v49 || (uint64_t)v46 + v49 < (uint64_t)v14) {
                                    memcpy(v46, v14, v47 << 3, 0) /* likely */;
                                    goto L_b43;
                                }
                            }
                            if (!v48) {
                                v50 = v46;
                                do {
                                    *(uint64_u *)v50 = *(uint64_u *)(v50 + ((uint64_t)v14 - (uint64_t)v46));
                                    v50 = v50 + 8;
                                    v47 = v47 - 1;
                                } while (v47 != 0);
                            }
                        L_b43:
                            if (v14 != NULL) {
                                sub_1402c4290(v14);
                            }
                            local_110 = 1;
                            local_118 = (uint64_t)v46;
                            *(uint32_u *)&local_124[4] = v45;
                            v14 = v46;
                            v24 = local_108;
                            v28 = v45;
                        }
                        if ((int32_t)v27 < v45) {
                            memset(v14 + ((int64_t)(int32_t)v27 << 3), 0, (int64_t)(int32_t)(v45 - (uint32_t)v27) << 3) /* likely */;
                        }
                    }
                    *(uint32_u *)local_124 = v45;
                    v44 = shadow_0;
                    v26 = v45 - 2;
                    v27 = (uint32_t)v45;
                }
                *(uint64_u *)(v14 + v31) = v32->f0x28_64;
                *(uint64_u *)(v14 + (v24 << 3)) = v32->f0x30_64;
                v23 = v44 + 1;
                v30 = v24 + 1;
            }
        }
        v24 = v30;
        v25 = (struct s_14026ef90_32 *)shadow_1;
    continue_b52:
        v18 = local_100;
        v19 = local_f8;
        v21 = local_f0;
        v22 = local_e8;
    } while (v23 != 0);
    if (v14 != NULL) {
        sub_1402c4290(v14);
    }
    return;
}
