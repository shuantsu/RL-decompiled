/* sub_140451380 @ 0x140451380
 * 254 bytes, 1 blocks, 87 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140451380(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140451380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140451380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451380_0) == 20, "");

// 0x140451380 sub_140451380 (254 bytes)
// likely: the result (heuristic)
int32_t sub_140451380(struct s_140451380_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x10_32;
    v2 = (0x9e3779b9 - v1) ^ (v1 << 8);
    v3 = -(v2 + v1) ^ (v2 >> 13);
    v4 = (v1 - v3 - v2) ^ (v3 >> 12);
    v5 = (v2 - v4 - v3) ^ (v4 << 16);
    v6 = (v3 - v4 - v5) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = (v5 - v7 - v6) ^ (v7 << 10);
    v9 = (v6 - v8 - v7) ^ (v8 >> 15);
    v10 = (a1->f0x8_32 - v9) ^ (v9 >> 13);
    v11 = (0x9e3779b9 - v10 - v9) ^ (v10 << 8);
    v12 = (v9 - v11 - v10) ^ (v11 >> 13);
    v13 = (v10 - v12 - v11) ^ (v12 >> 12);
    v14 = (v11 - v13 - v12) ^ (v13 << 16);
    v15 = (v12 - v14 - v13) ^ (v14 >> 5);
    v16 = (v13 - v15 - v14) ^ (v15 >> 3);
    v17 = (v14 - v16 - v15) ^ (v16 << 10);
    return (v15 - v17 - v16) ^ (v17 >> 15);
}
