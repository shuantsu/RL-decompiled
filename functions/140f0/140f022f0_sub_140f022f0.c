/* sub_140f022f0 @ 0x140f022f0
 * 1244 bytes, 35 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f02338 sub_1407909d0
 *   0x140f023ec sub_140efe9d0
 *   0x140f024ad sub_140efe9d0
 *   0x140f0259a memmove (import)
 *   0x140f025ae sub_1402d7bd0
 *   0x140f025dd sub_140324c10
 * structure: 18 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f022f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140f022f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f022f0_1) == 12, "");

struct s_140f022f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f022f0_2) == 12, "");

struct s_140f022f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[32];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[72];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t _pad_0xf8[12];
            uint64_t f0x104_64;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[152];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad1_0x10c[156];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f022f0_0) == 436, "");

struct s_140f022f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f022f0_32) == 12, "");

// 0x140f022f0 sub_140f022f0 (1244 bytes)
// likely: that there is no result (heuristic)
void sub_140f022f0(struct s_140f022f0_0 *a1, struct s_140f022f0_1 *a2, struct s_140f022f0_2 *a3)
{
    uint32_t v1, v6, v7, v25, v43, v50;
    float v2, v4, v5, v8, v10, v14, v15, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v47, v48, v51, v52;
    struct s_140f022f0_32 *v3;
    uint64_t v9, v19, v24, v44, v45, v46, v49;
    void *v11, *v12;
    int32_t v13, v16, v17, v53, v54;
    uint128_t v18, v20, v21, v22, v23, v26, v27, v28, v29;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    a3->f0x0_64 = a2->f0x0_64;
    a3->f0x8_32 = v1;
    if (a1->f0x78_32 == 0) {
        return;
    }
    sub_1407909d0(a1);
    v2 = a1->f0x1a8_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = (void *)a1 + 260;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = (void *)a1 + 260;
    } else {
        v4 = a1->f0x1ac_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = (void *)a1 + 260;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = (void *)a1 + 260;
        } else {
            v5 = a1->f0x1b0_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = (void *)a1 + 260;
            } else if (f32_lessgreater(v5, 0.0f)) {
                v3 = (void *)a1 + 260;
            } else {
                v6 = a1->f0x10c_32;
                a1->f0x1a8_64 = a1->f0x104_64;
                a1->f0x1b0_32 = v6;
                v3 = (void *)a1 + 260;
            }
        }
    }
    v7 = v3->f0x8_32;
    v8 = a1->f0xf4_f32;
    v9 = v3->f0x0_64;
    v10 = v8 + v8;
    v11 = (void *)a1->f0x70_64;
    local_100 = v7;
    local_f0 = v7;
    v12 = *(ptr_u *)v11;
    shadow_1 = as_u32(v10);
    *(uint64_u *)local_108 = v9;
    *(uint64_u *)local_f8 = v9;
    sub_140efe9d0(v12, local_108, v10, &local_e8, &local_d8, 0) /* likely */;
    v13 = a1->f0x78_32;
    if (v13 < 1) {
        return;
    }
    v14 = *(float_u *)&local_f8[4];
    v15 = *(float_u *)local_f8;
    v16 = 1;
    v17 = v13;
    v18 = (uint128_t)as_u32(v10);
    v19 = 8;
    v20 = local_d8;
    v21 = local_d4;
    v22 = local_e8;
    v23 = local_e4;
    for (;;) {
        if (v16 >= v17) {
            v24 = a1->f0xa0_64;
            v25 = a1->f0xa8_32;
            v26 = ((uint128_t)(uint32_t)(v24 >> 32) << 96) | (((uint128_t)(uint32_t)(v24 >> 32) << 64) | (((uint64_t)(uint32_t)(v24 >> 32) << 32) | (uint32_t)(v24 >> 32)));
            *(uint64_u *)local_f8 = v24;
            v27 = *(uint32_u *)local_f8;
            *(uint64_u *)local_118 = v24;
            v28 = *(uint32_u *)local_118;
            local_f0 = v25;
            local_110 = v25;
            shadow_0 = v25;
            v29 = v26;
        } else {
            sub_140efe9d0(*(uint64_u *)(v19 + a1->f0x70_64), local_108, v18, local_f8, local_118, 0) /* likely */;
            v30 = as_f32(local_f0);
            v31 = *(float_u *)&local_f8[4];
            v32 = *(float_u *)local_f8;
            v33 = *(float_u *)&local_118[4];
            v34 = as_f32(local_110) - v30;
            v35 = *(float_u *)local_118;
            shadow_0 = as_u32(v30);
            v36 = v34 * 0.5f + v30;
            v37 = a1->f0x108_f32;
            v38 = (v33 - v31) * 0.5f + v31;
            v39 = (v35 - v32) * 0.5f + v32;
            local_100 = as_u32(v36);
            *(float_u *)&local_108[4] = v38;
            v40 = v38 - a1->f0x1ac_f32;
            v41 = v3->f0x0_f32 - v39;
            *(float_u *)local_108 = v39;
            v42 = v40 * (v37 - v38) + v41 * (v39 - a1->f0x1a8_f32) + (v36 - a1->f0x1b0_f32) * (a1->f0x10c_f32 - v36);
            if (v42 > 0.0f) {
                v43 = a1->f0x78_32;
                if (v43 != 1) {
                    v44 = a1->f0x70_64;
                    memmove(v44, v44 + 8, (int64_t)(int32_t)(v43 - 1) << 3, v42) /* likely */;
                }
                a1->f0x78_32 = a1->f0x78_32 - 1;
                v45 = sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 8);
                if ((uint32_t)v45 == a1->f0x7c_32) goto L_b27;
                a1->f0x7c_32 = v45;
                v46 = a1->f0x70_64;
                if (v46 == 0 && (int32_t)v45 < 1) goto L_b27;
                a1->f0x70_64 = sub_140324c10(v46, (uint32_t)(v45 << 3), 8) /* likely */;
                goto L_b27;
            }
            v28 = (uint128_t)as_u32(v35);
            v26 = (uint128_t)as_u32(v33);
            v25 = local_110;
            v27 = (uint128_t)as_u32(v32);
            v29 = (uint128_t)as_u32(v31);
        }
        v47 = as_f32((uint32_t)v28) - v15;
        v48 = as_f32((uint32_t)v26) - v14;
        if (0.0f >= (as_f32((uint32_t)v20) - v15) * v48 - (as_f32((uint32_t)v21) - v14) * v47) {
            if (!((as_f32((uint32_t)v22) - v15) * v48 - (as_f32((uint32_t)v23) - v14) * v47 > 0.0f)) {
                v49 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
                v50 = local_e0;
                goto L_b31;
            }
            local_d0 = v25;
            v20 = v28;
            v21 = v26;
        }
        v51 = as_f32((uint32_t)v27) - v15;
        v52 = as_f32((uint32_t)v29) - v14;
        if ((as_f32((uint32_t)v22) - v15) * v52 - (as_f32((uint32_t)v23) - v14) * v51 >= 0.0f) {
            if (!(0.0f > (as_f32((uint32_t)v20) - v15) * v52 - (as_f32((uint32_t)v21) - v14) * v51)) {
                v49 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
                v50 = local_d0;
                goto L_b31;
            }
            local_e0 = shadow_0;
            v22 = v27;
            v23 = v29;
        }
    L_b27:
        v53 = a1->f0x78_32;
        v54 = v16 + 1;
        if (v54 > v53) break;
        v16 = v54;
        v17 = v53;
        v18 = shadow_1;
        v19 = v19 + 8;
    }
    return;
L_b31:
    a3->f0x0_64 = v49;
    a3->f0x8_32 = v50;
    return;
}
