/* sub_141698890 @ 0x141698890
 * 1587 bytes, 5 blocks, 380 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141698e9d __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141698890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141698890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698890_1) == 96, "");

struct s_141698890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698890_0) == 408, "");

struct s_141698890_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698890_32) == 50, "");

struct s_141698890_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698890_33) == 100, "");

// 0x141698890 sub_141698890 (1587 bytes)
// likely: that there is no result (heuristic)
void sub_141698890(struct s_141698890_0 *a1, struct s_141698890_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_141698890_32 *v1;
    void *v2, *v80, *v82;
    uint64_t v3, v5, v44, v45, v46;
    struct s_141698890_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v83, v84, v85, v86;
    int64_t v47;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[384];

    v1 = a3 + 64;
    v2 = (void *)a2->f0x58_64;
    local_218 = a5;
    v3 = a1->f0x190_64 + 128;
    local_1f0 = a4;
    v4 = v2 + 128;
    local_1e8 = v3;
    local_210 = (uint64_t)v4;
    local_200 = (uint64_t)v1;
    local_208 = 8;
    v5 = (uint64_t)local_1b8;
    do {
        v6 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v7 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v8 = *(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64);
        v9 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v10 = v7 + v6;
        v11 = ((*(int16_u *)((void *)v1 - 64) * *(uint32_u *)((void *)v4 - 128)) << 13) + 1024;
        v12 = v6 - v7;
        v13 = v10 * 9465;
        v14 = v12 * 793 + v11;
        local_1f8 = v8 * 0x2bf1 + v14 + v13;
        v15 = v10 * 2592;
        local_228 = v8 * 4108 - v13 + v14;
        v16 = v10 * 3570;
        v17 = v12 * 3989 + v11;
        v18 = v8 * 8672 - v15 + v17;
        v19 = v12 * 7678;
        local_220 = v17 - v8 * 0x2812 + v15;
        v20 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v21 = v11 - v19 - v8 * 1396 - v16;
        v22 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v23 = *(int16_u *)((void *)v1 - 48) * *(uint32_u *)((void *)v4 - 96);
        local_224 = v16 - v8 * 6581 - (v19 - v11);
        local_21c = (v12 - v8) * 0x2d41 + v11;
        v24 = (v20 + v23) * 0x2a50;
        v25 = v22 + v23;
        v26 = v25 * 7682;
        v27 = (v9 + v23) * 9534;
        v28 = (v9 + v20) * 0xfffff52b;
        v29 = v26 - v23 * 0x40a5 + v27 + v24;
        v30 = (v22 + v20) * 0xffffdac2;
        v31 = v24 + (v20 * 6859 + v28) + v30;
        v32 = v25 * 2773;
        v33 = (v22 + v9) * 0xffffeaf8;
        v34 = v27 + (v28 - v9 * 0x324f) + v33;
        v35 = v26 + (v22 * 0x4694 + v30) + v33;
        v36 = (v9 - v20) * 7682;
        v37 = v23 * 2611 - v20 * 3818 + v32 + v36;
        v38 = v32 + (v9 * 3150 - v22 * 0x37c1 + v36);
        v39 = local_1f8;
        *(uint32_u *)(v5 - 32) = (int32_t)(v39 + v29) >> 11;
        v1 = (struct s_141698890_32 *)(local_200 + 2);
        *(uint32_u *)v5 = (int32_t)(v18 + v31) >> 11;
        *(uint32_u *)(v5 + 352) = (int32_t)(v39 - v29) >> 11;
        v40 = local_228;
        *(uint32_u *)(v5 + 320) = (int32_t)(v18 - v31) >> 11;
        local_200 = (uint64_t)v1;
        v4 = (struct s_141698890_33 *)(local_210 + 4);
        *(uint32_u *)(v5 + 32) = (int32_t)(v40 + v34) >> 11;
        *(uint32_u *)(v5 + 288) = (int32_t)(v40 - v34) >> 11;
        v41 = local_224;
        *(uint32_u *)(v5 + 64) = (int32_t)(v35 + v21) >> 11;
        *(uint32_u *)(v5 + 256) = (int32_t)(v21 - v35) >> 11;
        local_210 = (uint64_t)v4;
        *(uint32_u *)(v5 + 96) = (int32_t)(v37 + v41) >> 11;
        *(uint32_u *)(v5 + 224) = (int32_t)(v41 - v37) >> 11;
        v42 = local_220;
        *(uint32_u *)(v5 + 128) = (int32_t)(v38 + v42) >> 11;
        v43 = (int32_t)local_21c >> 11;
        v44 = local_208;
        local_208 = v44 - 1;
        *(uint32_u *)(v5 + 160) = v43;
        *(uint32_u *)(v5 + 192) = (int32_t)(v42 - v38) >> 11;
        v5 = v5 + 4;
    } while (v44 != 1);
    v45 = local_218;
    local_208 = (uint64_t)local_1c8;
    local_210 = 0;
    v46 = (uint64_t)local_1c8;
    v47 = 0;
    do {
        v48 = *(uint32_u *)(v46 - 8);
        v49 = *(uint32_u *)v46;
        v50 = (*(uint32_u *)(v46 - 16) + 16) << 13;
        v51 = *(uint32_u *)(v46 + 8);
        local_200 = v45 + *(uint64_u *)(local_1f0 + (v47 << 3));
        v52 = v51 + v49;
        v53 = v49 - v51;
        v54 = v52 * 9465;
        v55 = v53 * 793 + v50;
        v56 = v48 * 0x2bf1 + v55 + v54;
        v57 = v52 * 2592;
        local_21c = v48 * 4108 - v54 + v55;
        v58 = v52 * 3570;
        v59 = v53 * 3989 + v50;
        v60 = v48 * 8672 - v57 + v59;
        v61 = v53 * 7678;
        local_224 = v59 - v48 * 0x2812 + v57;
        v62 = *(uint32_u *)(v46 + 4);
        v63 = *(uint32_u *)(v46 - 12);
        v64 = v50 - v61 - v48 * 1396 - v58;
        v65 = *(uint32_u *)(v46 - 4);
        local_220 = v58 - v48 * 6581 - (v61 - v50);
        v66 = *(uint32_u *)(v46 + 12);
        local_228 = (v53 - v48) * 0x2d41 + v50;
        v67 = (v65 + v63) * 0x2a50;
        v68 = (v62 + v63) * 9534;
        v69 = v66 + v63;
        v70 = v69 * 7682;
        v71 = (v62 + v65) * 0xfffff52b;
        v72 = v70 - v63 * 0x40a5 + v68 + v67;
        v73 = (v66 + v65) * 0xffffdac2;
        v74 = v67 + (v65 * 6859 + v71) + v73;
        v75 = (v66 + v62) * 0xffffeaf8;
        v76 = v68 + (v71 - v62 * 0x324f) + v75;
        v77 = v70 + (v66 * 0x4694 + v73) + v75;
        v78 = v69 * 2773;
        v79 = (v62 - v65) * 7682;
        v80 = (void *)local_1e8;
        v81 = v63 * 2611 - v65 * 3818 + v78 + v79;
        v82 = (void *)local_200;
        v83 = v78 + (v62 * 3150 - v66 * 0x37c1 + v79);
        v84 = local_21c;
        *(uint8_t *)v82 = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v56 + v72) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 12) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v56 - v72) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 1) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v60 + v74) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 11) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v60 - v74) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 2) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v84 + v76) >> 18) & 0x3ff));
        v85 = local_220;
        *(uint8_t *)(v82 + 10) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v84 - v76) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 3) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v64 + v77) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 9) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v64 - v77) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 4) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v81 + v85) >> 18) & 0x3ff));
        v86 = local_224;
        *(uint8_t *)(v82 + 8) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v85 - v81) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 5) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v83 + v86) >> 18) & 0x3ff));
        v45 = local_218;
        v46 = local_208 + 32;
        local_208 = v46;
        *(uint8_t *)(v82 + 7) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)(v86 - v83) >> 18) & 0x3ff));
        *(uint8_t *)(v82 + 6) = *(uint8_t *)(v80 + ((uint32_t)((uint64_t)local_228 >> 18) & 0x3ff));
        v47 = local_210 + 1;
        local_210 = v47;
    } while (v47 < 13);
    return;
}
