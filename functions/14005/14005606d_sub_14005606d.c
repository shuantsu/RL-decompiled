/* sub_14005606d @ 0x14005606d
 * 323 bytes, 5 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14005606d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005606d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005606d_3) == 244, "");

// 0x14005606d sub_14005606d (323 bytes)
// likely: that there is no result (heuristic)
void sub_14005606d(void *a1, void *a2, uint64_t a3, struct s_14005606d_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    uint64_t v3, v4, v12, v15;

    v1 = (void *)a6;
    v2 = *(uint128_u *)a5;
    v3 = a4->f0xf0_32 << 4;
    v4 = (uint64_t)a4 + v3 + 32;
    v5 = *(uint128_u *)v1;
    v6 = pshufb(v2, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    do {
        v7 = *(uint128_u *)a4;
        v8 = *(uint128_u *)a1;
        v9 = v2 ^ v7;
        v10 = *(uint128_u *)((void *)a4 + 16);
        v11 = v5 ^ (v7 ^ v8);
        v12 = 16 - v3;
        v13 = *(uint128_u *)((void *)a4 + 32);
        for (;;) {
            v14 = *(uint128_u *)(v4 + v12);
            v15 = v12 + 32;
            v9 = aesenc(aesenc(v9, v10), v13);
            v11 = aesenc(aesenc(v11, v10), v13);
            v13 = *(uint128_u *)(v4 + v15 - 16);
            if (v12 != -32) {
                v10 = v14;
                v12 = v15;
            } else {
                break;
            }
        }
        v6 = v_add64x2(v6, 1);
        v5 = aesenclast(aesenc(v11, v14), v13);
        *(uint128_u *)a2 = v8 ^ aesenclast(aesenc(v9, v14), v13);
        a1 = a1 + 16;
        v2 = pshufb(v6, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        a3 = a3 - 1;
        a2 = a2 + 16;
    } while (a3 != 0);
    *(uint128_u *)v1 = v5;
    return;
}
