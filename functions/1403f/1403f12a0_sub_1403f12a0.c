/* sub_1403f12a0 @ 0x1403f12a0
 * 445 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: i64@rax sub_1403f12a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f12a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f12a0_0) == 25, "");

// 0x1403f12a0 sub_1403f12a0 (445 bytes)
// likely: the result (heuristic)
struct s_1403f12a0_0 *sub_1403f12a0(struct s_1403f12a0_0 *a1, void *a2, int32_t a3)
{
    uint8_t v1, v6;
    float v2, v8, v11, v12, v15, v16, v18, v19, v20, v21, v22;
    uint128_t v3, v4, v9, v10, v13, v14;
    void *v5;
    uint64_t v7, v17;

    if (a3 < 1) {
        return a1;
    }
    v1 = a1->f0x18_8;
    v2 = *(float_u *)&g_1422b4be8;
    v3 = *(uint32_u *)&g_1422b4be4;
    v4 = *(uint32_u *)&g_1422b4be0;
    v5 = a2 + 8;
    v6 = v1;
    v7 = a3;
    do {
        v8 = *(float_u *)(v5 + 4);
        v9 = *(uint32_u *)(v5 - 8);
        v10 = *(uint32_u *)(v5 - 4);
        v11 = *(float_u *)v5;
        if (0.0f > v8) {
            v10 = v10 ^ 0x80000000;
            v8 = as_f32(as_u32(v8) ^ 0x80000000);
            v9 = v9 ^ 0x80000000;
            v11 = as_f32(as_u32(v11) ^ 0x80000000);
        }
        v12 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10) + as_f32((uint32_t)v9) * as_f32((uint32_t)v9) + v11 * v11 + v8 * v8;
        if (!(v12 > 1e-8f)) {
            v13 = v4;
            v14 = v3;
            v15 = v2;
        } else {
            v16 = 1.0f / f32_sqrt(v12);
            v13 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v16), 0, 32);
            v14 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v16), 0, 32);
            v15 = v11 * v16;
        }
        if (v1 == 0) {
            a1->f0x18_8 = 1;
            v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            a1->f0xc_64 = v17;
            a1->f0x0_64 = v17;
            a1->f0x14_f32 = v15;
            a1->f0x8_f32 = v15;
            v1 = 1;
        } else {
            v18 = f32_min_x86(a1->f0x4_f32, as_f32((uint32_t)v14));
            a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, as_f32((uint32_t)v13));
            v19 = a1->f0x8_f32;
            a1->f0x4_f32 = v18;
            v20 = f32_max_x86(a1->f0xc_f32, as_f32((uint32_t)v13));
            a1->f0x8_f32 = f32_min_x86(v19, v15);
            v21 = a1->f0x10_f32;
            a1->f0xc_f32 = v20;
            v22 = f32_max_x86(a1->f0x14_f32, v15);
            a1->f0x10_f32 = f32_max_x86(v21, as_f32((uint32_t)v14));
            a1->f0x14_f32 = v22;
            v1 = v6;
        }
        v5 = v5 + 16;
        v6 = v1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return a1;
}
