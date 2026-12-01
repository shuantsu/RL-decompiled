/* sub_140f2e430 @ 0x140f2e430
 * 1003 bytes, 23 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2e611 sub_14073d160
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f2e430(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2e430_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e430_3) == 12, "");

struct s_140f2e430_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f2e430_32) == 12, "");

struct s_140f2e430_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f2e430_33) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2e430 sub_140f2e430 (1003 bytes)
// likely: that there is no result (heuristic)
void sub_140f2e430(void *a1, uint128_t a2, uint64_t a3, struct s_140f2e430_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_140f2e430_32 *v1;
    struct s_140f2e430_33 *v2;
    uint64_t v3, v5, v20;
    uint32_t v4, v6;
    void *v7, *v8, *v9;
    float v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    uint128_t v11, v12;
    struct s_140737860_0 *v14;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140f2e430_32 *)a7;
    v2 = (struct s_140f2e430_33 *)a6;
    if (!(as_f32((uint32_t)a2) > 1e-8f)) {
        v3 = *(uint64_u *)local_188;
        v4 = local_180;
        v5 = *(uint64_u *)local_178;
        v6 = local_170;
    } else {
        v7 = (void *)a10;
        v8 = (void *)a9;
        v9 = (void *)a8;
        v10 = as_f32(a5);
        for (;;) {
            if (*(uint32_u *)v9 == 0) {
                v11 = insert128(a2, as_u32(as_f32((uint32_t)a2) * a4->f0x4_f32 + v1->f0x4_f32), 0, 32);
                v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) * a4->f0x0_f32 + v1->f0x0_f32), 0, 32);
                v13 = as_f32((uint32_t)a2) * a4->f0x8_f32 + v1->f0x8_f32;
                v5 = v_shuffle32x4(v12, v11, 0, 4, 1, 5);
                v6 = as_u32(v13);
            } else {
                v5 = v1->f0x0_64;
                v13 = v1->f0x8_f32;
                *(uint64_u *)local_f8 = v5;
                v12 = *(uint32_u *)local_f8;
                v11 = ((uint128_t)(uint32_t)(v5 >> 32) << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)(uint32_t)(v5 >> 32) << 32) | (uint32_t)(v5 >> 32)));
                v6 = as_u32(v13);
            }
            v14 = *(ptr_u *)&g_1424ffc98;
            local_110 = 0;
            v15 = v13 * as_f32((uint32_t)a2) + v2->f0x8_f32;
            local_104 = 0;
            v16 = as_f32((uint32_t)v12) * as_f32((uint32_t)a2) + v2->f0x0_f32;
            v17 = as_f32((uint32_t)v11) * as_f32((uint32_t)a2) + v2->f0x4_f32;
            local_180 = as_u32(v15);
            *(uint128_u *)local_158 = 0;
            local_128 = 0;
            *(float_u *)local_188 = v16;
            *(float_u *)&local_188[4] = v17;
            local_168 = 0;
            *(uint64_u *)local_148 = 0;
            local_140 = 0x3f800000;
            local_13c = 0xffffffff;
            local_138 = 0;
            local_118 = 0;
            local_108 = 0xffffffff;
            sub_14073d160(v14, &local_168, a1, local_188, v2, 8326, a3, 0);
            v18 = as_f32(local_140);
            if (!(1.0f > v18)) {
                v3 = *(uint64_u *)local_188;
                v4 = local_180;
                goto L_b22;
            }
            v19 = v18 * as_f32((uint32_t)a2);
            if (!(v18 > 0.0f)) {
                a2 = 0;
            } else {
                a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v19), 0, 32);
            }
            if (*(uint32_u *)v9 == 0) {
                v20 = v1->f0x0_64;
                v21 = v1->f0x8_f32;
                *(uint64_u *)local_e8 = v20;
                v22 = *(float_u *)local_e8;
                v23 = as_f32((uint32_t)(v20 >> 32));
                v24 = v21;
            } else {
                v22 = v19 * a4->f0x0_f32 + v1->f0x0_f32;
                v23 = v19 * a4->f0x4_f32 + v1->f0x4_f32;
                v21 = v19 * a4->f0x8_f32 + v1->f0x8_f32;
                v20 = ((uint64_t)as_u32(v23) << 32) | as_u32(v22);
                v24 = v21;
            }
            v25 = *(float_u *)&local_148[4];
            v26 = *(float_u *)local_148;
            *(uint64_u *)local_178 = v20;
            v27 = *(float_u *)&local_158[12];
            v28 = v23 * v26 + v22 * v27 + v21 * v25;
            v29 = v10 + 1.0f;
            v30 = v22 - v28 * v27 * v29;
            v31 = v24 - v28 * v25 * v29;
            v32 = *(float_u *)&local_158[4];
            v33 = *(float_u *)local_158 + v27;
            v34 = *(float_u *)&local_158[8];
            v35 = *(float_u *)&local_178[4] - v28 * v26 * v29;
            *(float_u *)local_178 = v30;
            v36 = v34 + v25;
            local_170 = as_u32(v31);
            *(float_u *)&local_178[4] = v35;
            if (!(v25 > 0.707f)) {
                *(uint32_u *)v7 = 1;
            } else {
                *(uint32_u *)v8 = 1;
                if (10.0f > as_f32(as_u32(v31) & 0x7fffffff)) {
                    *(uint32_u *)v9 = 1;
                }
            }
            v3 = ((uint64_t)as_u32(v32 + v26) << 32) | as_u32(v33);
            v2->f0x0_64 = v3;
            v2->f0x8_f32 = v36;
            *(uint64_u *)local_188 = v3;
            v1->f0x0_f32 = v30;
            v1->f0x4_f32 = v35;
            v1->f0x8_f32 = v31;
            a1 = (void *)shadow_0;
            if (!(as_f32((uint32_t)a2) > 1e-8f)) break;
            a3 = shadow_2;
        }
        v4 = as_u32(v36);
        v5 = *(uint64_u *)local_178;
        v6 = local_170;
    }
L_b22:
    v2->f0x0_64 = v3;
    v2->f0x8_32 = v4;
    v1->f0x0_64 = v5;
    v1->f0x8_32 = v6;
    return;
}
