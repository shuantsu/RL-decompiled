/* sub_1402ac4c0 @ 0x1402ac4c0
 * 1210 bytes, 19 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ac899 sqrtf (import)
 *   0x1402ac921 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60ee0 slot 1, class_141a620f8 slot 1
 * vtable slots:
 *   slot 1 of 0x141a60ee0 vtable_141a60ee0 [code]
 *   slot 1 of 0x141a620f8 vtable_141a620f8 [code]
 * interface:
 *   signature: void sub_1402ac4c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ac4c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac4c0_1) == 44, "");

struct s_1402ac4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac4c0_0) == 56, "");

// 0x1402ac4c0 sub_1402ac4c0 (1210 bytes)
// likely: that there is no result (heuristic)
void sub_1402ac4c0(struct s_1402ac4c0_0 *a1, struct s_1402ac4c0_1 *a2, uint32_t a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v50;
    uint8_t v21;
    uint128_t v46;
    uint64_t v51;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_f32;
    v2 = a2->f0x18_f32;
    v3 = a2->f0x14_f32 - a2->f0x4_f32;
    v4 = a2->f0x20_f32;
    v5 = a2->f0x28_f32;
    v6 = a2->f0x24_f32;
    v7 = v6 - a2->f0x4_f32;
    v8 = a2->f0x0_f32;
    v9 = a2->f0x8_f32;
    v10 = v4 - v8;
    v11 = v5 - v9;
    local_bc = 0;
    v12 = v2 - v9;
    v13 = v1 - v8;
    v14 = a2->f0x4_f32;
    v15 = v10 * v12 - v11 * v13;
    v16 = v7 * v13 - v10 * v3;
    v17 = v11 * v3 - v7 * v12;
    v18 = v15 * v14 + v17 * v8 + v16 * v9;
    v19 = v15 * a1->f0x14_f32 + v17 * a1->f0x10_f32 + v16 * a1->f0x18_f32 - v18;
    v20 = v15 * a1->f0x24_f32 + v17 * a1->f0x20_f32 + v16 * a1->f0x28_f32 - v18;
    if (v20 * v19 >= 0.0f) {
        return;
    }
    v21 = a1->f0x30_32;
    if ((v21 & 1) != 0 && 0.0f >= v19) {
        return;
    }
    v22 = v19 / (v19 - v20);
    if (!(a1->f0x34_f32 > v22)) {
        return;
    }
    v23 = a1->f0x24_f32 * v22;
    v24 = v15 * v15 + v17 * v17 + v16 * v16;
    v25 = a1->f0x20_f32 * v22;
    shadow_1 = as_u32(v24 * -0.0001f);
    v26 = 1.0f - v22;
    v27 = v26 * a1->f0x10_f32 + v25;
    v28 = v26 * a1->f0x18_f32;
    v29 = v26 * a1->f0x14_f32;
    v30 = v8 - v27;
    local_e8 = as_u32(v27);
    v31 = v29 + v23;
    v32 = v28 + a1->f0x28_f32 * v22;
    local_f8 = as_u32(v31);
    v33 = v14 - v31;
    v34 = a2->f0x10_f32 - v27;
    v35 = a2->f0x18_f32;
    v36 = a2->f0x8_f32 - v32;
    local_f4 = as_u32(v32);
    v37 = v35 - as_f32(local_f4);
    v38 = a2->f0x14_f32 - as_f32(local_f8);
    shadow_0 = as_u32(v34);
    local_f0 = as_u32(v37);
    local_ec = as_u32(v38);
    local_e4 = as_u32(v36);
    v39 = as_f32(local_ec);
    if (!((v37 * v33 - v38 * v36) * v17 + (v34 * v36 - as_f32(local_f0) * v30) * v15 + (v39 * v30 - as_f32(shadow_0) * v33) * v16 >= as_f32(shadow_1))) {
        return;
    }
    v40 = v6 - as_f32(local_f8);
    v41 = v5 - as_f32(local_f4);
    v42 = v4 - as_f32(local_e8);
    v43 = (v40 * as_f32(shadow_0) - v42 * as_f32(local_ec)) * v16;
    v44 = (v41 * v39 - v40 * as_f32(local_f0)) * v17 + (v42 * as_f32(local_f0) - v41 * as_f32(shadow_0)) * v15 + v43;
    if (!(v44 >= as_f32(shadow_1))) {
        return;
    }
    v45 = (v41 * v30 - v42 * as_f32(local_e4)) * v15 + (v40 * as_f32(local_e4) - v41 * v33) * v17 + (v42 * v33 - v40 * v30) * v16;
    if (!(v45 >= as_f32(shadow_1))) {
        return;
    }
    if (0.0f > v24) {
        v46 = sqrtf(v24, v45, v43, v44) /* likely */;
    } else {
        v46 = (uint128_t)as_u32(f32_sqrt(v24));
    }
    v47 = 1.0f / as_f32((uint32_t)v46);
    v48 = v17 * v47;
    v49 = v15 * v47;
    v50 = v16 * v47;
    local_c8 = as_u32(v48);
    local_c4 = as_u32(v49);
    local_c0 = as_u32(v50);
    if ((v21 & 2) != 0) {
        v51 = (uint64_t)&local_c8;
    } else if (!(0.0f >= v19)) {
        v51 = (uint64_t)&local_c8;
    } else {
        local_cc = 0;
        local_d8 = as_u32(v48) ^ 0x80000000;
        local_d4 = as_u32(v49) ^ 0x80000000;
        local_d0 = as_u32(v50) ^ 0x80000000;
        v51 = (uint64_t)&local_d8;
    }
    a1->f0x34_32 = (uint32_t)VCALL(a1, 2)(a1, v51, v22, a3, a4) /* likely */;
    return;
}
