/* sub_1418f0090 @ 0x1418f0090
 * 1429 bytes, 50 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f0382 (indirect)
 *   0x1418f056e (indirect)
 *   0x1418f05a6 sub_1418f0090
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418f0090(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f0090_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1418f0090_33 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0090_1) == 73, "");

struct s_1418f0090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f0090_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0090_32) == 62, "");

struct s_1418f0090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0090_33) == 32, "");

struct s_1418f0090_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0090_34) == 24, "");

// 0x1418f0090 sub_1418f0090 (1429 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f0090(uint32_t a1, struct s_1418f0090_1 *a2)
{
    uint64_t v1, v2, v27, v28, v34, v51;
    float v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v7, v12, v17, v21, v29, v33;
    struct s_1418f0090_32 *v25, *v30;
    bool v26;
    uint16_t v31;
    struct s_1418f0090_33 *v32;
    struct s_1418f0090_34 *v35;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = a1;
    if (a2->f0x48_8 != 0 || a1 >= a2->f0x0_32) {
        return v1;
    }
    v2 = a2->f0x8_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 24) == 0) {
        return v1;
    }
    v3 = *(float_u *)v2;
    v4 = *(float_u *)(v2 + 12);
    v5 = (v4 - v3) * 0.5f;
    v6 = a2->f0x10_f32 - (v3 + v4) * 0.5f;
    local_e8 = as_u32(v5);
    local_f8 = as_u32(v6);
    v7 = local_f8 & 0x7fffffff;
    if (v7 > local_e8) {
        if (v6 * a2->f0x1c_f32 >= 0.0f) {
            return v7;
        }
    }
    v8 = *(float_u *)(v2 + 4);
    v9 = *(float_u *)(v2 + 16);
    v10 = (v9 - v8) * 0.5f;
    v11 = a2->f0x14_f32 - (v8 + v9) * 0.5f;
    local_e4 = as_u32(v10);
    local_f4 = as_u32(v11);
    v12 = local_f4 & 0x7fffffff;
    if (v12 > local_e4) {
        if (v11 * a2->f0x20_f32 >= 0.0f) {
            return v12;
        }
    }
    v13 = *(float_u *)(v2 + 8);
    v14 = *(float_u *)(v2 + 20);
    v15 = (v14 - v13) * 0.5f;
    v16 = a2->f0x18_f32 - (v13 + v14) * 0.5f;
    local_e0 = as_u32(v15);
    local_f0 = as_u32(v16);
    v17 = local_f0 & 0x7fffffff;
    if (v17 > local_e0) {
        if (v16 * a2->f0x24_f32 >= 0.0f) {
            return v17;
        }
    }
    v18 = a2->f0x24_f32;
    local_e8 = a2->f0x1c_32 & 0x7fffffff;
    v19 = a2->f0x20_f32;
    local_e4 = a2->f0x20_32 & 0x7fffffff;
    v20 = as_f32(local_e4);
    v21 = a2->f0x24_32 & 0x7fffffff;
    local_e0 = v21;
    v22 = as_f32(local_e0);
    if (as_f32(as_u32(v19 * v16 - v18 * v11) & 0x7fffffff) > v20 * v15 + v22 * v10) {
        return v21;
    }
    v23 = a2->f0x1c_f32;
    v24 = as_f32(local_e8);
    if (as_f32(as_u32(v18 * v6 - v23 * v16) & 0x7fffffff) > v24 * v15 + v22 * v5) {
        return v21;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v23 * v11 - v19 * v6) & 0x7fffffff)) > v24 * v10 + v20 * v5) {
        return v21;
    }
    v25 = *(ptr_u *)(v2 + 32);
    v26 = v25 == NULL;
    for (;;) {
        if (v26) {
            v27 = shadow_0 << 3;
            v28 = 1;
            do {
                v1 = sub_1418f0090((uint32_t)(v27 + v28), a2) /* likely */;
                v29 = (uint32_t)v28 + 1;
                v28 = v29;
            } while (v29 < 9);
        } else {
            v30 = (struct s_1418f0090_32 *)v25->f0x20_64;
            if ((a2->f0x38_32 & v25->f0x38_32) == 0) goto continue_b31;
            v31 = v25->f0x3c_16;
            v32 = (struct s_1418f0090_33 *)a2->f0x40_64;
            if (v31 != 0xffff) {
                v33 = v25->f0x10_32;
                if (((uint8_t)v33 & 2) == 0) {
                    v25->f0x10_32 = v33 | 2;
                    v34 = *(uint64_u *)&g_14255b968;
                    if (v34 != 0) {
                        ((fn_t)v34)(v25->f0x8_64, v32->f0x18_64 + (uint64_t)v31 * 24) /* likely */;
                    }
                }
                v35 = (struct s_1418f0090_34 *)(v32->f0x18_64 + (uint64_t)v25->f0x3c_16 * 24);
            } else {
                v35 = NULL;
            }
            v36 = v35->f0xc_f32;
            v37 = (v36 - v35->f0x0_f32) * 0.5f;
            v38 = a2->f0x10_f32 - (v36 + v35->f0x0_f32) * 0.5f;
            local_d8 = as_u32(v37);
            local_f8 = as_u32(v38);
            if ((local_f8 & 0x7fffffff) > local_d8) {
                if (v38 * a2->f0x1c_f32 >= 0.0f) goto continue_b31;
            }
            v39 = v35->f0x10_f32;
            v40 = (v39 - v35->f0x4_f32) * 0.5f;
            v41 = a2->f0x14_f32 - (v39 + v35->f0x4_f32) * 0.5f;
            local_d4 = as_u32(v40);
            local_f4 = as_u32(v41);
            if ((local_f4 & 0x7fffffff) > local_d4) {
                if (v41 * a2->f0x20_f32 >= 0.0f) goto continue_b31;
            }
            v42 = v35->f0x14_f32;
            v43 = (v42 - v35->f0x8_f32) * 0.5f;
            v44 = a2->f0x18_f32 - (v42 + v35->f0x8_f32) * 0.5f;
            local_d0 = as_u32(v43);
            local_f0 = as_u32(v44);
            if ((local_f0 & 0x7fffffff) > local_d0) {
                if (v44 * a2->f0x24_f32 >= 0.0f) goto continue_b31;
            }
            v45 = a2->f0x20_f32;
            v46 = a2->f0x24_f32;
            local_c8 = a2->f0x1c_32 & 0x7fffffff;
            local_c4 = a2->f0x20_32 & 0x7fffffff;
            v47 = as_f32(local_c4);
            local_c0 = a2->f0x24_32 & 0x7fffffff;
            v48 = as_f32(local_c0);
            if (as_f32((uint32_t)((uint128_t)as_u32(v45 * v44 - v46 * v41) & 0x7fffffff)) > v47 * v43 + v48 * v40) goto continue_b31;
            v49 = a2->f0x1c_f32;
            v50 = as_f32(local_c8);
            if (as_f32(as_u32(v46 * v38 - v49 * v44) & 0x7fffffff) > v50 * v43 + v48 * v37) goto continue_b31;
            if (as_f32((uint32_t)((uint128_t)as_u32(v49 * v41 - v45 * v38) & 0x7fffffff)) > v50 * v40 + v47 * v37) goto continue_b31;
            v51 = a2->f0x30_64;
            shadow_1 = 0x7f7fffff;
            v1 = ((fn_t)a2->f0x28_64)(v25, &shadow_1, v51, v37) /* likely */;
            if (((uint8_t)v1 & 1) == 0) goto continue_b31;
            a2->f0x48_8 = 1;
        }
        return v1;
    continue_b31:
        v26 = v30 == NULL;
        v25 = v30;
    }
}
