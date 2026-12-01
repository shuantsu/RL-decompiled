/* sub_1416979d0 @ 0x1416979d0
 * 1410 bytes, 5 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141697f2c __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1416979d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416979d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979d0_0) == 408, "");

struct s_1416979d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979d0_1) == 96, "");

struct s_1416979d0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979d0_32) == 50, "");

struct s_1416979d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979d0_33) == 68, "");

struct s_1416979d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979d0_34) == 100, "");

// 0x1416979d0 sub_1416979d0 (1410 bytes)
// likely: that there is no result (heuristic)
void sub_1416979d0(struct s_1416979d0_0 *a1, struct s_1416979d0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_1416979d0_32 *v1;
    struct s_1416979d0_33 *v2;
    uint64_t v3, v41, v42, v43;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v76, v77;
    struct s_1416979d0_34 *v21;
    void *v39, *v74, *v75;
    int64_t v44;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_188[16];
    uint8_t local_178[320];

    v1 = a3 + 64;
    local_1d0 = a5;
    v2 = (struct s_1416979d0_33 *)(a2->f0x58_64 + 128);
    local_1a0 = a1->f0x190_64 + 128;
    local_1c8 = (uint64_t)v2;
    local_1a8 = a4;
    local_1c0 = (uint64_t)v1;
    local_1b8 = 8;
    v3 = (uint64_t)local_178;
    do {
        v4 = *(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v2 - 64);
        v5 = (int16_t)v1->f0x20_16 * v2->f0x40_32;
        v6 = (int16_t)v1->f0x0_16 * v2->f0x0_32;
        v7 = v5 + v4;
        v8 = (v6 - v5) * 0x517e;
        v9 = (v6 - v4) * 3529;
        v10 = v7 - v6;
        v11 = ((*(int16_u *)((void *)v1 - 64) * *(uint32_u *)((void *)v2 - 128)) << 13) + 1024;
        v12 = v10 * 0x2b6c + v11;
        v13 = v7 * 0xffffdb05 + v12;
        v14 = v12 - v6 * 0x3a4c + v9 + v8;
        v15 = *(int16_u *)((void *)v1 - 48);
        v16 = v8 + (v5 * 0x43b5 + v12);
        v17 = (int16_t)v1->f0x30_16;
        local_1b0 = v9 + (v12 - v4 * 0x306f);
        v18 = *(int16_u *)((void *)v1 - 16);
        v19 = v13 - v5 * 6461;
        v20 = (int16_t)v1->f0x10_16;
        local_1d8 = v13 + (v6 * 0x3e39 - v4 * 0x2c83);
        v21 = (struct s_1416979d0_34 *)local_1c8;
        local_1d4 = v11 - v10 * 0x2d41;
        v22 = v15 * *(uint32_u *)((void *)v21 - 96);
        v23 = v18 * *(uint32_u *)((void *)v21 - 32);
        v24 = v17 * v21->f0x60_32;
        v25 = v20 * v21->f0x20_32;
        v26 = v23 + v22;
        v27 = v26 * 7274;
        v28 = (v26 + v24 + v25) * 3264;
        v29 = (v25 + v22) * 5492;
        v30 = (v24 + v22) * 3000 + v28;
        v31 = v30 - v22 * 7562 + v29 + v27;
        v32 = v28 - (v25 + v23) * 9527;
        v33 = v29 + (v32 - v25 * 9766);
        v34 = (v24 + v23) * 0xffffc675;
        v35 = v27 + (v23 * 0x4258 + v32) + v34;
        v36 = v30 + (v24 * 0x4347 + v34);
        v37 = v25 * 8203 + v28 + (v23 * 0xffffd10d - v24 * 0x35ea);
        v38 = local_1b0;
        *(uint32_u *)(v3 - 32) = (int32_t)(v31 + v16) >> 11;
        *(uint32_u *)v3 = (int32_t)(v35 + v14) >> 11;
        *(uint32_u *)(v3 + 32) = (int32_t)(v33 + v19) >> 11;
        v39 = (void *)local_1c0;
        *(uint32_u *)(v3 + 64) = (int32_t)(v36 + v38) >> 11;
        v1 = v39 + 2;
        *(uint32_u *)(v3 + 192) = (int32_t)(v38 - v36) >> 11;
        v40 = local_1d8;
        *(uint32_u *)(v3 + 288) = (int32_t)(v16 - v31) >> 11;
        *(uint32_u *)(v3 + 96) = (int32_t)(v37 + v40) >> 11;
        *(uint32_u *)(v3 + 128) = (int32_t)local_1d4 >> 11;
        v2 = (struct s_1416979d0_33 *)(local_1c8 + 4);
        v41 = local_1b8;
        local_1b8 = v41 - 1;
        *(uint32_u *)(v3 + 256) = (int32_t)(v14 - v35) >> 11;
        *(uint32_u *)(v3 + 224) = (int32_t)(v19 - v33) >> 11;
        *(uint32_u *)(v3 + 160) = (int32_t)(v40 - v37) >> 11;
        local_1c0 = (uint64_t)v1;
        local_1c8 = (uint64_t)v2;
        v3 = v3 + 4;
    } while (v41 != 1);
    v42 = local_1d0;
    local_1b8 = (uint64_t)local_188;
    local_1c0 = 0;
    v43 = (uint64_t)local_188;
    v44 = 0;
    do {
        v45 = *(uint32_u *)v43;
        v46 = *(uint32_u *)(v43 - 8);
        v47 = *(uint32_u *)(v43 + 8);
        v48 = (*(uint32_u *)(v43 - 16) + 16) << 13;
        v49 = v47 + v46;
        v50 = v49 - v45;
        local_1c8 = v42 + *(uint64_u *)(local_1a8 + (v44 << 3));
        v51 = (v45 - v47) * 0x517e;
        v52 = (v45 - v46) * 3529;
        v53 = v50 * 0x2b6c + v48;
        v54 = v49 * 0xffffdb05 + v53;
        v55 = v53 - v45 * 0x3a4c + v52 + v51;
        v56 = *(uint32_u *)(v43 - 12);
        v57 = v51 + (v47 * 0x43b5 + v53);
        v58 = *(uint32_u *)(v43 + 12);
        v59 = v52 + (v53 - v46 * 0x306f);
        v60 = v54 - v47 * 6461;
        v61 = *(uint32_u *)(v43 - 4);
        v62 = v61 + v56;
        local_1d4 = v54 + (v45 * 0x3e39 - v46 * 0x2c83);
        v63 = *(uint32_u *)(v43 + 4);
        local_1d8 = v48 - v50 * 0x2d41;
        v64 = (v62 + v58 + v63) * 3264;
        v65 = (v63 + v56) * 5492;
        v66 = v62 * 7274;
        v67 = (v58 + v56) * 3000 + v64;
        v68 = v67 - v56 * 7562 + v65 + v66;
        v69 = v64 - (v63 + v61) * 9527;
        v70 = (v58 + v61) * 0xffffc675;
        v71 = v65 + (v69 - v63 * 9766);
        v72 = v66 + (v61 * 0x4258 + v69) + v70;
        v73 = v67 + (v58 * 0x4347 + v70);
        v74 = (void *)local_1c8;
        v75 = (void *)local_1a0;
        v76 = v63 * 8203 + v64 + (v61 * 0xffffd10d - v58 * 0x35ea);
        v77 = local_1d4;
        *(uint8_t *)v74 = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v57 + v68) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 10) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v57 - v68) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 1) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v72 + v55) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 9) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v55 - v72) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 2) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v71 + v60) >> 18) & 0x3ff));
        v43 = local_1b8 + 32;
        local_1b8 = v43;
        *(uint8_t *)(v74 + 8) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v60 - v71) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 3) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v73 + v59) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 7) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v59 - v73) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 4) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v76 + v77) >> 18) & 0x3ff));
        v42 = local_1d0;
        *(uint8_t *)(v74 + 6) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)(v77 - v76) >> 18) & 0x3ff));
        *(uint8_t *)(v74 + 5) = *(uint8_t *)(v75 + ((uint32_t)((uint64_t)local_1d8 >> 18) & 0x3ff));
        v44 = local_1c0 + 1;
        local_1c0 = v44;
    } while (v44 < 11);
    return;
}
