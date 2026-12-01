/* sub_14188eca0 @ 0x14188eca0
 * 653 bytes, 11 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14188eca0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188eca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188eca0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eca0_0) == 492, "");

struct s_14188eca0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eca0_2) == 12, "");

struct s_14188eca0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eca0_3) == 12, "");

struct s_14188eca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eca0_32) == 40, "");

// 0x14188eca0 sub_14188eca0 (653 bytes)
// likely: that there is no result (heuristic)
void sub_14188eca0(struct s_14188eca0_0 *a1, uint32_t a2, struct s_14188eca0_2 *a3, struct s_14188eca0_3 *a4)
{
    struct s_14188eca0_32 *v1;
    uint32_t v2, v3, v4, v6, v11, v17;
    int64_t v5;
    float v7, v8, v9, v10, v13, v14, v16, v18, v20, v21;
    void *v12, *v15, *v19;

    v1 = (struct s_14188eca0_32 *)a1->f0x1d8_64;
    v2 = v1->f0x14_32;
    v3 = a2 / 3;
    v4 = v3 % v2;
    v5 = v3 / v2;
    v6 = a2 % 3;
    if (a2 == v3 * 3) {
        v7 = a1->f0x1e0_f32;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1->f0x1c_32 * v3 + v1->f0x20_64))) * v7;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1->f0x1c_32 * (v3 + 1) + v1->f0x20_64))) * v7;
        v10 = (float)(int64_t)(uint64_t)v4 * a1->f0x1e8_f32;
        a3->f0x0_f32 = (float)v5 * a1->f0x1e4_f32;
        a3->f0x4_f32 = v8;
        a3->f0x8_f32 = v10;
        v11 = a1->f0x1e8_32;
        a4->f0x0_32 = 0;
    } else {
        if (v6 != 1) {
            if (v6 != 2) {
                return;
            }
            v12 = (void *)v1->f0x20_64;
            v13 = a1->f0x1e0_f32;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v12 + v1->f0x1c_32 * v3))) * v13;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v12 + (v2 + v3) * v1->f0x1c_32))) * v13;
            v14 = (float)(int64_t)(uint64_t)v4 * a1->f0x1e8_f32;
            a3->f0x0_f32 = (float)v5 * a1->f0x1e4_f32;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = v14;
            a4->f0x0_32 = a1->f0x1e4_32;
            a4->f0x8_32 = 0;
            a4->f0x4_f32 = v9 - v8;
            return;
        }
        v15 = (void *)v1->f0x20_64;
        v16 = a1->f0x1e0_f32;
        v17 = v1->f0x1c_32;
        v18 = (float)v5 * a1->f0x1e4_f32;
        if (*(uint8_t *)(v15 + v1->f0x1c_32 * v3 + 2) < 128) {
            v19 = (void *)v1->f0x20_64;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v19 + v17 * (v3 + 1)))) * v16;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v19 + (v2 + v3) * v1->f0x1c_32))) * v16;
            v20 = (float)(int64_t)(uint64_t)(v4 + 1) * a1->f0x1e8_f32;
            a3->f0x0_f32 = v18;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = v20;
            v11 = (uint128_t)a1->f0x1e8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            a4->f0x0_32 = a1->f0x1e4_32;
        } else {
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v15 + v17 * v3))) * v16;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v15 + (v2 + 1 + v3) * v1->f0x1c_32))) * v16;
            v21 = (float)(int64_t)(uint64_t)v4 * a1->f0x1e8_f32;
            a3->f0x0_f32 = v18;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = v21;
            v11 = a1->f0x1e8_32;
            a4->f0x0_32 = a1->f0x1e4_32;
        }
    }
    a4->f0x8_32 = v11;
    a4->f0x4_f32 = v9 - v8;
    return;
}
