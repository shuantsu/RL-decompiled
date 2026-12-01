/* sub_140382150 @ 0x140382150
 * 856 bytes, 16 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038223f sqrt (import)
 *   0x14038235e sub_140382860
 *   0x1403823be asinf (import)
 *   0x140382406 sinf (import)
 *   0x14038244b cosf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: i64@rax sub_140382150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_1 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140382150_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382150_1) == 12, "");

struct s_140382150_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382150_0) == 16, "");

// 0x140382150 sub_140382150 (856 bytes)
// likely: the result (heuristic)
struct s_140382150_0 *sub_140382150(struct s_140382150_0 *a1, struct s_140382150_1 *a2, struct s_140382150_1 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v19, v20, v21, v22, v25, v26, v27, v28;
    uint128_t v12, v15, v16, v17, v18;
    double v13;
    struct s_140382150_1 *v23;
    uint64_t v24;
    uint32_t v29;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a3->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = a3->f0x4_f32;
    v7 = v2 * v3 - v5 * v6;
    v8 = v1 * v5 - v4 * v3;
    v9 = v4 * v6 - v1 * v2;
    shadow_1 = as_u32(v8);
    shadow_2 = as_u32(v9);
    v10 = v9 * v9;
    v11 = v8 * v8 + v7 * v7 + v10;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = as_f64((uint64_t)sqrt(v12, v10, v11) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v12));
    }
    v14 = (float)v13;
    if (!(0.0001f > v14)) {
        if (-1.0f > v14) {
            v15 = 0xbf800000;
        } else {
            v15 = (uint128_t)as_u32(f32_min_x86(v14, 1.0f));
        }
        asinf(v15, /*out xmm0*/ &v16) /* likely */;
        if (0.0f > v1 * v4 + v2 * v6 + v3 * v5) {
            v16 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v16)), 0, 32);
        }
        v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32);
        v18 = sinf(v17, 0.0) /* likely */;
        v19 = 1.0f / v14;
        v20 = v19 * as_f32(shadow_1) * as_f32((uint32_t)v18);
        v21 = v19 * as_f32(shadow_2) * as_f32((uint32_t)v18);
        a1->f0x4_f32 = v20;
        a1->f0x8_f32 = v21;
        v22 = v19 * v7 * as_f32((uint32_t)v18);
        a1->f0x0_f32 = v22;
        a1->f0xc_32 = (uint32_t)cosf(v17, insert128(0x3f800000, as_u32(v22), 0, 32), insert128(0x3f800000, as_u32(v20), 0, 32)) /* likely */;
    } else if (!(v1 * v4 + v2 * v6 + v3 * v5 > -0.0001f)) {
        v23 = v4 * v4 + v2 * v2 + v5 * v5 > v1 * v1 + v6 * v6 + v3 * v3 ? a2 : a3;
        v24 = v23->f0x0_64;
        v25 = v23->f0x8_f32;
        *(uint64_u *)local_d8 = v24;
        v26 = *(float_u *)local_d8;
        local_d0 = as_u32(v25);
        v27 = as_f32((uint32_t)(v24 >> 32)) * as_f32((uint32_t)(v24 >> 32)) + v26 * v26 + v25 * v25;
        if (v27 > 1e-8f) {
            v28 = 1.0f / f32_sqrt(v27);
            *(float_u *)local_d8 = v26 * v28;
            *(float_u *)&local_d8[4] = as_f32((uint32_t)(v24 >> 32)) * v28;
            local_d0 = as_u32(v25 * v28);
        }
        sub_140382860(local_d8, &local_c8, local_b8);
        v29 = local_c4;
        a1->f0x0_32 = local_c8;
        a1->f0x8_32 = local_c0;
        a1->f0x4_32 = v29;
        a1->f0xc_32 = 0;
    } else {
        *(uint128_u *)a1 = *(uint128_u *)&g_1422b4be0;
    }
    return a1;
}
