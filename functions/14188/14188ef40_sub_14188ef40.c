/* sub_14188ef40 @ 0x14188ef40
 * 374 bytes, 11 blocks, 93 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14188ef40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188ef40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ef40_1) == 12, "");

struct s_14188ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188ef40_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ef40_0) == 492, "");

struct s_14188ef40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ef40_32) == 40, "");

// 0x14188ef40 sub_14188ef40 (374 bytes)
// likely: the result (heuristic)
struct s_14188ef40_1 *sub_14188ef40(struct s_14188ef40_0 *a1, struct s_14188ef40_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v10, v11, v13;
    struct s_14188ef40_32 *v3, *v7;
    float v4, v14;
    uint64_t v5;
    void *v6, *v8;
    uint128_t v9;
    uint8_t v12;

    v1 = a3 / 3;
    v2 = a3 % 3;
    if (a3 == v1 * 3) {
        v3 = (struct s_14188ef40_32 *)a1->f0x1d8_64;
        v4 = a1->f0x1e0_f32;
        a2->f0x0_32 = 0;
        v5 = v3->f0x1c_32 * (v1 + 1);
        v6 = (void *)v3->f0x20_64;
    } else {
        if (v2 != 1) {
            if (v2 == 2) {
                v7 = (struct s_14188ef40_32 *)a1->f0x1d8_64;
                v4 = a1->f0x1e0_f32;
                a2->f0x0_32 = a1->f0x1e4_32;
                v8 = (void *)v7->f0x20_64;
                v9 = (uint32_t)*(int16_u *)(v8 + (v7->f0x14_32 + v1) * v7->f0x1c_32);
                v10 = 0;
                v11 = *(int16_u *)(v8 + v7->f0x1c_32 * v1);
                goto L_b10;
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            return a2;
        }
        v3 = (struct s_14188ef40_32 *)a1->f0x1d8_64;
        v4 = a1->f0x1e0_f32;
        v12 = *(uint8_t *)(v3->f0x1c_32 * v1 + v3->f0x20_64 + 2);
        v13 = v3->f0x14_32;
        a2->f0x0_32 = a1->f0x1e4_32;
        v6 = (void *)v3->f0x20_64;
        if (v12 < 128) {
            v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + (v13 + v1) * v3->f0x1c_32))) * v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v3->f0x1c_32 * (v1 + 1) + v3->f0x20_64))) * v4;
            a2->f0x8_32 = (uint128_t)a1->f0x1e8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2->f0x4_f32 = v14;
            return a2;
        }
        v5 = (v13 + 1 + v1) * v3->f0x1c_32;
    }
    v9 = (uint32_t)*(int16_u *)(v6 + v5);
    v10 = a1->f0x1e8_32;
    v11 = *(int16_u *)(v6 + v3->f0x1c_32 * v1);
L_b10:
    a2->f0x8_32 = v10;
    a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4(v9)) * v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) * v4;
    return a2;
}
