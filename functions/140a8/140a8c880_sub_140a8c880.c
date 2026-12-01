/* sub_140a8c880 @ 0x140a8c880
 * 378 bytes, 32 blocks, 103 instructions; found by CallTarget (High confidence); state ok
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a8c880(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8c880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c880_1) == 92, "");

struct s_140a8c880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c880_0) == 92, "");

// 0x140a8c880 sub_140a8c880 (378 bytes)
// likely: the result (heuristic)
int32_t sub_140a8c880(struct s_140a8c880_0 *a1, struct s_140a8c880_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = a2->f0x30_64;
    v2 = a1->f0x30_64;
    if (v2 < v1) {
        return 0xffffffff;
    }
    if (v2 > v1) {
        return 1;
    }
    v3 = a2->f0x40_64;
    v4 = a1->f0x40_64;
    if (v4 < v3) {
        return 0xffffffff;
    }
    if (v4 > v3) {
        return 1;
    }
    v5 = a2->f0x48_64;
    v6 = a1->f0x48_64;
    if (v6 < v5) {
        return 0xffffffff;
    }
    if (v6 > v5) {
        return 1;
    }
    v7 = a2->f0x38_64;
    v8 = a1->f0x38_64;
    if (v8 < v7) {
        return 0xffffffff;
    }
    if (v8 > v7) {
        return 1;
    }
    v9 = a2->f0x8_64;
    v10 = a1->f0x8_64;
    if (v10 < v9) {
        return 0xffffffff;
    }
    if (v10 > v9) {
        return 1;
    }
    v11 = a2->f0x10_64;
    v12 = a1->f0x10_64;
    if (v12 < v11) {
        return 0xffffffff;
    }
    if (v12 > v11) {
        return 1;
    }
    v13 = a2->f0x50_64;
    v14 = a1->f0x50_64;
    if (v14 < v13) {
        return 0xffffffff;
    }
    if (v14 > v13) {
        return 1;
    }
    v15 = a2->f0x58_32;
    v16 = a1->f0x58_32;
    v17 = v15 & 1;
    v18 = v16 & 1;
    if (v18 < v17) {
        return 0xffffffff;
    }
    if (v18 > v17) {
        return 1;
    }
    v19 = (v15 >> 1) & 1;
    v20 = (v16 >> 1) & 1;
    if (v20 < v19) {
        return 0xffffffff;
    }
    if (v20 > v19) {
        return 1;
    }
    v21 = (v15 >> 2) & 1;
    v22 = (v16 >> 2) & 1;
    if (v22 < v21) {
        return 0xffffffff;
    }
    if (v22 > v21) {
        return 1;
    }
    v23 = (v15 >> 3) & 1;
    v24 = (v16 >> 3) & 1;
    if (v24 < v23) {
        return 0xffffffff;
    }
    if (v24 > v23) {
        return 1;
    }
    v25 = (v15 >> 4) & 1;
    v26 = (v16 >> 4) & 1;
    if (v26 < v25) {
        return 0xffffffff;
    }
    if (v26 > v25) {
        return 1;
    }
    v27 = a2->f0x20_32 & 1;
    v28 = a1->f0x20_32 & 1;
    if (v28 < v27) {
        return 0xffffffff;
    }
    if (v28 > v27) {
        return 1;
    }
    v29 = (v15 >> 5) & 1;
    v30 = (v16 >> 5) & 1;
    if (v30 < v29) {
        return 0xffffffff;
    }
    if (v30 <= v29) {
        v31 = (v15 >> 6) & 1;
        v32 = (v16 >> 6) & 1;
        if (v32 < v31) {
            return 0xffffffff;
        }
        return v32 > v31;
    }
    return 1;
}
