/* sub_14169d750 @ 0x14169d750
 * 766 bytes, 5 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169da28 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169d750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169d750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d750_0) == 408, "");

struct s_14169d750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d750_1) == 96, "");

// 0x14169d750 sub_14169d750 (766 bytes)
// likely: that there is no result (heuristic)
void sub_14169d750(struct s_14169d750_0 *a1, struct s_14169d750_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v6, v17, v19;
    void *v3, *v5, *v45;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47;
    int64_t v16;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_a0[8];
    uint8_t local_98[96];

    v1 = a5;
    v2 = a1->f0x190_64 + 128;
    local_c8 = (uint64_t)a4;
    local_d8 = v2;
    v3 = a3 + 16;
    v4 = (uint64_t)local_98;
    v5 = (void *)a2->f0x58_64;
    v6 = 8;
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
        *(uint32_u *)(v4 - 32) = v11 + v14;
        *(uint32_u *)(v4 + 64) = v11 - v14;
        *(uint32_u *)(v4 + 32) = v12 - v15;
        *(uint32_u *)v4 = v12 + v15;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    local_e0 = 0;
    local_d0 = v1;
    local_e8 = (uint64_t)local_a0;
    v16 = 0;
    v17 = (uint64_t)local_a0;
    do {
        v18 = *(uint32_u *)v17;
        v19 = *(uint64_u *)(a4 + (v16 << 3)) + v1;
        v20 = *(uint32_u *)(v17 - 16);
        v21 = *(uint32_u *)(v17 - 4);
        v22 = *(uint32_u *)(v17 - 12);
        v23 = (v18 + v20) * 4433;
        v24 = *(uint32_u *)(v17 - 24) + 16;
        v25 = v20 * 6270 + v23;
        v26 = v23 - v18 * 0x3b21;
        v27 = *(uint32_u *)(v17 - 8);
        v28 = (v24 - v27) << 13;
        v29 = (v27 + v24) << 13;
        v30 = v28 + v26;
        v31 = v28 - v26;
        v32 = *(uint32_u *)(v17 - 20);
        v33 = v25 + v29;
        v34 = v29 - v25;
        v35 = *(uint32_u *)(v17 + 4);
        v36 = v21 + v32;
        v37 = v22 + v35;
        v38 = (v36 + v37) * 9633;
        v39 = v38 - v37 * 0x3ec5;
        v40 = v38 - v36 * 3196;
        v41 = (v32 + v35) * 0xffffe333;
        v42 = (v21 + v22) * 0xffffadfd;
        v43 = v32 * 0x300b + v41 + v40;
        v44 = v35 * 2446 + v41 + v39;
        v45 = (void *)local_d8;
        v46 = v22 * 0x6254 + v42 + v39;
        v47 = v21 * 0x41b3 + v42 + v40;
        *(uint8_t *)v19 = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v43 + v33) >> 18) & 0x3ff));
        *(uint8_t *)(v19 + 7) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v33 - v43) >> 18) & 0x3ff));
        *(uint8_t *)(v19 + 1) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v30 + v46) >> 18) & 0x3ff));
        *(uint8_t *)(v19 + 6) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v30 - v46) >> 18) & 0x3ff));
        *(uint8_t *)(v19 + 2) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v47 + v31) >> 18) & 0x3ff));
        a4 = (void *)local_c8;
        v17 = local_e8 + 32;
        local_e8 = v17;
        *(uint8_t *)(v19 + 5) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v31 - v47) >> 18) & 0x3ff));
        *(uint8_t *)(v19 + 3) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v34 + v44) >> 18) & 0x3ff));
        v1 = local_d0;
        *(uint8_t *)(v19 + 4) = *(uint8_t *)(v45 + ((uint32_t)((uint64_t)(v34 - v44) >> 18) & 0x3ff));
        v16 = local_e0 + 1;
        local_e0 = v16;
    } while (v16 < 4);
    return;
}
