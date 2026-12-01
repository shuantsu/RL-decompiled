/* sub_1406e4d60 @ 0x1406e4d60
 * 427 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406e4d60(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e4d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64; /* pointer */
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4d60_0) == 460, "");

// 0x1406e4d60 sub_1406e4d60 (427 bytes)
// likely: the result (heuristic)
int32_t sub_1406e4d60(struct s_1406e4d60_0 *a1, float a2)
{
    int32_t v1, v16, v18;
    void *v2, *v8;
    uint64_t v3, v4, v7, v10, v12, v14;
    uint32_t v5, v6;
    bool v9, v11, v13, v15, v17;

    v1 = a1->f0x1c8_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = (void *)a1->f0x1c0_64;
    if (v1 - 1 < 4) {
        v3 = 1;
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v3 = 1;
        v4 = 0;
        v7 = 1;
        v6 = 0;
        do {
            v8 = v2 + (v3 << 2);
            v9 = !(as_f32(as_u32(*(float_u *)(v2 + (v4 << 2)) - a2) & 0x7fffffff) > as_f32(as_u32(*(float_u *)v8 - a2) & 0x7fffffff));
            v10 = v9 ? v4 : v3;
            v11 = !(as_f32(as_u32(*(float_u *)(v2 + (v10 << 2)) - a2) & 0x7fffffff) > as_f32(as_u32(*(float_u *)(v8 + 4) - a2) & 0x7fffffff));
            v12 = v11 ? v10 : v3 + 1;
            v13 = !(as_f32(as_u32(*(float_u *)(v2 + (v12 << 2)) - a2) & 0x7fffffff) > as_f32(as_u32(*(float_u *)(v8 + 8) - a2) & 0x7fffffff));
            v14 = v13 ? v12 : v3 + 2;
            v15 = !(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v2 + (v14 << 2)) - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(*(float_u *)(v8 + 12) - a2) & 0x7fffffff));
            v4 = v15 ? v14 : v3 + 3;
            v6 = v15 ? (v13 ? (v11 ? (v9 ? v6 : (uint32_t)v7) : (uint32_t)(v7 + 1)) : (uint32_t)(v7 + 2)) : (uint32_t)(v7 + 3);
            v3 = v3 + 4;
            v16 = (uint32_t)v7 + 4;
            v7 = (uint32_t)v16;
        } while (v16 < v1 - 3);
        if (v16 >= v1) {
            return v6;
        }
        v5 = v16;
    }
    for (;;) {
        v17 = !(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v2 + (v4 << 2)) - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(*(float_u *)(v2 + (v3 << 2)) - a2) & 0x7fffffff));
        v6 = v17 ? v6 : v5;
        v18 = v5 + 1;
        if (v18 >= v1) {
            return v6;
        }
        v4 = v17 ? v4 : v3;
        v5 = v18;
        v3 = v3 + 1;
    }
}
