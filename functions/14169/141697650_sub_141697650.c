/* sub_141697650 @ 0x141697650
 * 884 bytes, 5 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169799e __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141697650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141697650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697650_0) == 408, "");

struct s_141697650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697650_1) == 96, "");

// 0x141697650 sub_141697650 (884 bytes)
// likely: that there is no result (heuristic)
void sub_141697650(struct s_141697650_0 *a1, struct s_141697650_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v20, v21;
    void *v2, *v3, *v53, *v55, *v56;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v54;
    int64_t v19;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d0[24];
    uint8_t local_b8[128];

    v1 = a5;
    v2 = (void *)a2->f0x58_64;
    local_f8 = a1->f0x190_64 + 128;
    local_e0 = (uint64_t)a4;
    v3 = a3 + 64;
    v4 = (uint64_t)local_b8;
    v5 = 8;
    do {
        v6 = *(int16_u *)(v3 - 32) * *(uint32_u *)(v2 + 64);
        v7 = *(uint32_u *)(v2 + 128) * *(int16_u *)v3;
        v8 = ((*(int16_u *)(v3 - 64) * *(uint32_u *)v2) << 13) + 1024;
        v9 = v6 - v7;
        v10 = *(int16_u *)(v3 - 48) * *(uint32_u *)(v2 + 32);
        v11 = (v7 + v6) * 6476;
        v12 = v9 * 2896 + v8;
        v13 = v12 + v11;
        v14 = v12 - v11;
        v15 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v2 + 96);
        *(uint32_u *)(v4 + 32) = (int32_t)(v8 - v9 * 0x2d40) >> 11;
        v16 = (v15 + v10) * 6810;
        v17 = v10 * 4209 + v16;
        v18 = v16 - v15 * 0x45a4;
        *(uint32_u *)(v4 - 32) = (int32_t)(v13 + v17) >> 11;
        *(uint32_u *)(v4 + 64) = (int32_t)(v14 - v18) >> 11;
        *(uint32_u *)(v4 + 96) = (int32_t)(v13 - v17) >> 11;
        *(uint32_u *)v4 = (int32_t)(v14 + v18) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v2 = v2 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    local_100 = 0;
    local_e8 = v1;
    local_108 = (uint64_t)local_d0;
    v19 = 0;
    v20 = (uint64_t)local_d0;
    do {
        v21 = v20 + 8;
        v22 = *(uint32_u *)v21;
        v23 = *(uint32_u *)(v20 - 4);
        v24 = *(uint32_u *)(v20 + 4);
        v25 = *(uint32_u *)(v20 + 12);
        v26 = (*(uint32_u *)(v20 - 8) + 16) << 13;
        local_f0 = v1 + *(uint64_u *)(a4 + (v19 << 3));
        v27 = *(uint32_u *)v21;
        v28 = v25 << 13;
        v29 = v26 + v22 * 9373;
        v30 = *(uint32_u *)(v20 + 16);
        v31 = v26 - v27 * 3580;
        v32 = *(uint32_u *)v20;
        v33 = v27 * 7160 - v22 * 0x493a + v26;
        v34 = (v30 + v32) * 6810;
        v35 = v32 * 4209 + v34;
        v36 = v34 - v30 * 0x45a4;
        v37 = *(uint32_u *)(v20 + 20);
        v38 = v35 + v29;
        v39 = v29 - v35;
        v40 = v37 + v24;
        v41 = v24 - v37;
        v42 = v40 * 7791;
        v43 = v31 + v36;
        v44 = v41 * 2531;
        v45 = v31 - v36;
        v46 = v40 * 4815;
        v47 = v28 + v44;
        v48 = v23 * 1812 - v42 + v47;
        v49 = v23 * 0x2cb3 + v47 + v42;
        v50 = v28 - (v41 << 12) - v44;
        v51 = v23 * 0x2853 - v50 - v46;
        v52 = ((v23 - v41) << 13) - v28;
        v53 = (void *)local_f8;
        v54 = v23 * 5260 - v46 + v50;
        v55 = (void *)local_f0;
        *(uint8_t *)v55 = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v38 + v49) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 9) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v38 - v49) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 1) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v43 + v51) >> 18) & 0x3ff));
        v56 = (void *)local_108;
        *(uint8_t *)(v55 + 8) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v43 - v51) >> 18) & 0x3ff));
        v20 = (uint64_t)v56 + 32;
        local_108 = v20;
        *(uint8_t *)(v55 + 2) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v33 + v52) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 7) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v33 - v52) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 3) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v45 + v54) >> 18) & 0x3ff));
        a4 = (void *)local_e0;
        *(uint8_t *)(v55 + 6) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v45 - v54) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 4) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v39 + v48) >> 18) & 0x3ff));
        *(uint8_t *)(v55 + 5) = *(uint8_t *)(v53 + ((uint32_t)((uint64_t)(v39 - v48) >> 18) & 0x3ff));
        v1 = local_e8;
        v19 = local_100 + 1;
        local_100 = v19;
    } while (v19 < 5);
    return;
}
