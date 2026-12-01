/* sub_14143c080 @ 0x14143c080
 * 728 bytes, 19 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c137 sqrtf (import)
 *   0x14143c1aa sqrtf (import)
 *   0x14143c243 sub_1413a6bf0
 *   0x14143c2ed atan2f (import)
 *   0x14143c301 sub_1413ca7b0
 *   0x14143c31f __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_14143c080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e1dc0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143c080_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c080_0) == 24, "");

struct s_14143c080_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c080_2) == 24, "");

struct s_14143c080_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c080_1) == 12, "");

// 0x14143c080 sub_14143c080 (728 bytes)
// likely: the result (heuristic)
int8_t sub_14143c080(struct s_14143c080_0 *a1, struct s_14143c080_1 *a2, struct s_14143c080_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v18, v21, v23, v24, v25;
    uint128_t v7, v11;
    uint64_t v17, v20, v22;
    uint32_t v19, v26;
    uint8_t v27;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint8_t local_b0[16];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x14_f32;
    v5 = v2 * v2 + v1 * v1;
    v6 = v4 * v4 + v3 * v3;
    if ((f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) && (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f))) {
        v7 = sqrtf(v5) /* likely */;
        v8 = (v4 - v2) * v1 - (v3 - v1) * v2;
        v9 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v8)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) / as_f32((uint32_t)v7);
        if (!(1e-8f > v9)) {
            a2->f0x0_32 = v7;
            v10 = (v4 * v2 + v3 * v1) * as_f32((uint32_t)v7) / v5;
            v11 = sqrtf(v6, v8) /* likely */;
            a2->f0x4_32 = v11;
            if (!(v10 >= 0.0f)) {
                v12 = v9 / (v9 - v10);
            } else {
                v12 = v10 / v9 + 1.0f;
            }
            a2->f0x8_f32 = v12;
            if (a3 == NULL) {
                return 1;
            }
            *(uint32_u *)&local_c0[8] = v7;
            *(float_u *)&local_b0[4] = v9;
            *(uint64_u *)local_c0 = 0;
            *(uint32_u *)&local_c0[12] = 0;
            *(float_u *)local_b0 = v10 + as_f32((uint32_t)v7);
            *(uint64_u *)&local_b0[8] = 0;
            local_d8 = u128(0x3f800000, 0x0);
            local_c8 = 0x3f800000;
            local_c4 = 0x3f800000;
            sub_1413a6bf0(a3, &local_d8, local_c0);
            v13 = a3->f0x4_f32;
            v14 = a3->f0x0_f32;
            v15 = a3->f0x14_f32;
            v16 = a3->f0x10_f32;
            *(uint64_u *)local_c0 = 0x3f800000;
            *(uint64_u *)&local_c0[8] = 0x3f3504f33f3504f3;
            *(uint64_u *)local_b0 = 0x3f86666600000000;
            *(uint64_u *)&local_b0[8] = 0x3f3504f3bf3504f3;
            v17 = (uint64_t)local_c0;
            v18 = 0.0f;
            v19 = 0;
            v20 = 4;
            do {
                v21 = *(float_u *)v17;
                v22 = v17 + 4;
                *(float_u *)v17 = v14 * v21 + v13 * *(float_u *)v22;
                v23 = v16 * v21 + v15 * *(float_u *)v22;
                *(float_u *)v22 = v23;
                v24 = *(float_u *)v17;
                v25 = v24 * v24 + v23 * v23;
                if (v25 > v18) {
                    v18 = v25;
                    v20 = v19;
                }
                v26 = v19 + 2;
                v17 = v17 + 8;
                v19 = v26;
            } while (v19 < 8);
            sub_1413ca7b0(a3, insert128(0x3fc90fdb, as_u32(1.5707964f - as_f32((uint32_t)atan2f(v20, (uint32_t)(v20 + 1), local_c0) /* likely */)), 0, 32)) /* likely */;
            v27 = 1;
        } else {
            v27 = 0;
        }
    } else {
        v27 = 0;
    }
    return v27;
}
