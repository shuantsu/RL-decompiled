/* sub_14000f260 @ 0x14000f260
 * 702 bytes, 1 blocks, 191 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14000f260(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14000f260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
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
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f260_1) == 288, "");

struct s_14000f260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f260_0) == 128, "");

// 0x14000f260 sub_14000f260 (702 bytes)
// likely: the result (heuristic)
uint64_t sub_14000f260(struct s_14000f260_0 *a1, struct s_14000f260_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;

    v1 = a2->f0x10_64;
    v2 = v1 << 58;
    v3 = a2->f0x0_64 + (a2->f0x8_64 << 29);
    a1->f0x0_64 = v3 + v2;
    v4 = a2->f0x20_64;
    v5 = v4 << 52;
    v6 = (v1 >> 6) + add_carry_u64(v3, v2) + (a2->f0x18_64 << 23);
    a1->f0x8_64 = v6 + v5;
    v7 = a2->f0x30_64;
    v8 = v7 << 46;
    v9 = (v4 >> 12) + add_carry_u64(v6, v5) + (a2->f0x28_64 << 17);
    a1->f0x10_64 = v9 + v8;
    v10 = a2->f0x40_64;
    v11 = v10 << 40;
    v12 = (v7 >> 18) + add_carry_u64(v9, v8) + (a2->f0x38_64 << 11);
    a1->f0x18_64 = v12 + v11;
    v13 = a2->f0x58_64;
    v14 = v13 << 63;
    v15 = (v10 >> 24) + add_carry_u64(v12, v11) + (a2->f0x48_64 << 5) + (a2->f0x50_64 << 34);
    a1->f0x20_64 = v15 + v14;
    v16 = a2->f0x68_64;
    v17 = v16 << 57;
    v18 = (v13 >> 1) + add_carry_u64(v15, v14) + (a2->f0x60_64 << 28);
    a1->f0x28_64 = v18 + v17;
    v19 = a2->f0x78_64;
    v20 = v19 << 51;
    v21 = (v16 >> 7) + add_carry_u64(v18, v17) + (a2->f0x70_64 << 22);
    a1->f0x30_64 = v21 + v20;
    v22 = a2->f0x88_64;
    v23 = v22 << 45;
    v24 = (v19 >> 13) + add_carry_u64(v21, v20) + (a2->f0x80_64 << 16);
    a1->f0x38_64 = v24 + v23;
    v25 = a2->f0x98_64;
    v26 = v25 << 39;
    v27 = (v22 >> 19) + add_carry_u64(v24, v23) + (a2->f0x90_64 << 10);
    a1->f0x40_64 = v27 + v26;
    v28 = a2->f0xb0_64;
    v29 = v28 << 62;
    v30 = (v25 >> 25) + add_carry_u64(v27, v26) + (a2->f0xa0_64 << 4) + (a2->f0xa8_64 << 33);
    a1->f0x48_64 = v30 + v29;
    v31 = a2->f0xc0_64;
    v32 = v31 << 56;
    v33 = (v28 >> 2) + add_carry_u64(v30, v29) + (a2->f0xb8_64 << 27);
    a1->f0x50_64 = v33 + v32;
    v34 = a2->f0xd0_64;
    v35 = v34 << 50;
    v36 = (v31 >> 8) + add_carry_u64(v33, v32) + (a2->f0xc8_64 << 21);
    a1->f0x58_64 = v36 + v35;
    v37 = a2->f0xe0_64;
    v38 = v37 << 44;
    v39 = (v34 >> 14) + add_carry_u64(v36, v35) + (a2->f0xd8_64 << 15);
    a1->f0x60_64 = v39 + v38;
    v40 = a2->f0xf0_64;
    v41 = v40 << 38;
    v42 = (v37 >> 20) + add_carry_u64(v39, v38) + (a2->f0xe8_64 << 9);
    a1->f0x68_64 = v42 + v41;
    v43 = a2->f0x108_64;
    v44 = v43 << 61;
    v45 = (v40 >> 26) + add_carry_u64(v42, v41) + (a2->f0xf8_64 << 3) + (a2->f0x100_64 << 32);
    a1->f0x70_64 = v45 + v44;
    v46 = a2->f0x118_64;
    v47 = v46 << 55;
    v48 = (v43 >> 3) + add_carry_u64(v45, v44) + (a2->f0x110_64 << 26);
    a1->f0x78_64 = v48 + v47;
    return (v46 >> 9) + add_carry_u64(v48, v47);
}
