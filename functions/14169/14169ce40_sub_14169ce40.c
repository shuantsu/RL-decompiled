/* sub_14169ce40 @ 0x14169ce40
 * 915 bytes, 5 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169d1ad __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169ce40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169ce40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ce40_0) == 408, "");

struct s_14169ce40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ce40_1) == 96, "");

// 0x14169ce40 sub_14169ce40 (915 bytes)
// likely: that there is no result (heuristic)
void sub_14169ce40(struct s_14169ce40_0 *a1, struct s_14169ce40_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v28, v30, v34;
    void *v2, *v3, *v27;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;
    int64_t v29;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_f8[12];
    uint8_t local_ec[180];

    v1 = a1->f0x190_64 + 128;
    local_128 = a5;
    v2 = (void *)a2->f0x58_64;
    local_120 = v1;
    local_118 = a4;
    v3 = a3 + 64;
    v4 = (uint64_t)local_ec;
    v5 = 7;
    do {
        v6 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v2 + 192);
        v7 = *(int16_u *)(v3 - 32) * *(uint32_u *)(v2 + 64);
        v8 = *(int16_u *)(v3 - 48) * *(uint32_u *)(v2 + 32);
        v9 = *(uint32_u *)(v2 + 128) * *(int16_u *)v3;
        v10 = ((*(int16_u *)(v3 - 64) * *(uint32_u *)v2) << 13) + 1024;
        v11 = (v9 - v6) * 7223;
        v12 = (v7 - v9) * 2578;
        v13 = v6 + v7;
        v14 = v12 - v9 * 0x3aeb + v11 + v10;
        v15 = v13 * 0x28c6 + v10;
        v16 = v11 + (v15 - v6 * 637);
        v17 = v12 + (v15 - v7 * 0x4f0f);
        v18 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v2 + 160);
        v19 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v2 + 96);
        v20 = (v19 + v8) * 7663;
        v21 = (v8 - v19) * 1395;
        v22 = (v18 + v19) * 0xffffd3e1;
        v23 = (v18 + v8) * 5027;
        v24 = v20 + v21 + v22;
        v25 = v20 - v21 + v23;
        v26 = v22 + (v18 * 0x3bde + v23);
        *(uint32_u *)(v4 - 28) = (int32_t)(v25 + v16) >> 11;
        *(uint32_u *)v4 = (int32_t)(v24 + v14) >> 11;
        *(uint32_u *)(v4 + 56) = (int32_t)(v10 + (v9 - v13) * 0x2d41) >> 11;
        *(uint32_u *)(v4 + 140) = (int32_t)(v16 - v25) >> 11;
        *(uint32_u *)(v4 + 112) = (int32_t)(v14 - v24) >> 11;
        *(uint32_u *)(v4 + 28) = (int32_t)(v26 + v17) >> 11;
        *(uint32_u *)(v4 + 84) = (int32_t)(v17 - v26) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v2 = v2 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    v27 = (void *)local_120;
    v28 = (uint64_t)local_f8;
    v29 = 0;
    v30 = local_128;
    do {
        v31 = *(uint32_u *)v28;
        v32 = *(uint32_u *)(v28 - 8);
        v33 = (*(uint32_u *)(v28 - 16) + 16) << 13;
        v34 = *(uint64_u *)(local_118 + (v29 << 3)) + v30;
        v35 = *(uint32_u *)(v28 + 8);
        v36 = (v31 - v35) * 7223;
        v37 = (v32 - v31) * 2578;
        v38 = v35 + v32;
        v39 = v37 - v31 * 0x3aeb + v36 + v33;
        v40 = v38 * 0x28c6 + v33;
        v41 = *(uint32_u *)(v28 - 12);
        v42 = v36 + (v40 - v35 * 637);
        v43 = *(uint32_u *)(v28 + 4);
        v44 = v37 + (v40 - v32 * 0x4f0f);
        v45 = *(uint32_u *)(v28 - 4);
        v46 = (v45 + v41) * 7663;
        v47 = (v41 - v45) * 1395;
        v48 = (v43 + v45) * 0xffffd3e1;
        v49 = (v43 + v41) * 5027;
        v50 = v46 + v47 + v48;
        v51 = v46 - v47 + v49;
        v52 = v48 + (v43 * 0x3bde + v49);
        *(uint8_t *)v34 = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v51 + v42) >> 18) & 0x3ff));
        *(uint8_t *)(v34 + 6) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v42 - v51) >> 18) & 0x3ff));
        *(uint8_t *)(v34 + 1) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v50 + v39) >> 18) & 0x3ff));
        *(uint8_t *)(v34 + 5) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v39 - v50) >> 18) & 0x3ff));
        *(uint8_t *)(v34 + 2) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v52 + v44) >> 18) & 0x3ff));
        v30 = local_128;
        v29 = v29 + 1;
        *(uint8_t *)(v34 + 4) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v44 - v52) >> 18) & 0x3ff));
        *(uint8_t *)(v34 + 3) = *(uint8_t *)(v27 + ((uint32_t)((uint64_t)(v33 + (v31 - v38) * 0x2d41) >> 18) & 0x3ff));
        v28 = v28 + 28;
    } while (v29 < 7);
    return;
}
