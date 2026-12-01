/* sub_14193e2c0 @ 0x14193e2c0
 * 1553 bytes, 38 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193e305 (indirect)
 *   0x14193e32e (indirect)
 *   0x14193e44e sub_1419399b0
 *   0x14193e555 sub_1419402e0
 *   0x14193e5ed sub_1419402e0
 *   0x14193e66a sub_1419402e0
 *   0x14193e73a sub_14081b280
 *   0x14193e74e sub_141939b30
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193e2c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_3 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14193e2c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_14193e2c0_0 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e2c0_1) == 76, "");

struct s_14193e2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e2c0_0) == 428, "");

// 0x14193e2c0 sub_14193e2c0 (1553 bytes)
// likely: the result (heuristic)
int8_t sub_14193e2c0(struct s_14193e2c0_0 *a1, struct s_14193e2c0_1 *a2)
{
    uint128_t v1, v5, v9, v12, v29;
    void *v2;
    float v3, v4, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52;
    uint64_t v6, v28, v33;
    uint32_t v49;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = VCALL(a1, 48)(a1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = as_f32((uint32_t)v1) + a2->f0x18_f32;
    v4 = v3 * v3;
    shadow_2 = as_u32(v4);
    v5 = VTCALL(v2, 49)(a1, /*out rax*/ &v6) /* likely */;
    v7 = a2->f0x4_f32;
    v8 = as_f32((uint32_t)v5) * 0.5f;
    v9 = insert128(v5, as_u32(v8), 0, 32);
    v10 = a2->f0x0_f32;
    v11 = a2->f0x8_f32;
    if (!(v7 > v8)) {
        v12 = v9 ^ 0x80000000;
        v9 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v7)), 0, 32);
    }
    v13 = as_f32((uint32_t)v9) - v7;
    v14 = as_f32(as_u32(v10) ^ 0x80000000);
    v15 = as_f32(as_u32(v11) ^ 0x80000000);
    v16 = v14 * v14 + v13 * v13 + v15 * v15;
    if (v16 >= v4) {
        if (!(1.0f > a2->f0x3c_f32)) {
            return 0;
        }
        v17 = a2->f0x10_f32 - v7;
        v18 = a2->f0xc_f32 - v10;
        v19 = a2->f0x14_f32 - v11;
        v20 = v7 - v8;
        local_e8 = as_u32(v17);
        shadow_3 = as_u32(v18);
        shadow_1 = as_u32(v19);
        v21 = as_f32(shadow_1);
        v22 = v21 * v21;
        v23 = v17 * v20 + v10 * v18 + v11 * v21;
        v24 = v18 * v18;
        v25 = v10 * v10;
        local_e0 = as_u32(v22);
        local_dc = as_u32(v24);
        v26 = v17 * v17 + v24 + v22;
        v27 = v11 * v11;
        local_e4 = as_u32(v26);
        sub_1419402e0(v26, v23 + v23, v25 + v20 * v20 + v27 - as_f32(shadow_2), 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v28);
        if ((uint8_t)v28 == 0) {
            v29 = 0x7f7fffff;
        } else {
            v30 = as_f32(shadow_0);
            if (v30 > 3.4028235e38f) {
                v29 = 0x7f7fffff;
            } else {
                v29 = (uint128_t)as_u32(v30);
            }
        }
        v31 = v7 + v8;
        v32 = as_f32(local_e8) * v31 + v10 * as_f32(shadow_3) + v11 * as_f32(shadow_1);
        sub_1419402e0(local_e4, v32 + v32, v25 + v31 * v31 + v27 - as_f32(shadow_2), 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v33);
        if ((uint8_t)v33 != 0) {
            v34 = as_f32(shadow_0);
            if (as_f32((uint32_t)v29) >= v34) {
                v29 = (uint128_t)as_u32(v34);
            }
        }
        v35 = v11 * as_f32(shadow_1) + v10 * as_f32(shadow_3);
        sub_1419402e0(as_f32(local_e0) + as_f32(local_dc), v35 + v35, v27 + v25 - as_f32(shadow_2), 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v6);
        if ((uint8_t)v6 != 0) {
            v36 = as_f32(shadow_0);
            v37 = (1.0f - v36) * v7 + v36 * a2->f0x10_f32;
            if (v37 >= as_f32(as_u32(v8) ^ 0x80000000) && !(v37 > v8) && as_f32((uint32_t)v29) >= v36) {
                v29 = (uint128_t)as_u32(v36);
            }
        }
        if (!(as_f32((uint32_t)v29) >= 0.0f) || as_f32((uint32_t)v29) >= 1.0f) {
            v8 = as_f32((uint32_t)v9);
        } else {
            v38 = 1.0f - as_f32((uint32_t)v29);
            v39 = v38 * v7 + as_f32((uint32_t)v29) * a2->f0x10_f32;
            v40 = v38 * v11 + as_f32((uint32_t)v29) * a2->f0x14_f32;
            local_d8 = as_u32(v38 * v10 + as_f32((uint32_t)v29) * a2->f0xc_f32);
            local_d0 = as_u32(v40);
            if (!(v39 > v8)) {
                v8 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v39);
            }
            local_d4 = as_u32(v39 - v8);
            sub_14081b280(&local_d8);
            v6 = sub_141939b30(a2, v29, &local_d8, a1);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v41 = a2->f0x1c_f32;
        v42 = v41 + v3;
        if (v16 >= v42 * v42) {
            return 0;
        }
        v43 = v7 - v8;
        v44 = f32_sqrt(v43 * v43 + v25 + v27);
        if (f32_lessgreater(v44, 0.0f)) {
            v45 = 1.0f / v44;
            v43 = v43 * v45;
            v10 = v10 * v45;
            v11 = v11 * v45;
        }
        v46 = a2->f0x3c_f32;
        v47 = f32_sqrt(v16) - v3;
        if (v46 >= 0.0f || !(v47 >= 0.0f) || v47 > v41) {
            return 0;
        }
        v48 = as_f32((uint32_t)((uint128_t)as_u32(v47 / v41) ^ 0x80000000));
        if (v48 > v46) {
            if (v48 >= 0.0f) {
                v48 = -0.0001f;
            }
            a2->f0x3c_f32 = v48;
            a2->f0x24_f32 = v10 * 0.0001f + v10 * v3;
            a2->f0x28_f32 = v43 * v3 + v8 + v43 * 0.0001f;
            a2->f0x2c_f32 = v11 * 0.0001f + v11 * v3;
            a2->f0x30_f32 = v10;
            a2->f0x34_f32 = v43;
            a2->f0x38_f32 = v11;
            a2->f0x40_64 = (uint64_t)a1;
            v49 = a1->f0x1a8_32 & 0x48000;
            a2->f0x48_32 = a2->f0x48_32 | v49;
            v6 = v49;
            return 1;
        }
        return 0;
    }
    v50 = v7 - as_f32((uint32_t)v9);
    local_d8 = as_u32(v10);
    local_d0 = as_u32(v11);
    local_d4 = as_u32(v50);
    v51 = f32_sqrt(v50 * v50 + v10 * v10 + v11 * v11);
    if (f32_lessgreater(v51, 0.0f)) {
        v52 = 1.0f / v51;
        v10 = v10 * v52;
        v50 = v50 * v52;
        v11 = v11 * v52;
        local_d8 = as_u32(v10);
        local_d4 = as_u32(v50);
        local_d0 = as_u32(v11);
    }
    local_c8 = as_u32(v10 * v3);
    local_c0 = as_u32(v11 * v3);
    local_c4 = as_u32(v50 * v3 + as_f32((uint32_t)v9));
    sub_1419399b0(a2, &local_c8, &local_d8, a1);
    return 1;
}
