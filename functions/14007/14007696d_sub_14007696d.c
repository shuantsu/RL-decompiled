/* sub_14007696d @ 0x14007696d
 * 1968 bytes, 9 blocks, 529 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14007696d(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007696d_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007696d_1) == 32, "");

struct s_14007696d_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007696d_2) == 272, "");

// 0x14007696d sub_14007696d (1968 bytes)
// likely: the result (heuristic)
int32_t sub_14007696d(uint32_t a1, struct s_14007696d_1 *a2, struct s_14007696d_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v83;
    uint64_t v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;

    v1 = bswap32(a2->f0x0_32);
    v2 = bswap32(a2->f0x4_32);
    v3 = bswap32(a2->f0x8_32);
    v4 = bswap32(a2->f0xc_32);
    a3->f0x0_32 = v2;
    a3->f0x4_32 = v1;
    a3->f0x8_32 = v4;
    a3->f0xc_32 = v3;
    if (a1 == 128) {
        v5 = v1;
        v6 = v2;
        v7 = v3;
        v8 = v4;
    } else {
        v9 = a2->f0x10_32;
        v10 = a2->f0x14_32;
        if (a1 == 192) {
            v11 = ~v9;
            v12 = ~v10;
        } else {
            v11 = a2->f0x18_32;
            v12 = a2->f0x1c_32;
        }
        v13 = bswap32(v9);
        v14 = bswap32(v10);
        v15 = bswap32(v11);
        v16 = bswap32(v12);
        a3->f0x20_32 = v14;
        a3->f0x24_32 = v13;
        a3->f0x28_32 = v16;
        a3->f0x2c_32 = v15;
        v5 = v13 ^ a3->f0x4_32;
        v6 = v14 ^ a3->f0x0_32;
        v7 = v15 ^ a3->f0xc_32;
        v8 = v16 ^ a3->f0x8_32;
    }
    v17 = v5 ^ 0xa09e667f;
    v18 = v6 ^ 0x3bcc908b;
    v19 = *(uint32_u *)(((uint64_t)(uint8_t)(v17 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v17 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v17 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v17 >> 16) << 3) + 0x140077980);
    v20 = *(uint32_u *)(((uint64_t)(uint8_t)v18 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v18 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v18 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v18 >> 24) << 3) + 0x140077980) ^ v19;
    v21 = v7 ^ v20;
    v22 = v8 ^ v20 ^ ror32(v19, 8);
    v23 = v21 ^ 0xb67ae858;
    v24 = v22 ^ 0x4caa73b2;
    v25 = *(uint32_u *)(((uint64_t)(uint8_t)(v23 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v23 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v23 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v23 >> 16) << 3) + 0x140077980);
    v26 = *(uint32_u *)(((uint64_t)(uint8_t)v24 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v24 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v24 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v24 >> 24) << 3) + 0x140077980) ^ v25;
    v27 = v6 ^ v26 ^ ror32(v25, 8) ^ a3->f0x0_32;
    v28 = v5 ^ v26 ^ a3->f0x4_32;
    v29 = v28 ^ 0xc6ef372f;
    v30 = v27 ^ 0xe94f82be;
    v31 = *(uint32_u *)(((uint64_t)(uint8_t)(v29 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v29 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v29 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v29 >> 16) << 3) + 0x140077980);
    v32 = *(uint32_u *)(((uint64_t)(uint8_t)v30 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v30 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v30 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v30 >> 24) << 3) + 0x140077980) ^ v31;
    v33 = v21 ^ a3->f0xc_32 ^ v32;
    v34 = v22 ^ a3->f0x8_32 ^ v32 ^ ror32(v31, 8);
    v35 = v33 ^ 0x54ff53a5;
    v36 = v34 ^ 0xf1d36f1c;
    v37 = *(uint32_u *)(((uint64_t)(uint8_t)(v35 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v35 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v35 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v35 >> 16) << 3) + 0x140077980);
    v38 = *(uint32_u *)(((uint64_t)(uint8_t)v36 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v36 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v36 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v36 >> 24) << 3) + 0x140077980) ^ v37;
    v39 = v28 ^ v38;
    v40 = v27 ^ v38 ^ ror32(v37, 8);
    if (a1 != 128) {
        a3->f0x30_32 = v40;
        a3->f0x34_32 = v39;
        a3->f0x38_32 = v34;
        a3->f0x3c_32 = v33;
        v41 = v40 ^ a3->f0x20_32;
        v42 = v39 ^ a3->f0x24_32;
        v43 = v42 ^ 0x10e527fa;
        v44 = v41 ^ 0xde682d1d;
        v45 = *(uint32_u *)(((uint64_t)(uint8_t)(v43 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v43 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v43 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v43 >> 16) << 3) + 0x140077980);
        v46 = *(uint32_u *)(((uint64_t)(uint8_t)v44 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v44 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v44 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v44 >> 24) << 3) + 0x140077980) ^ v45;
        v47 = v33 ^ a3->f0x2c_32 ^ v46;
        v48 = v34 ^ a3->f0x28_32 ^ v46 ^ ror32(v45, 8);
        v49 = v47 ^ 0xb05688c2;
        v50 = v48 ^ 0xb3e6c1fd;
        v51 = *(uint32_u *)(((uint64_t)(uint8_t)(v49 >> 8) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)v49 << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v49 >> 24) << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v49 >> 16) << 3) + 0x140077980);
        v52 = *(uint32_u *)(((uint64_t)(uint8_t)v50 << 3) + 0x140077180) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v50 >> 8) << 3) + 0x140077184) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v50 >> 16) << 3) + 0x140077984) ^ *(uint32_u *)(((uint64_t)(uint8_t)(v50 >> 24) << 3) + 0x140077980) ^ v51;
        v53 = a3->f0x0_64;
        v54 = a3->f0x8_64;
        v55 = a3->f0x20_64;
        v56 = a3->f0x28_64;
        v57 = a3->f0x30_64;
        v58 = a3->f0x38_64;
        v59 = ((uint64_t)(v42 ^ v52) << 32) | (v41 ^ v52 ^ ror32(v51, 8));
        v60 = ((uint64_t)v47 << 32) | v48;
        a3->f0x10_64 = v59;
        a3->f0x18_64 = v60;
        v61 = (v55 << 15) | (v56 >> 49);
        v62 = (v56 << 15) | (v55 >> 49);
        a3->f0x20_64 = v61;
        a3->f0x28_64 = v62;
        v63 = (v57 << 15) | (v58 >> 49);
        v64 = (v58 << 15) | (v57 >> 49);
        a3->f0x30_64 = v63;
        a3->f0x38_64 = v64;
        v65 = (v61 << 15) | (v62 >> 49);
        v66 = (v62 << 15) | (v61 >> 49);
        a3->f0x40_64 = v65;
        a3->f0x48_64 = v66;
        v67 = (v59 << 30) | (v60 >> 34);
        v68 = (v60 << 30) | (v59 >> 34);
        a3->f0x50_64 = v67;
        a3->f0x58_64 = v68;
        v69 = (v53 << 45) | (v54 >> 19);
        v70 = (v54 << 45) | (v53 >> 19);
        a3->f0x60_64 = v69;
        a3->f0x68_64 = v70;
        v71 = (v63 << 30) | (v64 >> 34);
        v72 = (v64 << 30) | (v63 >> 34);
        a3->f0x70_64 = v71;
        a3->f0x78_64 = v72;
        v73 = (v69 << 15) | (v70 >> 49);
        v74 = (v70 << 15) | (v69 >> 49);
        a3->f0x80_64 = v73;
        a3->f0x88_64 = v74;
        v75 = (v65 << 30) | (v66 >> 34);
        v76 = (v66 << 30) | (v65 >> 34);
        a3->f0x90_64 = v75;
        a3->f0x98_64 = v76;
        v77 = (v67 << 30) | (v68 >> 34);
        v78 = (v68 << 30) | (v67 >> 34);
        a3->f0xa0_64 = v77;
        a3->f0xa8_64 = v78;
        v79 = (v73 << 17) | (v74 >> 47);
        v80 = (v74 << 17) | (v73 >> 47);
        a3->f0xb0_64 = v79;
        a3->f0xb8_64 = v80;
        v81 = (v71 << 32) | (v72 >> 32);
        v82 = (v72 << 32) | (v71 >> 32);
        a3->f0xc0_64 = v81;
        a3->f0xc8_64 = v82;
        a3->f0xd0_64 = (v75 << 34) | (v76 >> 30);
        a3->f0xd8_64 = (v76 << 34) | (v75 >> 30);
        a3->f0xe0_64 = (v81 << 17) | (v82 >> 47);
        a3->f0xe8_64 = (v82 << 17) | (v81 >> 47);
        a3->f0xf0_64 = (v79 << 34) | (v80 >> 30);
        a3->f0xf8_64 = (v80 << 34) | (v79 >> 30);
        a3->f0x100_64 = (v77 << 51) | (v78 >> 13);
        a3->f0x108_64 = (v78 << 51) | (v77 >> 13);
        v83 = 4;
    } else {
        v84 = ((uint64_t)v39 << 32) | v40;
        v85 = ((uint64_t)v33 << 32) | v34;
        v86 = a3->f0x0_64;
        v87 = a3->f0x8_64;
        a3->f0x10_64 = v84;
        a3->f0x18_64 = v85;
        v88 = (v86 << 15) | (v87 >> 49);
        v89 = (v87 << 15) | (v86 >> 49);
        a3->f0x20_64 = v88;
        a3->f0x28_64 = v89;
        v90 = (v84 << 15) | (v85 >> 49);
        v91 = (v85 << 15) | (v84 >> 49);
        a3->f0x30_64 = v90;
        a3->f0x38_64 = v91;
        v92 = (v90 << 15) | (v91 >> 49);
        v93 = (v91 << 15) | (v90 >> 49);
        a3->f0x40_64 = v92;
        a3->f0x48_64 = v93;
        v94 = (v88 << 30) | (v89 >> 34);
        v95 = (v89 << 30) | (v88 >> 34);
        a3->f0x50_64 = v94;
        a3->f0x58_64 = v95;
        v96 = (v92 << 15) | (v93 >> 49);
        v97 = (v93 << 15) | (v92 >> 49);
        a3->f0x60_64 = v96;
        v98 = (v94 << 15) | (v95 >> 49);
        v99 = (v95 << 15) | (v94 >> 49);
        a3->f0x68_64 = v99;
        v100 = (v96 << 15) | (v97 >> 49);
        v101 = (v97 << 15) | (v96 >> 49);
        a3->f0x70_64 = v100;
        a3->f0x78_64 = v101;
        v102 = (v98 << 17) | (v99 >> 47);
        v103 = (v99 << 17) | (v98 >> 47);
        a3->f0x80_64 = v102;
        a3->f0x88_64 = v103;
        v104 = (v102 << 17) | (v103 >> 47);
        v105 = (v103 << 17) | (v102 >> 47);
        a3->f0x90_64 = v104;
        a3->f0x98_64 = v105;
        v106 = (v100 << 34) | (v101 >> 30);
        v107 = (v101 << 34) | (v100 >> 30);
        a3->f0xa0_64 = v106;
        a3->f0xa8_64 = v107;
        a3->f0xb0_64 = (v104 << 17) | (v105 >> 47);
        a3->f0xb8_64 = (v105 << 17) | (v104 >> 47);
        a3->f0xc0_64 = (v106 << 17) | (v107 >> 47);
        a3->f0xc8_64 = (v107 << 17) | (v106 >> 47);
        v83 = 3;
    }
    return v83;
}
