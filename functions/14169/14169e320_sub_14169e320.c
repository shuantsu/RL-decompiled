/* sub_14169e320 @ 0x14169e320
 * 1059 bytes, 23 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169e72e __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169e320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169e320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e320_1) == 96, "");

struct s_14169e320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e320_0) == 408, "");

// 0x14169e320 sub_14169e320 (1059 bytes)
// likely: that there is no result (heuristic)
void sub_14169e320(struct s_14169e320_0 *a1, struct s_14169e320_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v33;
    uint64_t v2, v32, v34, v37;
    int16_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int32_t v31;
    int64_t v35;
    uint8_t v62;
    uint32_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[256];

    v1 = (void *)a2->f0x58_64;
    *(uint32_u *)local_150 = a5;
    local_148 = a1->f0x190_64 + 128;
    local_140 = a4;
    local_158 = 8;
    v2 = (uint64_t)local_138;
    do {
        v3 = *(uint16_u *)(a3 + 16);
        if (v3 == 0) {
            if (*(uint16_u *)(a3 + 32) == (uint16_t)v3 && *(uint16_u *)(a3 + 48) == (uint16_t)v3) {
                if (*(uint16_u *)(a3 + 64) == (uint16_t)v3 && *(uint16_u *)(a3 + 80) == (uint16_t)v3) {
                    if (*(uint16_u *)(a3 + 96) == (uint16_t)v3 && *(uint16_u *)(a3 + 112) == (uint16_t)v3) {
                        v4 = *(int16_u *)a3 * *(uint32_u *)v1;
                        *(uint32_u *)v2 = v4;
                        *(uint32_u *)(v2 + 32) = v4;
                        *(uint32_u *)(v2 + 64) = v4;
                        *(uint32_u *)(v2 + 96) = v4;
                        *(uint32_u *)(v2 + 160) = v4;
                        *(uint32_u *)(v2 + 192) = v4;
                        *(uint32_u *)(v2 + 224) = v4;
                        v5 = v4;
                        goto continue_b10;
                    }
                }
            }
        }
        v6 = *(int16_u *)a3 * *(uint32_u *)v1;
        v7 = *(int16_u *)(a3 + 64) * *(uint32_u *)(v1 + 128);
        v8 = *(int16_u *)(a3 + 32) * *(uint32_u *)(v1 + 64);
        v9 = *(int16_u *)(a3 + 96) * *(uint32_u *)(v1 + 192);
        v10 = v7 + v6;
        v11 = v6 - v7;
        v12 = v9 + v8;
        v13 = v12 + v10;
        v14 = v10 - v12;
        v15 = *(int16_u *)(a3 + 80) * *(uint32_u *)(v1 + 160);
        v16 = ((int32_t)((v8 - v9) * 362) >> 8) - v12;
        v17 = *(uint32_u *)(v1 + 32) * v3;
        v18 = *(int16_u *)(a3 + 112) * *(uint32_u *)(v1 + 224);
        v19 = v16 + v11;
        v20 = v11 - v16;
        v21 = *(int16_u *)(a3 + 48) * *(uint32_u *)(v1 + 96);
        v22 = v15 + v21;
        v23 = v15 - v21;
        v24 = v18 + v17;
        v25 = v24 + v22;
        v26 = v17 - v18;
        *(uint32_u *)v2 = v25 + v13;
        *(uint32_u *)(v2 + 224) = v13 - v25;
        v27 = (int32_t)((v26 + v23) * 473) >> 8;
        v28 = ((int32_t)(v23 * 0xfffffd63) >> 8) - v25 + v27;
        v29 = ((int32_t)((v24 - v22) * 362) >> 8) - v28;
        v30 = ((int32_t)(v26 * 277) >> 8) - v27 + v29;
        *(uint32_u *)(v2 + 32) = v28 + v19;
        *(uint32_u *)(v2 + 192) = v19 - v28;
        *(uint32_u *)(v2 + 64) = v29 + v20;
        *(uint32_u *)(v2 + 160) = v20 - v29;
        *(uint32_u *)(v2 + 96) = v14 - v30;
        v5 = v30 + v14;
    continue_b10:
        *(uint32_u *)(v2 + 128) = v5;
        v31 = local_158 - 1;
        local_158 = v31;
        a3 = a3 + 2;
        v1 = v1 + 4;
        v2 = v2 + 4;
    } while (v31 > 0);
    v32 = *(uint32_u *)local_150;
    v33 = (void *)local_148;
    *(uint64_u *)local_150 = v32;
    v34 = (uint64_t)local_138;
    v35 = 0;
    do {
        v36 = *(uint32_u *)(v34 + 4);
        v37 = *(uint64_u *)(local_140 + (v35 << 3)) + v32;
        if (v36 != 0 || *(uint32_u *)(v34 + 8) != v36 || *(uint32_u *)(v34 + 12) != v36 || *(uint32_u *)(v34 + 16) != v36 || *(uint32_u *)(v34 + 20) != v36 || *(uint32_u *)(v34 + 24) != v36 || *(uint32_u *)(v34 + 28) != v36) {
            v38 = *(uint32_u *)(v34 + 16);
            v39 = *(uint32_u *)v34;
            v40 = *(uint32_u *)(v34 + 8);
            v41 = v39 + v38;
            v42 = v39 - v38;
            v43 = *(uint32_u *)(v34 + 24);
            v44 = v43 + v40;
            v45 = v44 + v41;
            v46 = *(uint32_u *)(v34 + 20);
            v47 = v41 - v44;
            v48 = ((int32_t)((v40 - v43) * 362) >> 8) - v44;
            v49 = v48 + v42;
            v50 = v42 - v48;
            v51 = *(uint32_u *)(v34 + 12);
            v52 = v46 + v51;
            v53 = v46 - v51;
            v54 = *(uint32_u *)(v34 + 28);
            v55 = v54 + v36;
            v56 = v36 - v54;
            v57 = v55 + v52;
            v58 = (int32_t)((v53 + v56) * 473) >> 8;
            v59 = ((int32_t)(v53 * 0xfffffd63) >> 8) - v57 + v58;
            v60 = ((int32_t)((v55 - v52) * 362) >> 8) - v59;
            v33 = (void *)local_148;
            v61 = ((int32_t)(v56 * 277) >> 8) - v58 + v60;
            *(uint8_t *)v37 = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v57 + v45) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 7) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v45 - v57) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 1) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v59 + v49) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 6) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v49 - v59) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 2) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v60 + v50) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 5) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v50 - v60) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 4) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v61 + v47) >> 5) & 0x3ff));
            *(uint8_t *)(v37 + 3) = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)(v47 - v61) >> 5) & 0x3ff));
        } else {
            v62 = *(uint8_t *)(v33 + ((uint32_t)((uint64_t)*(uint32_u *)v34 >> 5) & 0x3ff));
            *(uint8_t *)v37 = v62;
            *(uint8_t *)(v37 + 1) = v62;
            *(uint8_t *)(v37 + 2) = v62;
            *(uint8_t *)(v37 + 3) = v62;
            *(uint8_t *)(v37 + 4) = v62;
            *(uint8_t *)(v37 + 5) = v62;
            *(uint8_t *)(v37 + 6) = v62;
            *(uint8_t *)(v37 + 7) = v62;
        }
        v35 = v35 + 1;
        v34 = v34 + 32;
        v32 = *(uint64_u *)local_150;
    } while (v35 < 8);
    return;
}
