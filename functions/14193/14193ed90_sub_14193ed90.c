/* sub_14193ed90 @ 0x14193ed90
 * 1108 bytes, 26 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193edcf (indirect)
 *   0x14193eeb1 sub_1419399b0
 *   0x14193efa4 sub_1419402e0
 *   0x14193f077 sub_141939b30
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193ed90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_3 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14193ed90_1 { /* likely: the fields this function accesses */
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
    uint64_t f0x40_64; /* struct s_14193ed90_0 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193ed90_1) == 76, "");

struct s_14193ed90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193ed90_0) == 428, "");

// 0x14193ed90 sub_14193ed90 (1108 bytes)
// likely: the result (heuristic)
int8_t sub_14193ed90(struct s_14193ed90_0 *a1, struct s_14193ed90_1 *a2)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33;
    uint64_t v14;
    uint8_t v15, v31;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = VCALL(a1, 48)(a1) /* likely */;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = as_f32((uint32_t)v1) + a2->f0x18_f32;
    v6 = v5 * v5;
    v7 = v3 * v3 + v2 * v2 + v4 * v4;
    if (v7 >= v6) {
        if (1.0f > a2->f0x3c_f32) {
            v8 = a2->f0x14_f32 - v4;
            v9 = a2->f0xc_f32 - v2;
            v10 = a2->f0x10_f32 - v3;
            v11 = v4 * v8;
            v12 = v3 * v10;
            v13 = v2 * v9;
            sub_1419402e0(v10 * v10 + v9 * v9 + v8 * v8, v13 + v13 + (v12 + v12) + (v11 + v11), v7 - v6, 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v14);
            if ((uint8_t)v14 == 0) {
                v15 = 0;
            } else {
                v16 = as_f32(shadow_0);
                v17 = 1.0f - v16;
                v18 = v16 * a2->f0x14_f32;
                v19 = v2 * v17 + v16 * a2->f0xc_f32;
                v20 = v3 * v17 + v16 * a2->f0x10_f32;
                local_c8 = as_u32(v19);
                v21 = v4 * v17 + v18;
                local_c4 = as_u32(v20);
                local_c0 = as_u32(v21);
                v22 = f32_sqrt(v20 * v20 + v19 * v19 + v21 * v21);
                if (f32_lessgreater(v22, 0.0f)) {
                    v23 = 1.0f / v22;
                    local_c8 = as_u32(v19 * v23);
                    local_c4 = as_u32(v20 * v23);
                    local_c0 = as_u32(v21 * v23);
                }
                v15 = (uint8_t)sub_141939b30(a2, v16, &local_c8, a1) != 0;
            }
            v24 = a2->f0x1c_f32;
            v25 = v24 + v5;
            if (v7 >= v25 * v25) {
                return v15;
            }
            v26 = f32_sqrt(v7);
            if (f32_lessgreater(v26, 0.0f)) {
                v27 = 1.0f / v26;
                v2 = v2 * v27;
                v3 = v3 * v27;
                v4 = v4 * v27;
            }
            v28 = a2->f0x3c_f32;
            v29 = v26 - v5;
            if (v28 >= 0.0f || !(v29 >= 0.0f) || v29 > v24) {
                return v15;
            }
            v30 = as_f32((uint32_t)((uint128_t)as_u32(v29 / v24) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v30 > v28) {
                if (v30 >= 0.0f) {
                    v30 = -0.0001f;
                }
                a2->f0x3c_f32 = v30;
                a2->f0x24_f32 = v2 * 0.0001f + v2 * v5;
                a2->f0x28_f32 = v3 * 0.0001f + v3 * v5;
                a2->f0x2c_f32 = v4 * 0.0001f + v4 * v5;
                a2->f0x30_f32 = v2;
                a2->f0x34_f32 = v3;
                a2->f0x38_f32 = v4;
                a2->f0x40_64 = (uint64_t)a1;
                a2->f0x48_32 = a2->f0x48_32 | (a1->f0x1a8_32 & 0x48000);
                v15 = 1;
            }
            v31 = v15;
        } else {
            v31 = 0;
        }
    } else {
        local_c8 = as_u32(v2);
        v32 = f32_sqrt(v7);
        local_c4 = as_u32(v3);
        local_c0 = as_u32(v4);
        if (f32_lessgreater(v32, 0.0f)) {
            v33 = 1.0f / v32;
            v2 = v2 * v33;
            v3 = v3 * v33;
            v4 = v4 * v33;
            local_c8 = as_u32(v2);
            local_c4 = as_u32(v3);
            local_c0 = as_u32(v4);
        }
        local_b8 = as_u32(v2 * v5);
        local_b4 = as_u32(v3 * v5);
        local_b0 = as_u32(v4 * v5);
        sub_1419399b0(a2, &local_b8, &local_c8, a1);
        v31 = 1;
    }
    return v31;
}
