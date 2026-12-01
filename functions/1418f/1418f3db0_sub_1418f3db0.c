/* sub_1418f3db0 @ 0x1418f3db0
 * 1346 bytes, 48 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f4045 (indirect)
 *   0x1418f4239 (indirect)
 *   0x1418f4276 sub_1418f3db0
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: void sub_1418f3db0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f3db0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f3db0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_1418f3db0_34 * */
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3db0_1) == 81, "");

struct s_1418f3db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3db0_32) == 28, "");

struct s_1418f3db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3db0_33) == 62, "");

struct s_1418f3db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3db0_34) == 32, "");

struct s_1418f3db0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3db0_35) == 24, "");

// 0x1418f3db0 sub_1418f3db0 (1346 bytes)
// likely: that there is no result (heuristic)
void sub_1418f3db0(uint32_t a1, struct s_1418f3db0_1 *a2)
{
    uint64_t v1, v4, v26, v27, v32, v50;
    struct s_1418f3db0_32 *v2;
    float v3, v5, v13, v14, v16, v17, v19, v21, v22, v23, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49;
    uint32_t v6, v7, v8, v9, v10, v12, v15, v28, v31;
    uint8_t v11;
    void *v18, *v20;
    struct s_1418f3db0_33 *v24;
    bool v25;
    uint16_t v29;
    struct s_1418f3db0_34 *v30;
    struct s_1418f3db0_35 *v33;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    if (a2->f0x50_8 != 0) {
        return;
    }
    if (a1 >= a2->f0xc_32) {
        return;
    }
    v1 = ((uint64_t)a1 << 4) + a2->f0x10_64;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = (struct s_1418f3db0_32 *)a2->f0x0_64;
    v3 = v2->f0x18_f32;
    if (a1 < *(uint32_u *)g_1423ad308) {
        v4 = 0;
    } else {
        v4 = 0;
        do {
            v4 = (uint32_t)v4 + 1;
        } while (a1 >= *(uint32_u *)(g_1423ad308 + (v4 << 2)));
    }
    v5 = v3 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    if ((uint32_t)v4 != 0) {
        v6 = *(uint32_u *)(g_1423ad308 + ((uint64_t)(uint32_t)(v4 - 1) << 2));
    } else {
        v6 = 0;
    }
    if (a1 == v6) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = a1 - v6;
        v10 = 0;
        v8 = 0;
        v7 = 0;
        do {
            v11 = (uint8_t)v10 & 0x1f;
            v8 = v8 | shl32(v9 & 1, v11);
            v12 = v9 >> 2;
            v7 = v7 | shl32(v9 & 2, v11);
            v9 = v12;
            v10 = v10 + 1;
        } while (v9 != 0);
    }
    v13 = a2->f0x18_f32;
    v14 = v5 * 0.5f;
    shadow_1 = as_u32(v5);
    v15 = shadow_1;
    v16 = (float)(int64_t)(uint64_t)v8 * v5 - v2->f0x14_f32 + v14;
    v17 = v13 - ((float)(int64_t)(uint64_t)(v7 >> 1) * v5 - v2->f0x10_f32 + v14);
    shadow_2 = as_u32(v17);
    if ((shadow_2 & 0x7fffffff) > v15) {
        if (v17 * a2->f0x24_f32 >= 0.0f) {
            return;
        }
    }
    v18 = (void *)a2 + ((uint64_t)a2->f0x8_32 << 2);
    v19 = *(float_u *)(v18 + 24) - v16;
    shadow_2_4 = as_u32(v19);
    if ((shadow_2_4 & 0x7fffffff) > v15) {
        if (v19 * *(float_u *)(v18 + 36) >= 0.0f) {
            return;
        }
    }
    v20 = v18 + 36;
    v21 = v17 * *(float_u *)v20;
    v22 = v19 * a2->f0x24_f32;
    shadow_2 = a2->f0x24_32 & 0x7fffffff;
    v23 = as_f32(shadow_2);
    shadow_2_4 = *(uint32_u *)v20 & 0x7fffffff;
    if (as_f32((uint32_t)((uint128_t)as_u32(v21 - v22) & 0x7fffffff)) > (v23 + as_f32(shadow_2_4)) * v5) {
        return;
    }
    v24 = *(ptr_u *)(v1 + 8);
    v25 = v24 == NULL;
    for (;;) {
        if (v25) {
            v26 = shadow_0 << 2;
            v27 = 1;
            for (;;) {
                sub_1418f3db0((uint32_t)(v26 + v27), a2) /* likely */;
                v28 = (uint32_t)v27 + 1;
                if (v28 >= 5) {
                    return;
                }
                v27 = v28;
            }
        }
        shadow_3 = v24->f0x20_64;
        if ((a2->f0x40_32 & v24->f0x38_32) == 0) goto continue_b34;
        v29 = v24->f0x3c_16;
        v30 = (struct s_1418f3db0_34 *)a2->f0x48_64;
        if (v29 != 0xffff) {
            v31 = v24->f0x10_32;
            if (((uint8_t)v31 & 2) == 0) {
                v24->f0x10_32 = v31 | 2;
                v32 = *(uint64_u *)&g_14255b968;
                if (v32 != 0) {
                    ((fn_t)v32)(v24->f0x8_64, v30->f0x18_64 + (uint64_t)v29 * 24) /* likely */;
                }
            }
            v33 = (struct s_1418f3db0_35 *)(v30->f0x18_64 + (uint64_t)v24->f0x3c_16 * 24);
        } else {
            v33 = NULL;
        }
        v34 = v33->f0x0_f32;
        v35 = v33->f0xc_f32;
        v36 = (v35 - v34) * 0.5f;
        v37 = a2->f0x18_f32 - (v34 + v35) * 0.5f;
        local_e8 = as_u32(v36);
        local_f8 = as_u32(v37);
        if ((local_f8 & 0x7fffffff) > local_e8) {
            if (v37 * a2->f0x24_f32 >= 0.0f) goto continue_b34;
        }
        v38 = v33->f0x10_f32;
        v39 = (v38 - v33->f0x4_f32) * 0.5f;
        v40 = a2->f0x1c_f32 - (v38 + v33->f0x4_f32) * 0.5f;
        local_e4 = as_u32(v39);
        local_f4 = as_u32(v40);
        if ((local_f4 & 0x7fffffff) > local_e4) {
            if (v40 * a2->f0x28_f32 >= 0.0f) goto continue_b34;
        }
        v41 = v33->f0x14_f32;
        v42 = (v41 - v33->f0x8_f32) * 0.5f;
        v43 = a2->f0x20_f32 - (v41 + v33->f0x8_f32) * 0.5f;
        local_e0 = as_u32(v42);
        local_f0 = as_u32(v43);
        if ((local_f0 & 0x7fffffff) > local_e0) {
            if (v43 * a2->f0x2c_f32 >= 0.0f) goto continue_b34;
        }
        v44 = a2->f0x28_f32;
        v45 = a2->f0x2c_f32;
        local_d8 = a2->f0x24_32 & 0x7fffffff;
        local_d4 = a2->f0x28_32 & 0x7fffffff;
        v46 = as_f32(local_d4);
        local_d0 = a2->f0x2c_32 & 0x7fffffff;
        v47 = as_f32(local_d0);
        if (as_f32((uint32_t)((uint128_t)as_u32(v44 * v43 - v45 * v40) & 0x7fffffff)) > v46 * v42 + v47 * v39) goto continue_b34;
        v48 = a2->f0x24_f32;
        v49 = as_f32(local_d8);
        if (as_f32(as_u32(v45 * v37 - v48 * v43) & 0x7fffffff) > v49 * v42 + v47 * v36) goto continue_b34;
        if (as_f32((uint32_t)((uint128_t)as_u32(v48 * v40 - v44 * v37) & 0x7fffffff)) > v49 * v39 + v46 * v36) goto continue_b34;
        v50 = a2->f0x38_64;
        shadow_1 = 0x7f7fffff;
        if (((uint8_t)((fn_t)a2->f0x30_64)(v24, &shadow_1, v50, v36) /* likely */ & 1) == 0) goto continue_b34;
        a2->f0x50_8 = 1;
        return;
    continue_b34:
        v24 = (struct s_1418f3db0_33 *)shadow_3;
        v25 = v24 == NULL;
    }
}
