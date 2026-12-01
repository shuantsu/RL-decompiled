/* sub_14041aba0 @ 0x14041aba0
 * 814 bytes, 1 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041ae45 sub_1403a3420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14041aba0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041aba0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041aba0_0) == 44, "");

// 0x14041aba0 sub_14041aba0 (814 bytes)
// likely: the result (heuristic)
int32_t sub_14041aba0(struct s_14041aba0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;

    v1 = a1->f0x0_32;
    v2 = (v1 << 8) ^ (0x9e3779b9 - v1);
    v3 = -(v2 + v1) ^ (v2 >> 13);
    v4 = (v1 - v3 - v2) ^ (v3 >> 12);
    v5 = (v2 - v3 - v4) ^ (v4 << 16);
    v6 = (v3 - v5 - v4) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = a1->f0x8_32;
    v9 = (v5 - v7 - v6) ^ (v7 << 10);
    v10 = (v8 << 8) ^ (0x9e3779b9 - v8);
    v11 = -(v8 + v10) ^ (v10 >> 13);
    v12 = (v8 - v11 - v10) ^ (v11 >> 12);
    v13 = (v10 - v12 - v11) ^ (v12 << 16);
    v14 = (v11 - v13 - v12) ^ (v13 >> 5);
    v15 = (v12 - v14 - v13) ^ (v14 >> 3);
    v16 = a1->f0x10_32;
    v17 = (v13 - v15 - v14) ^ (v15 << 10);
    v18 = a1->f0x20_32;
    v19 = (v16 << 8) ^ (0x9e3779b9 - v16);
    v20 = -(v16 + v19) ^ (v19 >> 13);
    v21 = (v16 - v20 - v19) ^ (v20 >> 12);
    v22 = (v19 - v21 - v20) ^ (v21 << 16);
    v23 = (v20 - v22 - v21) ^ (v22 >> 5);
    v24 = (v21 - v23 - v22) ^ (v23 >> 3);
    v25 = a1->f0x18_32;
    v26 = (v22 - v24 - v23) ^ (v24 << 10);
    v27 = (v25 << 8) ^ (0x9e3779b9 - v25);
    v28 = -(v25 + v27) ^ (v27 >> 13);
    v29 = (v25 - v28 - v27) ^ (v28 >> 12);
    v30 = (v27 - v29 - v28) ^ (v29 << 16);
    v31 = (v28 - v30 - v29) ^ (v30 >> 5);
    v32 = (v29 - v31 - v30) ^ (v31 >> 3);
    v33 = (v30 - v32 - v31) ^ (v32 << 10);
    v34 = (v18 << 8) ^ (0x9e3779b9 - v18);
    v35 = a1->f0x28_32;
    v36 = -(v18 + v34) ^ (v34 >> 13);
    v37 = (v35 << 8) ^ (0x9e3779b9 - v35);
    v38 = (v18 - v36 - v34) ^ (v36 >> 12);
    v39 = (v34 - v38 - v36) ^ (v38 << 16);
    v40 = (v36 - v39 - v38) ^ (v39 >> 5);
    v41 = (v38 - v40 - v39) ^ (v40 >> 3);
    v42 = (v39 - v41 - v40) ^ (v41 << 10);
    v43 = -(v35 + v37) ^ (v37 >> 13);
    v44 = (v35 - v43 - v37) ^ (v43 >> 12);
    v45 = (v37 - v44 - v43) ^ (v44 << 16);
    v46 = (v43 - v45 - v44) ^ (v45 >> 5);
    v47 = (v44 - v46 - v45) ^ (v46 >> 3);
    v48 = (v45 - v47 - v46) ^ (v47 << 10);
    v49 = (v14 - v17 - v15) ^ ((uint32_t)sub_1403a3420((void *)a1 + 48, 16, 0) ^ ((v48 ^ v42 ^ v33 ^ v26 ^ v17 ^ v9) >> 15) ^ (v6 - v9 - v7) ^ (v46 - v48 - v47) ^ (v40 - v42 - v41) ^ (v31 - v33 - v32) ^ (v23 - v26 - v24));
    return v49;
}
