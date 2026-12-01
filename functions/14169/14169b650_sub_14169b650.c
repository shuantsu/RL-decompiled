/* sub_14169b650 @ 0x14169b650
 * 461 bytes, 5 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169b7ff __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169b650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169b650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b650_1) == 96, "");

struct s_14169b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b650_0) == 408, "");

// 0x14169b650 sub_14169b650 (461 bytes)
// likely: that there is no result (heuristic)
void sub_14169b650(struct s_14169b650_0 *a1, struct s_14169b650_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v17, v20;
    void *v2, *v3, *v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    int64_t v16, v18;
    uint8_t local_74[12];
    uint8_t local_68[48];

    v1 = a5;
    v2 = (void *)a1->f0x190_64;
    v3 = a3 + 16;
    v4 = (uint64_t)local_68;
    v5 = (void *)a2->f0x58_64;
    v6 = 4;
    do {
        v7 = *(int16_u *)(v3 - 16) * *(uint32_u *)v5;
        v8 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v5 + 64);
        v9 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v5 + 96);
        v10 = *(uint32_u *)(v5 + 32) * *(int16_u *)v3;
        v11 = (v8 + v7) << 2;
        v12 = (v7 - v8) << 2;
        v13 = (v9 + v10) * 4433 + 1024;
        v14 = (int32_t)(v10 * 6270 + v13) >> 11;
        v15 = (int32_t)(v13 - v9 * 0x3b21) >> 11;
        *(uint32_u *)(v4 - 16) = v11 + v14;
        *(uint32_u *)(v4 + 32) = v11 - v14;
        *(uint32_u *)(v4 + 16) = v12 - v15;
        *(uint32_u *)v4 = v12 + v15;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    v16 = 0;
    v17 = (uint64_t)local_74;
    do {
        v18 = v16 + 1;
        v19 = *(uint32_u *)(v17 + 4);
        v20 = *(uint64_u *)(a4 + (v16 << 3)) + v1;
        v21 = *(uint32_u *)v17;
        v22 = *(uint32_u *)(v17 + 8);
        v23 = *(uint32_u *)(v17 - 4) + 16;
        v24 = (v19 + v23) << 13;
        v25 = (v22 + v21) * 4433;
        v26 = (v23 - v19) << 13;
        v27 = v21 * 6270 + v25;
        v28 = v25 - v22 * 0x3b21;
        *(uint8_t *)v20 = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v24 + v27) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v20 + 3) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v24 - v27) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v20 + 1) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v26 + v28) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v20 + 2) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v26 - v28) >> 18) & 0x3ff) + 128);
        v16 = v18;
        v17 = v17 + 16;
    } while (v16 < 4);
    return;
}
