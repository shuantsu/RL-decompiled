/* sub_140901380 @ 0x140901380
 * 509 bytes, 5 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090139e sub_140901f40
 *   0x140901410 sub_140901f40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140901380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140901f40_1; /* likely: accessed elsewhere (types.h) */

struct s_140901380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901380_0) == 208, "");

// 0x140901380 sub_140901380 (509 bytes)
// likely: the result (heuristic)
struct s_140901f40_1 *sub_140901380(struct s_140901380_0 *a1, struct s_140901f40_1 *a2, int32_t a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15;
    int32_t v10;
    struct s_140901f40_1 *v11;
    uint8_t local_98[64];

    sub_140901f40(a1, a2, (uint32_t)a3);
    v1 = (void *)a1->f0xc8_64;
    v2 = (int64_t)a3 * 80;
    if (*(uint32_u *)(v1 + v2 + 64) != (uint32_t)a3) {
        v3 = (void *)a2 + 16;
        v4 = (void *)a2 + 32;
        v5 = (void *)a2 + 48;
        v6 = *(uint128_u *)a2;
        v7 = *(uint128_u *)v3;
        v8 = *(uint128_u *)v4;
        v9 = *(uint128_u *)v5;
        do {
            v10 = *(uint32_u *)(v1 + v2 + 64);
            v11 = (struct s_140901f40_1 *)sub_140901f40(a1, local_98, (uint32_t)v10);
            v12 = *(uint128_u *)((void *)v11 + 16);
            v13 = *(uint128_u *)v11;
            v14 = *(uint128_u *)((void *)v11 + 32);
            v15 = *(uint128_u *)((void *)v11 + 48);
            v2 = (int64_t)v10 * 80;
            v6 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v15));
            *(uint128_u *)a2 = v6;
            v7 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v15));
            *(uint128_u *)v3 = v7;
            v8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v15));
            *(uint128_u *)v4 = v8;
            v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v15));
            *(uint128_u *)v5 = v9;
            v1 = (void *)a1->f0xc8_64;
        } while (*(uint32_u *)(v1 + v2 + 64) != (uint32_t)v10);
    }
    return a2;
}
