/* sub_14169a740 @ 0x14169a740
 * 1551 bytes, 14 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169ad29 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169a740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169a740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a740_1) == 96, "");

struct s_14169a740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a740_0) == 408, "");

// 0x14169a740 sub_14169a740 (1551 bytes)
// likely: that there is no result (heuristic)
void sub_14169a740(struct s_14169a740_0 *a1, struct s_14169a740_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v4, *v79, *v84;
    uint64_t v2, v3, v36, v37, v40;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v85, v86, v87,
        v88, v89, v90;
    int32_t v35;
    int64_t v38;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[8];
    uint8_t local_130[248];

    v1 = (void *)a2->f0x58_64;
    local_190 = a5;
    v2 = a1->f0x190_64 + 128;
    local_158 = a4;
    local_150 = v2;
    *(ptr_u *)local_180 = a3;
    *(ptr_u *)local_188 = v1;
    local_198 = 8;
    v3 = (uint64_t)local_138;
    do {
        v4 = a3 + 16;
        if (*(uint16_u *)v4 == 0) {
            if (*(uint16_u *)(a3 + 32) == 0 && *(uint16_u *)(a3 + 48) == 0) {
                if (*(uint16_u *)(a3 + 64) == 0 && *(uint16_u *)(a3 + 80) == 0 && *(uint16_u *)(a3 + 96) == 0 && *(uint16_u *)(a3 + 112) == 0) {
                    v5 = (*(int16_u *)a3 * *(uint32_u *)v1) << 2;
                    *(uint32_u *)v3 = v5;
                    *(uint32_u *)(v3 + 32) = v5;
                    *(uint32_u *)(v3 + 64) = v5;
                    *(uint32_u *)(v3 + 128) = v5;
                    *(uint32_u *)(v3 + 160) = v5;
                    *(uint32_u *)(v3 + 192) = v5;
                    *(uint32_u *)(v3 + 224) = v5;
                    v6 = v5;
                    goto continue_b10;
                }
            }
        }
        v7 = *(int16_u *)(a3 + 32) * *(uint32_u *)(v1 + 64);
        v8 = *(int16_u *)(a3 + 96) * *(uint32_u *)(v1 + 192);
        v9 = *(int16_u *)(a3 + 112) * *(uint32_u *)(v1 + 224);
        v10 = *(int16_u *)(a3 + 80) * *(uint32_u *)(v1 + 160);
        v11 = *(int16_u *)(a3 + 48) * *(uint32_u *)(v1 + 96);
        v12 = (v8 + v7) * 4433;
        v13 = ((*(int16_u *)a3 * *(uint32_u *)v1) << 13) + 1024;
        v14 = v9 + v11;
        v15 = v7 * 6270 + v12;
        v16 = v12 - v8 * 0x3b21;
        v17 = (*(int16_u *)(a3 + 64) * *(uint32_u *)(v1 + 128)) << 13;
        v18 = v17 + v13;
        v19 = v13 - v17;
        v20 = v15 + v18;
        v21 = v18 - v15;
        v22 = *(uint32_u *)(v1 + 32) * *(int16_u *)v4;
        v23 = v19 + v16;
        v24 = v19 - v16;
        v25 = v10 + v22;
        v26 = (v25 + v14) * 9633;
        v27 = v26 - v14 * 0x3ec5;
        v28 = v26 - v25 * 3196;
        v29 = (v9 + v22) * 0xffffe333;
        v30 = v9 * 2446 + v29 + v27;
        v31 = (v10 + v11) * 0xffffadfd;
        v32 = v22 * 0x300b + v29 + v28;
        *(uint32_u *)v3 = (int32_t)(v20 + v32) >> 11;
        v33 = v11 * 0x6254 + v31 + v27;
        v34 = v10 * 0x41b3 + v31 + v28;
        *(uint32_u *)(v3 + 224) = (int32_t)(v20 - v32) >> 11;
        *(uint32_u *)(v3 + 32) = (int32_t)(v23 + v33) >> 11;
        *(uint32_u *)(v3 + 64) = (int32_t)(v24 + v34) >> 11;
        *(uint32_u *)(v3 + 128) = (int32_t)(v21 - v30) >> 11;
        *(uint32_u *)(v3 + 192) = (int32_t)(v23 - v33) >> 11;
        *(uint32_u *)(v3 + 160) = (int32_t)(v24 - v34) >> 11;
        v6 = (int32_t)(v21 + v30) >> 11;
        a3 = *(ptr_u *)local_180;
        v1 = *(ptr_u *)local_188;
    continue_b10:
        *(uint32_u *)(v3 + 96) = v6;
        a3 = a3 + 2;
        v1 = v1 + 4;
        v35 = local_198 - 1;
        *(ptr_u *)local_180 = a3;
        local_198 = v35;
        *(ptr_u *)local_188 = v1;
        v3 = v3 + 4;
    } while (v35 > 0);
    v36 = local_190;
    local_168 = (uint64_t)local_130;
    local_160 = 0;
    v37 = (uint64_t)local_130;
    v38 = 0;
    do {
        v39 = (*(uint32_u *)(v37 - 8) + 16) << 13;
        v40 = v37 + 8;
        v41 = *(uint32_u *)v40 * 4433;
        local_148 = v36 + *(uint64_u *)(local_158 + (v38 << 3));
        v42 = *(uint32_u *)v40 * 0x29cf;
        v43 = v39 - v42;
        v44 = v39 + v41;
        v45 = v42 + v39;
        v46 = *(uint32_u *)v37;
        v47 = v39 - v41;
        v48 = *(uint32_u *)(v37 + 16);
        v49 = v46 - v48;
        v50 = v49 * 2260;
        v51 = v49 * 0x2c63;
        v52 = v46 * 7373 + v50;
        v53 = v48 * 0x5203 + v51;
        v54 = v51 - v46 * 4926;
        v55 = *(uint32_u *)(v37 - 4);
        v56 = v45 + v53;
        v57 = *(uint32_u *)(v37 + 4);
        v58 = v50 - v48 * 4176;
        *(uint32_u *)local_180 = v45 - v53;
        v59 = v44 + v52;
        local_170 = v44 - v52;
        v60 = v47 + v54;
        v61 = *(uint32_u *)(v37 + 12);
        v62 = v43 + v58;
        local_174 = v47 - v54;
        v63 = *(uint32_u *)(v37 + 20);
        local_178 = v43 - v58;
        v64 = (v55 + v57) * 0x2b4e;
        v65 = v55 + v61;
        v66 = v65 * 0x27e9;
        v67 = v65 * 5461;
        v68 = (v63 + v55) * 8956;
        v69 = (v55 - v63) * 7350;
        local_198 = v67;
        local_194 = (v55 - v57) * 3363;
        v70 = v64 - v55 * 0x492a + v68 + v66;
        v71 = (v61 + v57) * 1136;
        *(uint32_u *)local_188 = local_194 - v55 * 0x3abe + v67 + v69;
        v72 = (v61 - v57) * 0x2d09;
        local_198 = local_198 + (v72 - v61 * 6278);
        v73 = v57 + v63;
        v74 = v73 * 0xffffd817;
        v75 = v73 * 0xffffeaab;
        local_194 = local_194 + (v57 * 0x3f1a + v72);
        v76 = local_194 + v74;
        v77 = v64 + (v57 * 589 + v71) + v75;
        v78 = (v63 + v61) * 0xffffd4b2;
        v79 = (void *)local_148;
        v80 = v66 + (v71 - v61 * 9222) + v78;
        v81 = local_178;
        v82 = v68 + (v63 * 8728 + v75 + v78);
        v83 = (v63 - v61) * 3363;
        v84 = (void *)local_150;
        v85 = v69 + (v63 * 0x6485 + v74) + v83;
        v86 = local_198 + v83;
        *(uint8_t *)v79 = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v56 + v70) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 15) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v56 - v70) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 1) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v59 + v77) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 14) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v59 - v77) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 2) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v60 + v80) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 13) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v60 - v80) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 3) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v62 + v82) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 12) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v62 - v82) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 4) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v81 + v85) >> 18) & 0x3ff));
        v87 = local_174;
        v37 = local_168 + 32;
        local_168 = v37;
        *(uint8_t *)(v79 + 11) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v81 - v85) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 5) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v87 + v86) >> 18) & 0x3ff));
        v88 = *(uint32_u *)local_180;
        v89 = local_170;
        *(uint8_t *)(v79 + 10) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v87 - v86) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 6) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v89 + v76) >> 18) & 0x3ff));
        v90 = *(uint32_u *)local_188;
        *(uint8_t *)(v79 + 9) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v89 - v76) >> 18) & 0x3ff));
        *(uint8_t *)(v79 + 7) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v88 + v90) >> 18) & 0x3ff));
        v36 = local_190;
        *(uint8_t *)(v79 + 8) = *(uint8_t *)(v84 + ((uint32_t)((uint64_t)(v88 - v90) >> 18) & 0x3ff));
        v38 = local_160 + 1;
        local_160 = v38;
    } while (v38 < 8);
    return;
}
