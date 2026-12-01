/* sub_140fcbdf0 @ 0x140fcbdf0
 * 477 bytes, 3 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fcbdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcbdf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcbdf0_0) == 12, "");

struct s_140fcbdf0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcbdf0_2) == 12, "");

struct s_140fcbdf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcbdf0_1) == 12, "");

// 0x140fcbdf0 sub_140fcbdf0 (477 bytes)
// likely: that there is no result (heuristic)
void sub_140fcbdf0(struct s_140fcbdf0_0 *a1, struct s_140fcbdf0_1 *a2, struct s_140fcbdf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v12;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    v6 = a2->f0x0_32;
    v7 = a2->f0x4_32;
    v8 = a2->f0x8_32;
    v9 = a1->f0x0_32;
    v10 = a1->f0x4_32;
    v11 = v1 + 32;
    v12 = (void *)(a6 + 32);
    for (;;) {
        v13 = *(uint128_u *)(v11 - 16);
        v14 = *(uint128_u *)(v11 + 16);
        v15 = *(uint128_u *)(v11 - 32);
        v16 = *(uint128_u *)v11;
        v17 = v_shuffle32x4(v15, v13, 0, 1, 4, 5);
        v18 = v_shuffle32x4(v16, v14, 0, 1, 4, 5);
        v19 = v_shuffle32x4(v17, v18, 1, 3, 5, 7);
        v20 = v_shuffle32x4(v17, v18, 0, 2, 4, 6);
        v21 = v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 3, 6, 7), v_shuffle32x4(v16, v14, 2, 3, 6, 7), 0, 2, 4, 6);
        v22 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6))), v_fmul32x4(v20, ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)))), v_fmul32x4(v21, ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9))));
        v23 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8))), v_fmul32x4(v20, ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)))), v_fmul32x4(v21, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2))));
        v24 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7))), v_fmul32x4(v20, ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)))), v_fmul32x4(v21, ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10))));
        v25 = v_shuffle32x4(v23, v23, 0, 1, 4, 5);
        v26 = v_shuffle32x4(v22, v24, 0, 1, 4, 5);
        v27 = v_shuffle32x4(v22, v24, 2, 3, 6, 7);
        *(uint128_u *)(v12 - 32) = v_shuffle32x4(v26, v25, 0, 2, 4, 6);
        v28 = v_shuffle32x4(v23, v23, 2, 3, 6, 7);
        *(uint128_u *)v12 = v_shuffle32x4(v27, v28, 0, 2, 4, 6);
        *(uint128_u *)(v12 - 16) = v_shuffle32x4(v26, v25, 1, 3, 5, 7);
        *(uint128_u *)(v12 + 16) = v_shuffle32x4(v27, v28, 1, 3, 5, 7);
        if ((uint64_t)v11 + 32 < (uint64_t)v1 + ((uint64_t)(uint32_t)(a4 << 2) << 2)) {
            v11 = v11 + 64;
            v12 = v12 + 64;
        } else {
            break;
        }
    }
    return;
}
