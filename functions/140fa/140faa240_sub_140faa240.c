/* sub_140faa240 @ 0x140faa240
 * 445 bytes, 14 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faa2aa sub_140fc9c40
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140faa240(v128 a0@xmm0, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faa240_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[52];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa240_3) == 248, "");

// 0x140faa240 sub_140faa240 (445 bytes)
// likely: the result (heuristic)
uint64_t sub_140faa240(uint128_t a1, void *a2, uint32_t a3, struct s_140faa240_3 *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v6, v11, v16, v18;
    void *v4, *v5, *v10, *v12, *v13, *v14, *v19, *v21, *v22, *v25, *v27;
    uint64_t v7, v8, v9, v15, v17, v20, v28;
    float v23, v24, v26;

    *(uint128_u *)((void *)a4 + 40) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a4 + 56) = *(uint128_u *)(a2 + 16);
    v1 = v_shuffle32x4(a1, a1, 0, 0, 4, 4);
    *(uint128_u *)((void *)a4 + 72) = *(uint128_u *)(a2 + 32);
    v2 = a4->f0xb0_32;
    if ((v2 & 0xf00) != 768) {
        v3 = v2;
    } else {
        v3 = a4->f0xb8_32;
    }
    sub_140fc9c40(a3, v3, a4->f0xf0_64);
    v4 = (void *)a4->f0xf0_64;
    v5 = (void *)(uint64_t)(uint8_t)a3;
    v6 = (((uint32_t)(uint8_t)v3 + 7) & 0xfffffff8) * (uint8_t)a3;
    if (v6 == 0) {
        return (uint64_t)v5;
    }
    if (v6 < 16) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 8;
        do {
            v10 = v4 + (v8 << 2);
            *(uint128_u *)v10 = v_fmul32x4(v1, *(uint128_u *)v10);
            v11 = (uint32_t)v8 + 16;
            v12 = v4 + ((uint64_t)(uint32_t)(v9 - 4) << 2);
            *(uint128_u *)v12 = v_fmul32x4(v1, *(uint128_u *)v12);
            v13 = v4 + ((uint64_t)(uint32_t)v9 << 2);
            *(uint128_u *)v13 = v_fmul32x4(v1, *(uint128_u *)v13);
            v5 = (void *)(uint64_t)(uint32_t)(v9 + 4);
            v14 = v4 + ((uint64_t)v5 << 2);
            *(uint128_u *)v14 = v_fmul32x4(v1, *(uint128_u *)v14);
            v8 = v11;
            v9 = (uint32_t)v9 + 16;
        } while (v11 < (v6 & 0xfffffff0));
        v7 = v11;
    }
    if ((uint32_t)v7 >= v6) {
        return (uint64_t)v5;
    }
    v15 = (uint32_t)v7;
    v16 = v6 - (uint32_t)v7;
    if (v16 >= 4) {
        v5 = (void *)(uint64_t)(((v16 - 4) >> 2) + 1);
        v17 = (uint64_t)v5 << 2;
        v18 = v7 + v17;
        v19 = v4 + 8 + (v7 << 2);
        v20 = (uint64_t)v5;
        do {
            v21 = v19 - 8;
            v22 = v19 - 4;
            v23 = as_f32((uint32_t)a1) * *(float_u *)v22;
            *(float_u *)v21 = as_f32((uint32_t)a1) * *(float_u *)v21;
            v24 = as_f32((uint32_t)a1) * *(float_u *)v19;
            *(float_u *)v22 = v23;
            v25 = v19 + 4;
            v26 = as_f32((uint32_t)a1) * *(float_u *)v25;
            *(float_u *)v19 = v24;
            *(float_u *)v25 = v26;
            v19 = v19 + 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        if (v18 >= v6) {
            return (uint64_t)v5;
        }
        v7 = v18;
        v15 = v15 + v17;
    }
    v27 = v4 + (v15 << 2);
    v28 = v6 - (uint32_t)v7;
    do {
        v5 = v27 + 4;
        *(float_u *)v27 = as_f32((uint32_t)a1) * *(float_u *)v27;
        v27 = v5;
        v28 = v28 - 1;
    } while (v28 != 0);
    return (uint64_t)v5;
}
