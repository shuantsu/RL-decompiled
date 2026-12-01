/* sub_14169c4f0 @ 0x14169c4f0
 * 514 bytes, 5 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169c6cf __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169c4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169c4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c4f0_0) == 408, "");

struct s_14169c4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c4f0_1) == 96, "");

// 0x14169c4f0 sub_14169c4f0 (514 bytes)
// likely: that there is no result (heuristic)
void sub_14169c4f0(struct s_14169c4f0_0 *a1, struct s_14169c4f0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v6, v7, v14, v17;
    uint32_t v8, v9, v10, v11, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    int64_t v13, v15;
    uint64_t local_98;
    uint8_t local_80[16];
    uint8_t local_70[56];

    v1 = (void *)a1->f0x190_64;
    v2 = (void *)a2->f0x58_64;
    v3 = a5;
    local_98 = (uint64_t)a4;
    v4 = v1 + 128;
    v5 = a3 + 16;
    v6 = (uint64_t)local_70;
    v7 = 6;
    do {
        v8 = *(int16_u *)(v5 + 16) * *(uint32_u *)(v2 + 64);
        v9 = ((*(int16_u *)(v5 - 16) * *(uint32_u *)v2) << 13) + 1024;
        v10 = v8 * 5793 + v9;
        v11 = *(uint32_u *)(v2 + 32) * *(int16_u *)v5;
        *(uint32_u *)v6 = (int32_t)(v9 - v8 * 0x2d42) >> 11;
        v12 = v11 * 0x2731;
        *(uint32_u *)(v6 + 24) = (int32_t)(v10 - v12) >> 11;
        *(uint32_u *)(v6 - 24) = (int32_t)(v10 + v12) >> 11;
        v5 = v5 + 2;
        v6 = v6 + 4;
        v2 = v2 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    v13 = 0;
    v14 = (uint64_t)local_80;
    do {
        v15 = v13 + 1;
        v16 = *(uint32_u *)(v14 + 8);
        v17 = *(uint64_u *)(a4 + (v13 << 3)) + v3;
        v18 = *(uint32_u *)(v14 - 4);
        v19 = *(uint32_u *)(v14 + 12);
        v20 = *(uint32_u *)(v14 + 4);
        v21 = (*(uint32_u *)(v14 - 8) + 16) << 13;
        v22 = v16 * 5793 + v21;
        v23 = v21 - v16 * 0x2d42;
        v24 = *(uint32_u *)v14 * 0x2731;
        v25 = v22 + v24;
        v26 = v22 - v24;
        v27 = (v19 + v18) * 2998;
        v28 = (v18 - v19 - v20) << 13;
        v29 = ((v20 + v18) << 13) + v27;
        v30 = ((v19 - v20) << 13) + v27;
        *(uint8_t *)v17 = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v25 + v29) >> 18) & 0x3ff));
        *(uint8_t *)(v17 + 5) = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v25 - v29) >> 18) & 0x3ff));
        *(uint8_t *)(v17 + 1) = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v23 + v28) >> 18) & 0x3ff));
        *(uint8_t *)(v17 + 4) = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v23 - v28) >> 18) & 0x3ff));
        *(uint8_t *)(v17 + 2) = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v26 + v30) >> 18) & 0x3ff));
        *(uint8_t *)(v17 + 3) = *(uint8_t *)(v4 + ((uint32_t)((uint64_t)(v26 - v30) >> 18) & 0x3ff));
        a4 = (void *)local_98;
        v13 = v15;
        v14 = v14 + 24;
    } while (v13 < 3);
    return;
}
