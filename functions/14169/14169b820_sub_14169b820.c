/* sub_14169b820 @ 0x14169b820
 * 843 bytes, 15 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169bb57 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169b820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169b820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b820_1) == 96, "");

struct s_14169b820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b820_0) == 408, "");

// 0x14169b820 sub_14169b820 (843 bytes)
// likely: that there is no result (heuristic)
void sub_14169b820(struct s_14169b820_0 *a1, struct s_14169b820_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v36, *v46;
    uint64_t v2, v35, v38, v41;
    int16_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v40, v42, v43, v44, v45, v47, v48, v49,
        v50;
    int32_t v34;
    int64_t v37, v39;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[4];
    uint8_t local_b4[124];

    v1 = (void *)a2->f0x58_64;
    local_e4 = a5;
    local_c8 = a1->f0x190_64 + 128;
    local_d0 = a4;
    local_e0 = (uint64_t)v1;
    local_d8 = (uint64_t)local_b8;
    local_e8 = 4;
    v2 = (uint64_t)local_b8;
    do {
        v3 = *(uint16_u *)(a3 + 16);
        if (v3 == 0) {
            if (*(uint16_u *)(a3 + 32) == (uint16_t)v3 && *(uint16_u *)(a3 + 48) == (uint16_t)v3) {
                if (*(uint16_u *)(a3 + 64) == (uint16_t)v3) {
                    if (*(uint16_u *)(a3 + 80) == (uint16_t)v3) {
                        if (*(uint16_u *)(a3 + 96) == (uint16_t)v3) {
                            if (*(uint16_u *)(a3 + 112) == (uint16_t)v3) {
                                v4 = (*(int16_u *)a3 * *(uint32_u *)v1) << 2;
                                *(uint32_u *)v2 = v4;
                                *(uint32_u *)(v2 + 16) = v4;
                                *(uint32_u *)(v2 + 32) = v4;
                                *(uint32_u *)(v2 + 64) = v4;
                                *(uint32_u *)(v2 + 80) = v4;
                                *(uint32_u *)(v2 + 96) = v4;
                                *(uint32_u *)(v2 + 112) = v4;
                                v5 = v4;
                                goto continue_b10;
                            }
                        }
                    }
                }
            }
        }
        v6 = *(int16_u *)(a3 + 32) * *(uint32_u *)(v1 + 64);
        v7 = *(int16_u *)(a3 + 96) * *(uint32_u *)(v1 + 192);
        v8 = *(int16_u *)(a3 + 112) * *(uint32_u *)(v1 + 224);
        v9 = *(int16_u *)(a3 + 80) * *(uint32_u *)(v1 + 160);
        v10 = *(int16_u *)(a3 + 48) * *(uint32_u *)(v1 + 96);
        v11 = (v7 + v6) * 4433;
        v12 = ((*(int16_u *)a3 * *(uint32_u *)v1) << 13) + 1024;
        v13 = v6 * 6270 + v11;
        v14 = v8 + v10;
        v15 = v11 - v7 * 0x3b21;
        v16 = (*(int16_u *)(a3 + 64) * *(uint32_u *)(v1 + 128)) << 13;
        v17 = v16 + v12;
        v18 = v12 - v16;
        v19 = v13 + v17;
        v20 = v17 - v13;
        v21 = *(uint32_u *)(v1 + 32) * v3;
        v22 = v18 + v15;
        v23 = v18 - v15;
        v24 = v9 + v21;
        v25 = (v24 + v14) * 9633;
        v26 = v25 - v14 * 0x3ec5;
        v27 = v25 - v24 * 3196;
        v28 = (v8 + v21) * 0xffffe333;
        v29 = v8 * 2446 + v28 + v26;
        v30 = (v9 + v10) * 0xffffadfd;
        v31 = v21 * 0x300b + v28 + v27;
        v2 = local_d8;
        v32 = v10 * 0x6254 + v30 + v26;
        v33 = v9 * 0x41b3 + v30 + v27;
        *(uint32_u *)v2 = (int32_t)(v19 + v31) >> 11;
        *(uint32_u *)(v2 + 16) = (int32_t)(v22 + v32) >> 11;
        *(uint32_u *)(v2 + 32) = (int32_t)(v23 + v33) >> 11;
        *(uint32_u *)(v2 + 112) = (int32_t)(v19 - v31) >> 11;
        *(uint32_u *)(v2 + 96) = (int32_t)(v22 - v32) >> 11;
        *(uint32_u *)(v2 + 80) = (int32_t)(v23 - v33) >> 11;
        v1 = (void *)local_e0;
        *(uint32_u *)(v2 + 64) = (int32_t)(v20 - v29) >> 11;
        v5 = (int32_t)(v20 + v29) >> 11;
    continue_b10:
        *(uint32_u *)(v2 + 48) = v5;
        v1 = v1 + 4;
        v2 = v2 + 4;
        v34 = local_e8 - 1;
        local_e0 = (uint64_t)v1;
        local_e8 = v34;
        local_d8 = v2;
        a3 = a3 + 2;
    } while (v34 > 0);
    v35 = local_e4;
    v36 = (void *)local_d0;
    v37 = 0;
    v38 = (uint64_t)local_b4;
    do {
        v39 = v37 + 1;
        v40 = *(uint32_u *)(v38 + 4);
        v41 = *(uint64_u *)(v36 + (v37 << 3)) + v35;
        v42 = *(uint32_u *)v38;
        v43 = *(uint32_u *)(v38 + 8);
        v44 = *(uint32_u *)(v38 - 4) + 16;
        v45 = (v44 + v40) << 13;
        v46 = (void *)local_c8;
        v47 = (v43 + v42) * 4433;
        v48 = (v44 - v40) << 13;
        v49 = v42 * 6270 + v47;
        v50 = v47 - v43 * 0x3b21;
        *(uint8_t *)v41 = *(uint8_t *)(v46 + ((uint32_t)((uint64_t)(v45 + v49) >> 18) & 0x3ff));
        *(uint8_t *)(v41 + 3) = *(uint8_t *)(v46 + ((uint32_t)((uint64_t)(v45 - v49) >> 18) & 0x3ff));
        *(uint8_t *)(v41 + 1) = *(uint8_t *)(v46 + ((uint32_t)((uint64_t)(v48 + v50) >> 18) & 0x3ff));
        *(uint8_t *)(v41 + 2) = *(uint8_t *)(v46 + ((uint32_t)((uint64_t)(v48 - v50) >> 18) & 0x3ff));
        v37 = v39;
        v38 = v38 + 16;
    } while (v37 < 8);
    return;
}
