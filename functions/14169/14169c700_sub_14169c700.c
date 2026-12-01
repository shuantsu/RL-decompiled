/* sub_14169c700 @ 0x14169c700
 * 651 bytes, 5 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169c965 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169c700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169c700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c700_1) == 96, "");

struct s_14169c700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c700_0) == 408, "");

// 0x14169c700 sub_14169c700 (651 bytes)
// likely: that there is no result (heuristic)
void sub_14169c700(struct s_14169c700_0 *a1, struct s_14169c700_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6, v21, v22, v30;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27, v29,
        v31, v32, v33, v34, v35, v36, v37, v38, v39;
    int64_t v23, v28;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c0[16];
    uint8_t local_b0[120];

    v1 = (void *)a2->f0x58_64;
    v2 = (void *)a1->f0x190_64;
    local_d8 = a5;
    v3 = v2 + 128;
    local_d0 = a4;
    v4 = a3 + 32;
    v5 = (uint64_t)local_b0;
    v6 = 6;
    do {
        v7 = *(int16_u *)(v4 + 32) * *(uint32_u *)(v1 + 128);
        v8 = *(int16_u *)(v4 - 16) * *(uint32_u *)(v1 + 32);
        v9 = *(int16_u *)(v4 + 48) * *(uint32_u *)(v1 + 160);
        v10 = *(int16_u *)(v4 + 16) * *(uint32_u *)(v1 + 96);
        v11 = ((*(int16_u *)(v4 - 32) * *(uint32_u *)v1) << 13) + 1024;
        v12 = v7 * 5793 + v11;
        v13 = (int32_t)(v11 - v7 * 0x2d42) >> 11;
        v14 = *(uint32_u *)(v1 + 64) * *(int16_u *)v4 * 0x2731;
        v15 = v12 + v14;
        v16 = v12 - v14;
        v17 = (v9 + v8) * 2998;
        v18 = (v8 - v9 - v10) << 2;
        v19 = ((v10 + v8) << 13) + v17;
        v20 = ((v9 - v10) << 13) + v17;
        *(uint32_u *)(v5 - 24) = (int32_t)(v15 + v19) >> 11;
        *(uint32_u *)v5 = v13 + v18;
        *(uint32_u *)(v5 + 48) = (int32_t)(v16 - v20) >> 11;
        *(uint32_u *)(v5 + 96) = (int32_t)(v15 - v19) >> 11;
        *(uint32_u *)(v5 + 72) = v13 - v18;
        *(uint32_u *)(v5 + 24) = (int32_t)(v16 + v20) >> 11;
        v4 = v4 + 2;
        v5 = v5 + 4;
        v1 = v1 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    v21 = local_d8;
    v22 = (uint64_t)local_c0;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(v22 - 4);
        v25 = *(uint32_u *)(v22 + 12);
        v26 = *(uint32_u *)(v22 + 4);
        v27 = (*(uint32_u *)(v22 - 8) + 16) << 13;
        v28 = v23 + 1;
        v29 = *(uint32_u *)(v22 + 8);
        v30 = *(uint64_u *)(local_d0 + (v23 << 3)) + v21;
        v31 = v29 * 5793 + v27;
        v32 = v27 - v29 * 0x2d42;
        v33 = *(uint32_u *)v22 * 0x2731;
        v34 = v31 + v33;
        v35 = v31 - v33;
        v36 = (v25 + v24) * 2998;
        v37 = (v24 - v25 - v26) << 13;
        v38 = ((v26 + v24) << 13) + v36;
        v39 = ((v25 - v26) << 13) + v36;
        *(uint8_t *)v30 = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v34 + v38) >> 18) & 0x3ff));
        *(uint8_t *)(v30 + 5) = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v34 - v38) >> 18) & 0x3ff));
        *(uint8_t *)(v30 + 1) = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v32 + v37) >> 18) & 0x3ff));
        *(uint8_t *)(v30 + 4) = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v32 - v37) >> 18) & 0x3ff));
        *(uint8_t *)(v30 + 2) = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v35 + v39) >> 18) & 0x3ff));
        *(uint8_t *)(v30 + 3) = *(uint8_t *)(v3 + ((uint32_t)((uint64_t)(v35 - v39) >> 18) & 0x3ff));
        v22 = v22 + 24;
        v23 = v28;
    } while (v23 < 6);
    return;
}
