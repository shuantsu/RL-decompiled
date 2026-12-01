/* sub_141698490 @ 0x141698490
 * 1019 bytes, 5 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141698865 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141698490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141698490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698490_0) == 408, "");

struct s_141698490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698490_1) == 96, "");

// 0x141698490 sub_141698490 (1019 bytes)
// likely: that there is no result (heuristic)
void sub_141698490(struct s_141698490_0 *a1, struct s_141698490_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v20;
    void *v2, *v3, *v51, *v53;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58, v59;
    int64_t v21;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f0[24];
    uint8_t local_d8[160];

    v1 = a5;
    v2 = (void *)a2->f0x58_64;
    local_110 = a1->f0x190_64 + 128;
    local_118 = a4;
    v3 = a3 + 32;
    v4 = (uint64_t)local_d8;
    v5 = 8;
    do {
        v6 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v2 + 128);
        v7 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v2 + 32);
        v8 = *(int16_u *)(v3 + 48) * *(uint32_u *)(v2 + 160);
        v9 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v2 + 96);
        v10 = ((*(int16_u *)(v3 - 32) * *(uint32_u *)v2) << 13) + 1024;
        v11 = v6 * 5793 + v10;
        v12 = (int32_t)(v10 - v6 * 0x2d42) >> 11;
        v13 = *(uint32_u *)(v2 + 64) * *(int16_u *)v3 * 0x2731;
        v14 = v11 + v13;
        v15 = v11 - v13;
        v16 = (v8 + v7) * 2998;
        v17 = (v7 - v8 - v9) << 2;
        v18 = ((v9 + v7) << 13) + v16;
        v19 = ((v8 - v9) << 13) + v16;
        *(uint32_u *)(v4 - 32) = (int32_t)(v14 + v18) >> 11;
        *(uint32_u *)v4 = v12 + v17;
        *(uint32_u *)(v4 + 64) = (int32_t)(v15 - v19) >> 11;
        *(uint32_u *)(v4 + 128) = (int32_t)(v14 - v18) >> 11;
        *(uint32_u *)(v4 + 96) = v12 - v17;
        *(uint32_u *)(v4 + 32) = (int32_t)(v15 + v19) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v2 = v2 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    local_120 = 0;
    local_100 = v1;
    local_128 = (uint64_t)local_f0;
    v20 = (uint64_t)local_f0;
    v21 = 0;
    do {
        v22 = *(uint32_u *)(v20 + 4);
        v23 = (*(uint32_u *)(v20 - 8) + 16) << 13;
        v24 = *(uint32_u *)v20;
        v25 = *(uint32_u *)(v20 + 8) * 0x2731;
        local_108 = v1 + *(uint64_u *)(local_118 + (v21 << 3));
        v26 = *(uint32_u *)(v20 + 16) << 13;
        v27 = v24 * 0x2bb6;
        v28 = v23 - v25;
        v29 = v24 << 13;
        v30 = v25 + v23;
        v31 = v29 - v26;
        v32 = v23 + v31;
        v33 = v27 + v26;
        local_134 = v23 - v31;
        v34 = *(uint32_u *)(v20 + 12);
        v35 = v33 + v30;
        v36 = v27 - v26 - v29;
        local_130 = v30 - v33;
        v37 = *(uint32_u *)(v20 - 4);
        v38 = v22 * 0x29cf;
        v39 = v28 + v36;
        v40 = v22 * 0xffffeeaf;
        v41 = v34 + v37;
        v42 = v22 - v34;
        local_138 = v28 - v36;
        v43 = *(uint32_u *)(v20 + 20);
        v44 = (v43 + v41) * 7053;
        v45 = (v43 + v34) * 0xffffde8b;
        v46 = v41 * 2139 + v44;
        v47 = v37 * 2295 + v38 + v46;
        v48 = v46 + (v45 - v34 * 0x2f50 + v40);
        v49 = v37 - v43;
        v50 = v45 + (v43 * 0x32c6 - v38 + v44);
        v51 = (void *)local_110;
        v52 = (v42 + v49) * 4433;
        v53 = (void *)local_108;
        v54 = v44 + (v37 * 0xffffea5c - v43 * 0x3f74 + v40);
        v55 = v49 * 6270 + v52;
        v56 = v52 - v42 * 0x3b21;
        *(uint8_t *)v53 = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v35 + v47) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 11) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v35 - v47) >> 18) & 0x3ff));
        v20 = local_128 + 32;
        local_128 = v20;
        *(uint8_t *)(v53 + 1) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v32 + v55) >> 18) & 0x3ff));
        v57 = local_138;
        *(uint8_t *)(v53 + 10) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v32 - v55) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 2) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v39 + v48) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 9) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v39 - v48) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 3) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v50 + v57) >> 18) & 0x3ff));
        v58 = local_134;
        *(uint8_t *)(v53 + 8) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v57 - v50) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 4) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v56 + v58) >> 18) & 0x3ff));
        v59 = local_130;
        *(uint8_t *)(v53 + 7) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v58 - v56) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 5) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v59 + v54) >> 18) & 0x3ff));
        v1 = local_100;
        *(uint8_t *)(v53 + 6) = *(uint8_t *)(v51 + ((uint32_t)((uint64_t)(v59 - v54) >> 18) & 0x3ff));
        v21 = local_120 + 1;
        local_120 = v21;
    } while (v21 < 6);
    return;
}
