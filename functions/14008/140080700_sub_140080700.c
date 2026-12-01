/* sub_140080700 @ 0x140080700
 * 718 bytes, 3 blocks, 205 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140080700()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, rdi, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080700_32) == 100, "");

// 0x140080700 sub_140080700 (718 bytes)
// likely: that there is no result (heuristic)
void sub_140080700(void)
{
    struct s_140080700_32 *rdi; // = rdi at entry
    void *r15; // = r15 at entry
    struct s_140080700_32 *rsi; // = rsi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v21, *v35;

    v1 = rdi->f0x4c_64;
    v2 = rdi->f0x54_64;
    v3 = rdi->f0x3c_64;
    v4 = rdi->f0x44_64;
    v5 = rdi->f0x5c_64;
    do {
        v6 = *(uint64_u *)((void *)rdi - 100);
        v7 = *(uint64_u *)((void *)rdi - 52);
        v8 = *(uint64_u *)((void *)rdi - 4);
        v9 = rdi->f0x2c_64;
        v10 = (void *)rdi - 84;
        v11 = (void *)rdi - 76;
        v12 = (void *)rdi - 92;
        v13 = (void *)rdi - 44;
        v14 = (void *)rdi - 60;
        v15 = (void *)rdi - 68;
        v16 = (void *)rdi - 20;
        v17 = (void *)rdi - 36;
        v18 = (void *)rdi - 28;
        v19 = v1 ^ *(uint64_u *)v10 ^ *(uint64_u *)v13 ^ v8 ^ rdi->f0x24_64;
        v20 = v3 ^ v6 ^ *(uint64_u *)v14 ^ *(uint64_u *)v16 ^ rdi->f0x14_64;
        v21 = (void *)rdi - 12;
        v22 = rol64(v19, 1) ^ v20;
        v23 = v2 ^ *(uint64_u *)v11 ^ *(uint64_u *)v17 ^ rdi->f0x4_64 ^ v9;
        v24 = rol64(v20, 1) ^ v23;
        v25 = v4 ^ *(uint64_u *)v12 ^ v7 ^ *(uint64_u *)v21 ^ rdi->f0x1c_64;
        v26 = rol64(v23, 1) ^ v25;
        v27 = v5 ^ *(uint64_u *)v15 ^ *(uint64_u *)v18 ^ rdi->f0xc_64 ^ rdi->f0x34_64;
        v28 = rol64(v25, 1) ^ v27;
        v29 = rol64(v27, 1) ^ v19;
        v30 = rol64(v7 ^ v22, 44);
        v31 = rol64(v8 ^ v26, 43);
        v32 = v6 ^ v28;
        v33 = rol64(v9 ^ v29, 21);
        v34 = rol64(v5 ^ v24, 14);
        v35 = r15 + 8;
        *(uint64_u *)((void *)rsi - 100) = (v30 | v31) ^ v32 ^ *(uint64_u *)r15;
        *(uint64_u *)((void *)rsi - 84) = (v34 & v33) ^ v31;
        v36 = rdi->f0x4c_64;
        *(uint64_u *)((void *)rsi - 92) = (~v31 | v33) ^ v30;
        v37 = *(uint64_u *)v18;
        v38 = *(uint64_u *)v16;
        *(uint64_u *)((void *)rsi - 68) = (v30 & v32) ^ v34;
        v39 = *(uint64_u *)v11;
        v40 = rdi->f0x1c_64;
        *(uint64_u *)((void *)rsi - 76) = (v34 | v32) ^ v33;
        v41 = rol64(v39 ^ v29, 28);
        v42 = rol64(v36 ^ v26, 61);
        v43 = rol64(v40 ^ v22, 45);
        v44 = rol64(v37 ^ v24, 20);
        v45 = rol64(v38 ^ v28, 3);
        *(uint64_u *)((void *)rsi - 36) = (v41 | v42) ^ v43;
        v46 = *(uint64_u *)v12;
        *(uint64_u *)((void *)rsi - 28) = (v44 & v41) ^ v42;
        v47 = *(uint64_u *)v13;
        *(uint64_u *)((void *)rsi - 44) = (~v42 | v43) ^ v45;
        v48 = rdi->f0x3c_64;
        *(uint64_u *)((void *)rsi - 52) = (v43 & v45) ^ v44;
        v49 = rdi->f0x4_64;
        v50 = rdi->f0x34_64;
        *(uint64_u *)((void *)rsi - 60) = (v44 | v45) ^ v41;
        v51 = rol64(v49 ^ v29, 25);
        v52 = rol64(v50 ^ v24, 8);
        v53 = rol64(v47 ^ v26, 6);
        v54 = rol64(v48 ^ v28, 18);
        v55 = rol64(v46 ^ v22, 1);
        v56 = ~v52;
        *(uint64_u *)((void *)rsi - 12) = (v51 & v52) ^ v53;
        v57 = *(uint64_u *)v21;
        *(uint64_u *)((void *)rsi - 4) = (v54 & v56) ^ v51;
        v58 = rdi->f0x54_64;
        *(uint64_u *)((void *)rsi - 20) = (v51 | v53) ^ v55;
        rsi->f0xc_64 = (v53 & v55) ^ v54;
        v59 = *(uint64_u *)v14;
        v60 = rdi->f0x24_64;
        rsi->f0x4_64 = (v54 | v55) ^ v56;
        v61 = rol64(v57 ^ v22, 10);
        v62 = rol64(v60 ^ v26, 15);
        v63 = rol64(v59 ^ v28, 36);
        v64 = rol64(v58 ^ v29, 56);
        v65 = rol64(*(uint64_u *)v15 ^ v24, 27);
        v66 = ~v62;
        rsi->f0x1c_64 = (v61 | v62) ^ v63;
        rsi->f0x24_64 = (v64 | v66) ^ v61;
        rsi->f0x14_64 = (v61 & v63) ^ v65;
        rsi->f0x34_64 = (v63 | v65) ^ v64;
        rsi->f0x2c_64 = (v65 & v64) ^ v66;
        v67 = rol64(v26 ^ *(uint64_u *)v10, 62);
        v68 = rol64(v29 ^ *(uint64_u *)v17, 55);
        v69 = rol64(v22 ^ rdi->f0x44_64, 2);
        v70 = rol64(v24 ^ rdi->f0xc_64, 39);
        v71 = rol64(v28 ^ rdi->f0x14_64, 41);
        v72 = ~v68;
        v5 = (v67 & v68) ^ v69;
        rsi->f0x5c_64 = v5;
        v3 = (v70 & v72) ^ v67;
        rsi->f0x3c_64 = v3;
        v2 = (v67 | v69) ^ v71;
        rsi->f0x54_64 = v2;
        v1 = (v69 & v71) ^ v70;
        rsi->f0x4c_64 = v1;
        v4 = (v71 | v70) ^ v72;
        rsi->f0x44_64 = v4;
        r15 = v35;
        v73 = (uint64_t)rsi;
        rsi = rdi;
        rdi = (struct s_140080700_32 *)v73;
    } while (((uint64_t)r15 & 0xff) != 0);
    return;
}
