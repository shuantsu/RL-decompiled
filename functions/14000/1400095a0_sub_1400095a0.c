/* sub_1400095a0 @ 0x1400095a0
 * 497 bytes, 3 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400095a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400095a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400095a0_0) == 92, "");

// 0x1400095a0 sub_1400095a0 (497 bytes)
// likely: that there is no result (heuristic)
void sub_1400095a0(struct s_1400095a0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v7, *v10;
    uint64_t v5, v8, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v40, v42,
        v43, v45;
    uint8_t v6, v9, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v41, v44, v46,
        v48, v50;
    uint32_t v47, v49, v51;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x38_64;
    v6 = a1->f0x50_8;
    v7 = (void *)a1->f0x28_64;
    v8 = a1->f0x40_64;
    v9 = a1->f0x54_8;
    v10 = (void *)a1->f0x30_64;
    v11 = a1->f0x48_64;
    v12 = a1->f0x58_8;
    a1->f0x8_64 = a1->f0x8_64 - 16;
    do {
        v13 = *(uint8_t *)v3;
        v14 = v6 + *(uint8_t *)(v1 + v13);
        v15 = *(uint8_t *)(v3 + 1);
        v16 = v9 + *(uint8_t *)(v1 + v15);
        v17 = *(uint8_t *)(v3 + 2);
        v18 = v12 + *(uint8_t *)(v1 + v17);
        v19 = *(uint8_t *)(v3 + 3);
        v20 = v14 + *(uint8_t *)(v1 + v19);
        v21 = *(uint8_t *)(v3 + 4);
        v22 = v16 + *(uint8_t *)(v1 + v21);
        v23 = *(uint8_t *)(v3 + 5);
        v24 = v18 + *(uint8_t *)(v1 + v23);
        v25 = *(uint8_t *)(v3 + 6);
        v26 = v20 + *(uint8_t *)(v1 + v25);
        v27 = *(uint8_t *)(v3 + 7);
        v28 = v22 + *(uint8_t *)(v1 + v27);
        v29 = *(uint8_t *)(v3 + 8);
        v30 = v24 + *(uint8_t *)(v1 + v29);
        v31 = *(uint8_t *)(v3 + 9);
        v32 = v26 + *(uint8_t *)(v1 + v31);
        v33 = *(uint8_t *)(v3 + 10);
        v34 = v28 + *(uint8_t *)(v1 + v33);
        v35 = *(uint8_t *)(v3 + 11);
        v36 = v30 + *(uint8_t *)(v1 + v35);
        v37 = *(uint8_t *)(v3 + 12);
        v38 = v32 + *(uint8_t *)(v1 + v37);
        v39 = v5 | (*(uint64_u *)(v2 + (v13 << 3)) << (v6 & 0x3f)) | (*(uint64_u *)(v2 + (v19 << 3)) << (v14 & 0x3f)) | (*(uint64_u *)(v2 + (v25 << 3)) << (v20 & 0x3f)) | (*(uint64_u *)(v2 + (v31 << 3)) << (v26 & 0x3f)) | (*(uint64_u *)(v2 + (v37 << 3)) << (v32 & 0x3f));
        v40 = *(uint8_t *)(v3 + 13);
        v41 = v34 + *(uint8_t *)(v1 + v40);
        v42 = v8 | (*(uint64_u *)(v2 + (v15 << 3)) << (v9 & 0x3f)) | (*(uint64_u *)(v2 + (v21 << 3)) << (v16 & 0x3f)) | (*(uint64_u *)(v2 + (v27 << 3)) << (v22 & 0x3f)) | (*(uint64_u *)(v2 + (v33 << 3)) << (v28 & 0x3f)) | (*(uint64_u *)(v2 + (v40 << 3)) << (v34 & 0x3f));
        v43 = *(uint8_t *)(v3 + 14);
        v44 = v36 + *(uint8_t *)(v1 + v43);
        v45 = v11 | (*(uint64_u *)(v2 + (v17 << 3)) << (v12 & 0x3f)) | (*(uint64_u *)(v2 + (v23 << 3)) << (v18 & 0x3f)) | (*(uint64_u *)(v2 + (v29 << 3)) << (v24 & 0x3f)) | (*(uint64_u *)(v2 + (v35 << 3)) << (v30 & 0x3f)) | (*(uint64_u *)(v2 + (v43 << 3)) << (v36 & 0x3f));
        v3 = v3 + 15;
        *(uint64_u *)v4 = v39;
        v46 = v38 & 7;
        v47 = (uint32_t)v38 & 0xfffffff8;
        v5 = v39 >> ((uint8_t)v47 & 0x3f);
        v4 = v4 + (v47 >> 3);
        *(uint64_u *)(v7 - 8) = bswap64(v42);
        v48 = v41 & 7;
        v49 = (uint32_t)v41 & 0xfffffff8;
        v8 = v42 >> ((uint8_t)v49 & 0x3f);
        v7 = v7 - (v49 >> 3);
        *(uint64_u *)v10 = v45;
        v50 = v44 & 7;
        v51 = (uint32_t)v44 & 0xfffffff8;
        v11 = v45 >> ((uint8_t)v51 & 0x3f);
        v10 = v10 + (v51 >> 3);
        v6 = v46;
        v9 = v48;
        v12 = v50;
    } while ((uint64_t)v3 <= a1->f0x8_64);
    a1->f0x8_64 = a1->f0x8_64 + 16;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x20_64 = (uint64_t)v4;
    a1->f0x38_64 = v5;
    a1->f0x50_32 = v46;
    a1->f0x28_64 = (uint64_t)v7;
    a1->f0x40_64 = v8;
    a1->f0x54_32 = v48;
    a1->f0x30_64 = (uint64_t)v10;
    a1->f0x48_64 = v11;
    a1->f0x58_32 = v50;
    return;
}
