/* sub_14111e550 @ 0x14111e550
 * 447 bytes, 7 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14111e550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111e550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111e550_0) == 144, "");

// 0x14111e550 sub_14111e550 (447 bytes)
// likely: the result (heuristic)
int32_t sub_14111e550(struct s_14111e550_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v11;
    void *v5, *v20;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = a3;
    v2 = a3 & 3;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = 4 - v2;
        v5 = a2 + (v1 << 2);
        v6 = v4;
        do {
            *(uint32_u *)v5 = 0;
            v5 = v5 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        v1 = a3 + v4;
        v3 = 0;
    }
    v7 = a1->f0x80_32;
    v8 = (uint64_t)a2 + (v1 << 2);
    v9 = a1->f0x84_32;
    v10 = a1->f0x88_32;
    v11 = a1->f0x8c_32;
    v12 = *(uint128_u *)a1;
    v13 = *(uint128_u *)((void *)a1 + 16);
    v14 = *(uint128_u *)((void *)a1 + 32);
    v15 = *(uint128_u *)((void *)a1 + 48);
    v16 = *(uint128_u *)((void *)a1 + 64);
    v17 = *(uint128_u *)((void *)a1 + 80);
    v18 = *(uint128_u *)((void *)a1 + 96);
    v19 = *(uint128_u *)((void *)a1 + 112);
    if ((uint64_t)a2 < v8) {
        v20 = a2;
        v21 = ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9));
        v22 = ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7));
        v23 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
        v24 = ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11));
        do {
            v25 = *(uint128_u *)v20;
            v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            v27 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
            v28 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v14), v_fadd32x4(v_fmul32x4(v26, v13), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v25, v12), v_fmul32x4(v16, v22)), v_fmul32x4(v17, v21)), v_fmul32x4(v18, v23)), v_fmul32x4(v19, v24)))), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v15));
            *(uint128_u *)(v20 + (a4 - (uint64_t)a2)) = v28;
            v20 = v20 + 16;
            v23 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
            v24 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
            v21 = v26;
            v22 = v27;
        } while ((uint64_t)v20 < v8);
        v10 = v23;
        v11 = v24;
        v7 = v27;
        v9 = v26;
    }
    a1->f0x88_32 = v10;
    a1->f0x8c_32 = v11;
    a1->f0x80_32 = v7;
    a1->f0x84_32 = v9;
    return v3;
}
