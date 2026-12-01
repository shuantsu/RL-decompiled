/* sub_14169b290 @ 0x14169b290
 * 515 bytes, 5 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169b470 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169b290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169b290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b290_1) == 96, "");

struct s_14169b290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b290_0) == 408, "");

// 0x14169b290 sub_14169b290 (515 bytes)
// likely: that there is no result (heuristic)
void sub_14169b290(struct s_14169b290_0 *a1, struct s_14169b290_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v3, *v21;
    uint64_t v2, v4, v5, v20, v22, v29;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v27, v28;
    int64_t v23, v26;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_84[8];
    uint8_t local_7c[68];

    v1 = (void *)a2->f0x58_64;
    v2 = a1->f0x190_64 + 128;
    local_98 = a5;
    local_90 = v2;
    v3 = a3 + 32;
    v4 = (uint64_t)local_7c;
    v5 = 3;
    do {
        v6 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v1 + 128);
        v7 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v1 + 32);
        v8 = *(int16_u *)(v3 + 48) * *(uint32_u *)(v1 + 160);
        v9 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v1 + 96);
        v10 = ((*(int16_u *)(v3 - 32) * *(uint32_u *)v1) << 13) + 1024;
        v11 = v6 * 5793 + v10;
        v12 = (int32_t)(v10 - v6 * 0x2d42) >> 11;
        v13 = *(uint32_u *)(v1 + 64) * *(int16_u *)v3 * 0x2731;
        v14 = v11 + v13;
        v15 = v11 - v13;
        v16 = (v8 + v7) * 2998;
        v17 = (v7 - v8 - v9) << 2;
        v18 = ((v9 + v7) << 13) + v16;
        v19 = ((v8 - v9) << 13) + v16;
        *(uint32_u *)(v4 - 12) = (int32_t)(v14 + v18) >> 11;
        *(uint32_u *)v4 = v12 + v17;
        *(uint32_u *)(v4 + 24) = (int32_t)(v15 - v19) >> 11;
        *(uint32_u *)(v4 + 48) = (int32_t)(v14 - v18) >> 11;
        *(uint32_u *)(v4 + 36) = v12 - v17;
        *(uint32_u *)(v4 + 12) = (int32_t)(v15 + v19) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v1 = v1 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    v20 = local_98;
    v21 = (void *)local_90;
    v22 = (uint64_t)local_84;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(v22 + 4);
        v25 = *(uint32_u *)v22 * 0x2731;
        v26 = v23 + 1;
        v27 = (*(uint32_u *)(v22 - 4) + 16) << 13;
        v28 = v24 * 5793 + v27;
        v29 = *(uint64_u *)(a4 + (v23 << 3)) + v20;
        *(uint8_t *)v29 = *(uint8_t *)(v21 + ((uint32_t)((uint64_t)(v28 + v25) >> 18) & 0x3ff));
        *(uint8_t *)(v29 + 2) = *(uint8_t *)(v21 + ((uint32_t)((uint64_t)(v28 - v25) >> 18) & 0x3ff));
        *(uint8_t *)(v29 + 1) = *(uint8_t *)(v21 + ((uint32_t)((uint64_t)(v27 - v24 * 0x2d42) >> 18) & 0x3ff));
        v22 = v22 + 12;
        v23 = v26;
    } while (v23 < 6);
    return;
}
