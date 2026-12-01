/* sub_14169de40 @ 0x14169de40
 * 1240 bytes, 23 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169e305 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169de40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169de40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169de40_1) == 96, "");

struct s_14169de40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169de40_0) == 408, "");

// 0x14169de40 sub_14169de40 (1240 bytes)
// likely: that there is no result (heuristic)
void sub_14169de40(struct s_14169de40_0 *a1, struct s_14169de40_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v36, *v37;
    uint64_t v2, v35, v39, v40, v42;
    int16_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v41, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69;
    int32_t v34;
    int64_t v38;
    uint8_t v70;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[256];

    v1 = (void *)a2->f0x58_64;
    local_150 = a5;
    local_148 = a1->f0x190_64 + 128;
    local_140 = a4;
    local_158 = (uint64_t)v1;
    local_160 = (uint64_t)local_138;
    local_168 = 8;
    v2 = (uint64_t)local_138;
    do {
        v3 = *(uint16_u *)(a3 + 16);
        if (v3 == 0) {
            if (*(uint16_u *)(a3 + 32) == (uint16_t)v3 && *(uint16_u *)(a3 + 48) == (uint16_t)v3) {
                if (*(uint16_u *)(a3 + 64) == (uint16_t)v3 && *(uint16_u *)(a3 + 80) == (uint16_t)v3 && *(uint16_u *)(a3 + 96) == (uint16_t)v3 && *(uint16_u *)(a3 + 112) == (uint16_t)v3) {
                    v4 = (*(int16_u *)a3 * *(uint32_u *)v1) << 2;
                    *(uint32_u *)v2 = v4;
                    *(uint32_u *)(v2 + 32) = v4;
                    *(uint32_u *)(v2 + 64) = v4;
                    *(uint32_u *)(v2 + 128) = v4;
                    *(uint32_u *)(v2 + 160) = v4;
                    *(uint32_u *)(v2 + 192) = v4;
                    *(uint32_u *)(v2 + 224) = v4;
                    v5 = v4;
                    goto continue_b10;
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
        v2 = local_160;
        v32 = v10 * 0x6254 + v30 + v26;
        v33 = v9 * 0x41b3 + v30 + v27;
        *(uint32_u *)v2 = (int32_t)(v19 + v31) >> 11;
        *(uint32_u *)(v2 + 32) = (int32_t)(v22 + v32) >> 11;
        *(uint32_u *)(v2 + 64) = (int32_t)(v23 + v33) >> 11;
        *(uint32_u *)(v2 + 224) = (int32_t)(v19 - v31) >> 11;
        *(uint32_u *)(v2 + 192) = (int32_t)(v22 - v32) >> 11;
        *(uint32_u *)(v2 + 160) = (int32_t)(v23 - v33) >> 11;
        v1 = (void *)local_158;
        *(uint32_u *)(v2 + 128) = (int32_t)(v20 - v29) >> 11;
        v5 = (int32_t)(v20 + v29) >> 11;
    continue_b10:
        *(uint32_u *)(v2 + 96) = v5;
        v1 = v1 + 4;
        v2 = v2 + 4;
        v34 = local_168 - 1;
        local_158 = (uint64_t)v1;
        local_168 = v34;
        local_160 = v2;
        a3 = a3 + 2;
    } while (v34 > 0);
    v35 = local_150;
    v36 = (void *)local_148;
    v37 = (void *)local_140;
    local_160 = 0;
    local_158 = v35;
    v38 = 0;
    v39 = (uint64_t)local_138;
    do {
        v40 = v39 + 4;
        v41 = *(uint32_u *)v40;
        v42 = *(uint64_u *)(v37 + (v38 << 3)) + v35;
        if (v41 != 0 || *(uint32_u *)(v39 + 8) != v41 || *(uint32_u *)(v39 + 12) != v41 || *(uint32_u *)(v39 + 16) != v41 || *(uint32_u *)(v39 + 20) != v41 || *(uint32_u *)(v39 + 24) != v41 || *(uint32_u *)(v39 + 28) != v41) {
            v43 = *(uint32_u *)(v39 + 8);
            v44 = *(uint32_u *)(v39 + 24);
            v45 = *(uint32_u *)(v39 + 20);
            v46 = *(uint32_u *)(v39 + 12);
            v47 = (v44 + v43) * 4433;
            v48 = *(uint32_u *)v39 + 16;
            v49 = v45 + v41;
            v50 = v43 * 6270 + v47;
            v51 = v47 - v44 * 0x3b21;
            v52 = *(uint32_u *)(v39 + 16);
            v53 = (v52 + v48) << 13;
            v54 = (v48 - v52) << 13;
            v55 = v53 + v50;
            v56 = v53 - v50;
            v57 = *(uint32_u *)(v39 + 28);
            v58 = v54 + v51;
            v59 = v54 - v51;
            v60 = v57 + v46;
            v61 = (v49 + v60) * 9633;
            v62 = v61 - v60 * 0x3ec5;
            v63 = v61 - v49 * 3196;
            v64 = (v57 + v41) * 0xffffe333;
            v65 = *(uint32_u *)v40 * 0x300b + v64 + v63;
            v66 = (v45 + v46) * 0xffffadfd;
            v67 = v57 * 2446 + v64 + v62;
            v68 = v45 * 0x41b3 + v66 + v63;
            v36 = (void *)local_148;
            v69 = v46 * 0x6254 + v66 + v62;
            *(uint8_t *)v42 = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v55 + v65) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 7) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v55 - v65) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 1) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v58 + v69) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 6) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v58 - v69) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 2) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v59 + v68) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 5) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v59 - v68) >> 18) & 0x3ff));
            v37 = (void *)local_140;
            *(uint8_t *)(v42 + 3) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v56 + v67) >> 18) & 0x3ff));
            *(uint8_t *)(v42 + 4) = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(v56 - v67) >> 18) & 0x3ff));
        } else {
            v70 = *(uint8_t *)(v36 + ((uint32_t)((uint64_t)(*(uint32_u *)v39 + 16) >> 5) & 0x3ff));
            *(uint8_t *)v42 = v70;
            *(uint8_t *)(v42 + 1) = v70;
            *(uint8_t *)(v42 + 2) = v70;
            *(uint8_t *)(v42 + 3) = v70;
            *(uint8_t *)(v42 + 4) = v70;
            *(uint8_t *)(v42 + 5) = v70;
            *(uint8_t *)(v42 + 6) = v70;
            *(uint8_t *)(v42 + 7) = v70;
        }
        v35 = local_158;
        v38 = local_160 + 1;
        local_160 = v38;
        v39 = v39 + 32;
    } while (v38 < 8);
    return;
}
