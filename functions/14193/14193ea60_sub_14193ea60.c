/* sub_14193ea60 @ 0x14193ea60
 * 800 bytes, 17 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193eb86 sub_1419399b0
 *   0x14193ed3b sub_141939b30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14193ea60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_3 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14193ea60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[44];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193ea60_0) == 488, "");

struct s_14193ea60_1 { /* likely: the fields this function accesses */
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
    uint64_t f0x40_64; /* struct s_14193ea60_0 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193ea60_1) == 76, "");

// 0x14193ea60 sub_14193ea60 (800 bytes)
// likely: the result (heuristic)
int32_t sub_14193ea60(struct s_14193ea60_0 *a1, struct s_14193ea60_1 *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v2;
    uint32_t v18;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a1->f0x1d8_f32;
    v2 = 0;
    v3 = a1->f0x1dc_f32;
    v4 = a1->f0x1e0_f32;
    v5 = a2->f0x18_f32;
    v6 = a2->f0x0_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x8_f32;
    v9 = a1->f0x1e4_f32;
    local_98 = as_u32(v1);
    local_94 = as_u32(v3);
    local_90 = as_u32(v4);
    local_8c = as_u32(v9);
    v10 = v6 * v1 + v7 * v3 + v8 * v4 + v9;
    if (v10 >= v5) {
        v11 = a2->f0x3c_f32;
        if (!(v11 >= 1.0f)) {
            if (!(v10 >= a2->f0x1c_f32 + v5)) {
                v12 = v10 - v5;
                if (!(v11 >= 0.0f) && v12 >= 0.0f && !(v12 > a2->f0x1c_f32)) {
                    v13 = as_f32(as_u32(v12 / a2->f0x1c_f32) ^ 0x80000000);
                    if (v13 > v11) {
                        if (v13 >= 0.0f) {
                            v13 = -0.0001f;
                        }
                        a2->f0x3c_f32 = v13;
                        a2->f0x28_f32 = v3 * 0.0001f + (v7 - v3 * v10 + v3 * v5);
                        a2->f0x24_f32 = v1 * 0.0001f + (v6 - v1 * v10 + v1 * v5);
                        a2->f0x2c_f32 = v4 * 0.0001f + (v8 - v4 * v10 + v4 * v5);
                        a2->f0x30_f32 = v1;
                        a2->f0x34_f32 = v3;
                        a2->f0x38_f32 = v4;
                        a2->f0x40_64 = (uint64_t)a1;
                        a2->f0x48_32 = a2->f0x48_32 | (a1->f0x1a8_32 & 0x48000);
                        v2 = 1;
                    }
                }
            }
            v14 = a2->f0x0_f32;
            v15 = a2->f0x4_f32;
            v16 = a2->f0x8_f32;
            v17 = (a2->f0x10_f32 - v15) * v3 + (a2->f0xc_f32 - v14) * v1 + (a2->f0x14_f32 - v16) * v4;
            if (f32_lessgreater(v17, 0.0f)) {
                v18 = (uint8_t)sub_141939b30(a2, (a2->f0x18_f32 - v9 - (v14 * v1 + v15 * v3 + v16 * v4)) / v17, &local_98, a1) != 0 ? 1 : (uint32_t)v2;
            } else {
                v18 = v2;
            }
        } else {
            v18 = 0;
        }
    } else {
        local_a8 = as_u32(v1);
        local_a4 = as_u32(v3);
        local_a0 = as_u32(v4);
        local_98 = as_u32(v6 - v1 * v10 + v1 * v5);
        local_94 = as_u32(v7 - v3 * v10 + v3 * v5);
        local_90 = as_u32(v8 - v4 * v10 + v4 * v5);
        sub_1419399b0(a2, &local_98, &local_a8, a1);
        v18 = 1;
    }
    return v18;
}
