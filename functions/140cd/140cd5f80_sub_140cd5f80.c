/* sub_140cd5f80 @ 0x140cd5f80
 * 510 bytes, 14 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140cd5f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd5f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd5f80_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cd5f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5f80_1) == 40, "");

struct s_140cd5f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5f80_32) == 56, "");

struct s_140cd5f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5f80_33) == 56, "");

// 0x140cd5f80 sub_140cd5f80 (510 bytes)
// likely: that there is no result (heuristic)
void sub_140cd5f80(void *a1, struct s_140cd5f80_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v23;
    struct s_140cd5f80_32 *v3;
    uint64_t v4, v5, v6, v13, v15, v16, v18, v20, v22, v24, v27;
    int8_t v7, v14;
    float v8, v9, v10, v11;
    struct s_140cd5f80_33 *v12;
    void *v17, *v19, *v21, *v25, *v26, *v28;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140cd5f80_32 *)a2->f0x8_64;
    v4 = a3;
    v5 = v4 * 3;
    v6 = v3->f0x30_64 + v5;
    v7 = *(uint8_t *)(v6 + 1);
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a4 + 2))) * 0.003921569f;
    v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a4 + 3))) * 0.003921569f;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a4 + 1))) * 0.003921569f;
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)a4)) * 0.003921569f;
    if (v7 < 0) {
        v12 = (struct s_140cd5f80_33 *)a2->f0x20_64;
        v13 = v12->f0x30_64 + v5;
        v14 = *(uint8_t *)(v13 + 1);
        if (v14 < 0) {
            v15 = v4 * 10;
            v16 = v3->f0x28_64 + v15;
            if (*(uint16_u *)(v16 + 6) != 0) {
                v17 = a1 + ((*(uint8_t *)(v16 + 4) * v1 + (uint64_t)*(int16_u *)(v16 + 2)) << 2);
                *(float_u *)v17 = v8;
                *(float_u *)(v17 + 4) = v10;
                *(float_u *)(v17 + 8) = v11;
                *(float_u *)(v17 + 12) = v9;
            }
            v18 = *(uint64_u *)(a2->f0x20_64 + 40) + v15;
            if (*(uint16_u *)(v18 + 6) != 0) {
                v19 = a1 + ((*(uint8_t *)(v18 + 4) * v1 + (uint64_t)*(int16_u *)(v18 + 2)) << 2);
                *(float_u *)v19 = v8;
                *(float_u *)(v19 + 4) = v10;
                *(float_u *)(v19 + 8) = v11;
                *(float_u *)(v19 + 12) = v9;
            }
            *(uint8_t *)(a1 + v4 + 4352) = 1;
            return;
        }
        v20 = (uint32_t)*(int8_t *)v13;
        v21 = (void *)v3->f0x28_64;
        v22 = v20 * 5;
        v23 = *(uint8_t *)(v12->f0x28_64 + v20 * 10 + 9) * v2 + v1 + v14;
    } else {
        v20 = (uint32_t)*(int8_t *)v6;
        v21 = (void *)v3->f0x28_64;
        v22 = v20 * 5;
        v23 = *(uint8_t *)(v21 + v20 * 10 + 9) * v2 + v1 + v7;
    }
    v24 = v22 << 1;
    v25 = v21 + v24;
    if (*(uint16_u *)(v25 + 6) != 0) {
        v26 = a1 + ((*(uint8_t *)(v25 + 4) * v23 + (uint64_t)*(int16_u *)(v25 + 2)) << 2);
        *(float_u *)v26 = v8;
        *(float_u *)(v26 + 4) = v10;
        *(float_u *)(v26 + 8) = v11;
        *(float_u *)(v26 + 12) = v9;
    }
    v27 = *(uint64_u *)(a2->f0x20_64 + 40) + v24;
    if (*(uint16_u *)(v27 + 6) != 0) {
        v28 = a1 + ((*(uint8_t *)(v27 + 4) * v23 + (uint64_t)*(int16_u *)(v27 + 2)) << 2);
        *(float_u *)v28 = v8;
        *(float_u *)(v28 + 4) = v10;
        *(float_u *)(v28 + 8) = v11;
        *(float_u *)(v28 + 12) = v9;
    }
    *(uint8_t *)(a1 + v20 + 4352) = 1;
    return;
}
