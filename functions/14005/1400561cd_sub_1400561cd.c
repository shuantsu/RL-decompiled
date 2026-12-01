/* sub_1400561cd @ 0x1400561cd
 * 434 bytes, 10 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1400561cd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400561cd_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400561cd_3) == 244, "");

// 0x1400561cd sub_1400561cd (434 bytes)
// likely: that there is no result (heuristic)
void sub_1400561cd(void *a1, void *a2, uint64_t a3, struct s_1400561cd_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v6, *v10, *v16;
    uint32_t v2, v9, v28;
    uint128_t v3, v4, v7, v8, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v26, v27;
    uint64_t v11, v12, v22, v25;

    v1 = (void *)a6;
    v2 = a4->f0xf0_32;
    v3 = *(uint128_u *)a5;
    v4 = *(uint128_u *)v1;
    v5 = (void *)a4 + 16;
    v6 = (void *)a4 + 32;
    v7 = v3 ^ *(uint128_u *)a4;
    v8 = *(uint128_u *)v5;
    v9 = v2;
    v10 = v6;
    do {
        v7 = aesenc(v7, v8);
        v8 = *(uint128_u *)v10;
        v9 = v9 - 1;
        v10 = v10 + 16;
    } while (v9 != 0);
    v11 = v2 << 4;
    v12 = (uint64_t)a4 + v11 + 32;
    v13 = *(uint128_u *)a1;
    v14 = aesenclast(v7, v8);
    v15 = v_add64x2(pshufb(v3, u128(0x1020304050607, 0x8090a0b0c0d0e0f)), 1);
    v16 = a1 + 16;
    for (;;) {
        v17 = v13 ^ v14;
        *(uint128_u *)a2 = v17;
        if (a3 == 1) break;
        v18 = *(uint128_u *)a4;
        v19 = pshufb(v15, u128(0x1020304050607, 0x8090a0b0c0d0e0f)) ^ v18;
        v20 = *(uint128_u *)v5;
        v21 = v4 ^ (v17 ^ v18);
        v22 = 16 - v11;
        v23 = *(uint128_u *)v6;
        for (;;) {
            v24 = *(uint128_u *)(v12 + v22);
            v25 = v22 + 32;
            v19 = aesenc(aesenc(v19, v20), v23);
            v21 = aesenc(aesenc(v21, v20), v23);
            v23 = *(uint128_u *)(v12 + v25 - 16);
            if (v22 != -32) {
                v20 = v24;
                v22 = v25;
            } else {
                break;
            }
        }
        v13 = *(uint128_u *)v16;
        v14 = aesenclast(aesenc(v19, v24), v23);
        v15 = v_add64x2(v15, 1);
        a2 = a2 + 16;
        a3 = a3 - 1;
        v4 = aesenclast(aesenc(v21, v24), v23);
        v16 = v16 + 16;
    }
    v26 = v4 ^ (v17 ^ *(uint128_u *)a4);
    v27 = *(uint128_u *)v5;
    v28 = a4->f0xf0_32;
    do {
        v26 = aesenc(v26, v27);
        v27 = *(uint128_u *)v6;
        v28 = v28 - 1;
        v6 = v6 + 16;
    } while (v28 != 0);
    *(uint128_u *)v1 = aesenclast(v26, v27);
    return;
}
