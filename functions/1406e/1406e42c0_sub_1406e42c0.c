/* sub_1406e42c0 @ 0x1406e42c0
 * 297 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1406e42c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e42c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e42c0_0) == 252, "");

struct s_1406e42c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e42c0_1) == 12, "");

// 0x1406e42c0 sub_1406e42c0 (297 bytes)
// likely: the result (heuristic)
struct s_1406e42c0_1 *sub_1406e42c0(struct s_1406e42c0_0 *a1, struct s_1406e42c0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v7, v8, v9, v12, v16, v18;
    int64_t v3;
    float v4, v5, v6, v13, v14, v15, v19;
    void *v10, *v11, *v17;

    v1 = a1->f0xf8_32;
    v2 = (uint64_t)a1 + 48;
    if (v1 < 4) {
        v3 = 0;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v7 = a1->f0xf0_64;
        v8 = (v7 == 0 ? v2 : 0) | v7;
        v9 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v4 = 0.0f;
        v10 = (void *)(v8 + 8);
        v5 = 0.0f;
        v6 = 0.0f;
        v11 = (void *)(v8 + 20);
        v12 = v9;
        do {
            v4 = v4 + *(float_u *)(v10 - 8) + *(float_u *)(v10 + 4) + *(float_u *)(v10 + 16) + *(float_u *)(v10 + 28);
            v5 = v5 + *(float_u *)(v10 - 4) + *(float_u *)(v11 - 4) + *(float_u *)(v11 + 8) + *(float_u *)(v11 + 20);
            v6 = v6 + *(float_u *)v10 + *(float_u *)v11 + *(float_u *)(v11 + 12) + *(float_u *)(v11 + 24);
            v10 = v10 + 48;
            v11 = v11 + 48;
            v12 = v12 - 1;
        } while (v12 != 0);
        v3 = v9 << 2;
    }
    if (v3 >= v1) {
        v13 = v4;
        v14 = v5;
        v15 = v6;
    } else {
        v16 = a1->f0xf0_64;
        v17 = (void *)(((v16 == 0 ? v2 : 0) | v16) + v3 * 12);
        v18 = v1 - v3;
        do {
            v13 = v4 + *(float_u *)v17;
            v14 = v5 + *(float_u *)(v17 + 4);
            v15 = v6 + *(float_u *)(v17 + 8);
            v4 = v13;
            v17 = v17 + 12;
            v5 = v14;
            v6 = v15;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v19 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xf8_32));
    a2->f0x4_f32 = v19 * v14;
    a2->f0x0_f32 = v19 * v13;
    a2->f0x8_f32 = v19 * v15;
    return a2;
}
