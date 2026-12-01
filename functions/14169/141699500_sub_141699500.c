/* sub_141699500 @ 0x141699500
 * 1268 bytes, 5 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416999ce __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141699500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141699500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699500_1) == 96, "");

struct s_141699500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699500_0) == 408, "");

// 0x141699500 sub_141699500 (1268 bytes)
// likely: that there is no result (heuristic)
void sub_141699500(struct s_141699500_0 *a1, struct s_141699500_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v3, *v59, *v60;
    uint64_t v2, v4, v5, v27, v28;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66, v67,
        v68;
    int64_t v29;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_110[24];
    uint8_t local_f8[192];

    v1 = (void *)a2->f0x58_64;
    local_158 = a5;
    v2 = a1->f0x190_64 + 128;
    local_130 = a4;
    local_128 = v2;
    v3 = a3 + 64;
    v4 = (uint64_t)local_f8;
    v5 = 8;
    do {
        v6 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v1 + 192);
        v7 = *(int16_u *)(v3 - 32) * *(uint32_u *)(v1 + 64);
        v8 = *(int16_u *)(v3 - 48) * *(uint32_u *)(v1 + 32);
        v9 = *(uint32_u *)(v1 + 128) * *(int16_u *)v3;
        v10 = ((*(int16_u *)(v3 - 64) * *(uint32_u *)v1) << 13) + 1024;
        v11 = (v9 - v6) * 7223;
        v12 = (v7 - v9) * 2578;
        v13 = v6 + v7;
        v14 = v12 - v9 * 0x3aeb + v11 + v10;
        v15 = v13 * 0x28c6 + v10;
        v16 = v11 + (v15 - v6 * 637);
        v17 = v12 + (v15 - v7 * 0x4f0f);
        v18 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v1 + 160);
        v19 = *(int16_u *)(v3 - 16) * *(uint32_u *)(v1 + 96);
        v20 = (v19 + v8) * 7663;
        v21 = (v8 - v19) * 1395;
        v22 = (v18 + v19) * 0xffffd3e1;
        v23 = (v18 + v8) * 5027;
        v24 = v20 + v21 + v22;
        v25 = v20 - v21 + v23;
        v26 = v22 + (v18 * 0x3bde + v23);
        *(uint32_u *)(v4 - 32) = (int32_t)(v25 + v16) >> 11;
        *(uint32_u *)v4 = (int32_t)(v24 + v14) >> 11;
        *(uint32_u *)(v4 + 64) = (int32_t)(v10 + (v9 - v13) * 0x2d41) >> 11;
        *(uint32_u *)(v4 + 160) = (int32_t)(v16 - v25) >> 11;
        *(uint32_u *)(v4 + 128) = (int32_t)(v14 - v24) >> 11;
        *(uint32_u *)(v4 + 32) = (int32_t)(v26 + v17) >> 11;
        *(uint32_u *)(v4 + 96) = (int32_t)(v17 - v26) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v1 = v1 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    v27 = local_158;
    local_140 = (uint64_t)local_110;
    local_138 = 0;
    v28 = (uint64_t)local_110;
    v29 = 0;
    do {
        v30 = *(uint32_u *)(v28 - 4);
        v31 = (*(uint32_u *)(v28 - 8) + 16) << 13;
        v32 = *(uint32_u *)(v28 + 8);
        local_120 = v27 + *(uint64_u *)(local_130 + (v29 << 3));
        v33 = v31 - v32 * 7223;
        v34 = v32 * 2578 + v31;
        v35 = *(uint32_u *)v28;
        v36 = v32 * 0x28c6 + v31;
        local_154 = v32 * 0x386e - v32 * 5156 - v32 * 0x518c + v31;
        v37 = *(uint32_u *)(v28 + 16);
        v38 = (v37 + v35) * 9058;
        v39 = v35 * 2237 + v38;
        v40 = v38 - v37 * 0x3704;
        v41 = v39 + v36;
        v42 = *(uint32_u *)(v28 + 4);
        v43 = v40 + v34;
        local_144 = v36 - v39;
        v44 = *(uint32_u *)(v28 + 12);
        v45 = v35 * 5027 - v37 * 0x2c1f;
        local_14c = v34 - v40;
        v46 = (v42 + v30) * 0x2ab7;
        v47 = v45 + v33;
        v48 = v44 + v30;
        v49 = v48 * 6164;
        local_150 = v33 - v45;
        v50 = v48 * 9810;
        v51 = *(uint32_u *)(v28 + 20) << 13;
        v52 = v30 - v42;
        v53 = v51 - v30 * 9232 + v50 + v46;
        v54 = v52 * 3826 - v51;
        local_148 = v49 - v30 * 8693 + v54;
        v55 = -v51 - (v44 + v42) * 1297;
        v56 = v46 + (v55 - v42 * 3474);
        v57 = v50 + (v55 - v44 * 0x4bf7);
        v58 = (v44 - v42) * 0x2cf8;
        v59 = (void *)local_128;
        v60 = (void *)local_120;
        v61 = v49 + (v58 - v44 * 0x361a + v51);
        v62 = local_154;
        v63 = ((v52 - v44) << 13) + v51;
        v64 = v54 + (v42 * 5529 + v58);
        *(uint8_t *)v60 = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v53 + v41) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 13) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v41 - v53) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 1) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v56 + v43) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 12) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v43 - v56) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 2) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v57 + v47) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 11) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v47 - v57) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 3) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v63 + v62) >> 18) & 0x3ff));
        v65 = local_150;
        *(uint8_t *)(v60 + 10) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v62 - v63) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 4) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v65 + v61) >> 18) & 0x3ff));
        v66 = local_14c;
        *(uint8_t *)(v60 + 9) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v65 - v61) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 5) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v66 + v64) >> 18) & 0x3ff));
        *(uint8_t *)(v60 + 8) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v66 - v64) >> 18) & 0x3ff));
        v67 = local_148;
        v68 = local_144;
        v28 = local_140 + 32;
        local_140 = v28;
        *(uint8_t *)(v60 + 6) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v67 + v68) >> 18) & 0x3ff));
        v27 = local_158;
        *(uint8_t *)(v60 + 7) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v68 - v67) >> 18) & 0x3ff));
        v29 = local_138 + 1;
        local_138 = v29;
    } while (v29 < 7);
    return;
}
