/* sub_14101a720 @ 0x14101a720
 * 659 bytes, 26 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101a794 fmodf (import)
 *   0x14101a808 log (import)
 *   0x14101a81c exp (import)
 *   0x14101a831 cos (import)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_14101a720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101a720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[8];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    uint8_t _pad_0x114[8];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a720_0) == 313, "");

struct s_14101a720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a720_1) == 52, "");

// 0x14101a720 sub_14101a720 (659 bytes)
// likely: that there is no result (heuristic)
void sub_14101a720(struct s_14101a720_0 *a1, struct s_14101a720_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v7, v10, v11, v12, v14;
    float v5, v15, v16, v17, v18, v19, v23, v24;
    double v6, v8, v9, v13;
    uint32_t v20, v22;
    bool v21;

    v1 = (void *)a1->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(uint128_u *)(v1 + 40);
        v3 = *(uint128_u *)(v1 + 24);
        *(uint128_u *)((void *)a1 + 280) = v3;
        *(uint128_u *)&a1->f0x128_32 = v2;
        if ((uint32_t)(v2 >> 32) != 0) {
            if ((uint32_t)(v2 >> 32) == 5) goto L_b6;
            v4 = 0x3f800000;
        } else {
            v4 = 0x40c90fdb;
        }
        a1->f0x124_32 = (uint32_t)fmodf(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v4) /* likely */;
    L_b6:
        if (a1->f0x138_8 != 0) {
            v5 = a1->f0x10c_f32;
            if (f32_lessgreater(v5, 0.0f)) {
                v6 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
                v7 = v_fconvert32to64x2((uint64_t)a1->f0x108_32);
                v8 = v6 * 0.5;
                v9 = f64_min_x86(as_f64((uint64_t)v7), v6);
                v10 = log(v8 / v9, insert128(v7, as_u64(v9), 0, 64)) /* likely */;
                v11 = v_fconvert32to64x2((uint64_t)as_u32(v5));
                v12 = exp(insert128(v10, as_u64(as_f64((uint64_t)v10) * as_f64((uint64_t)v11)), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000), v11) /* likely */;
                v13 = 2.0 - as_f64((uint64_t)cos(insert128(v12, as_u64(as_f64((uint64_t)v12) * v8 / v6 * 6.283185307179586), 0, 64)) /* likely */);
                v14 = v_fsqrt64x2(insert128(0x4000000000000000, as_u64(v13 * v13 - 1.0), 0, 64));
                v15 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v14, as_u64(as_f64((uint64_t)v14) - v13), 0, 64)));
                v16 = v15 + 1.0f;
            } else {
                v16 = 1.0f;
                v15 = 0.0f;
            }
            v17 = a1->f0x108_f32;
            v18 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
            if (v17 >= v18) {
                v19 = 1.0f;
            } else {
                v19 = v17 / v18;
            }
            a1->f0x128_f32 = v19;
            v20 = a1->f0x104_32;
            v21 = v20 != 0;
            if (!v21) {
                a1->f0x128_f32 = v19 * 6.2831855f;
            }
            a1->f0x11c_f32 = v16;
            a1->f0x120_f32 = v15;
            v22 = a1->f0x12c_32;
            if (v22 != v20) {
                if (v22 != 0) {
                    if (!v21) {
                        v23 = a1->f0x124_f32 * 6.2831855f;
                        a1->f0x124_f32 = v23;
                    }
                } else {
                    v24 = a1->f0x124_f32 * 0.15915494f;
                    a1->f0x124_f32 = v24;
                }
            }
            a1->f0x12c_32 = v20;
            a1->f0x138_8 = 0;
        }
    }
    a2->f0x18_32 = a1->f0xf8_32;
    a2->f0x1c_32 = a1->f0xfc_32;
    a2->f0x20_32 = a1->f0x100_32;
    a2->f0x24_32 = a1->f0x104_32;
    a2->f0x28_32 = a1->f0x108_32;
    a2->f0x2c_32 = a1->f0x10c_32;
    a2->f0x30_32 = a1->f0x110_32;
    *(uint128_u *)((void *)a2 + 56) = *(uint128_u *)((void *)a1 + 280);
    *(uint128_u *)((void *)a2 + 72) = *(uint128_u *)&a1->f0x128_32;
    a2->f0x0_32 = a1->f0xc0_32;
    a2->f0xc_32 = a1->f0xb8_32;
    a2->f0x8_32 = a1->f0xb4_32;
    a2->f0x4_32 = a1->f0xb0_32;
    a2->f0x10_32 = a1->f0xc8_32;
    a2->f0x14_32 = a1->f0xd4_32;
    return;
}
