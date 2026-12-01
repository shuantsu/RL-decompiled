/* sub_1414666b0 @ 0x1414666b0
 * 262 bytes, 1 blocks, 83 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414666b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414665c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414666b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414666b0_0) == 40, "");

// 0x1414666b0 sub_1414666b0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_1414666b0(struct s_1414666b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = (a2 << 13) ^ a2;
    v2 = v1 ^ (v1 >> 17);
    v3 = v2 ^ (v2 << 5);
    a1->f0x0_32 = v3;
    v4 = v3 ^ (v3 << 13);
    v5 = v4 ^ (v4 >> 17);
    v6 = v5 ^ (v5 << 5);
    a1->f0x4_32 = v6;
    v7 = v6 ^ (v6 << 13);
    v8 = v7 ^ (v7 >> 17);
    v9 = v8 ^ (v8 << 5);
    a1->f0x8_32 = v9;
    v10 = v9 ^ (v9 << 13);
    v11 = v10 ^ (v10 >> 17);
    v12 = v11 ^ (v11 << 5);
    a1->f0xc_32 = v12;
    v13 = v12 ^ (v12 << 13);
    v14 = v13 ^ (v13 >> 17);
    v15 = v14 ^ (v14 << 5);
    a1->f0x10_32 = v15;
    v16 = v15 ^ (v15 << 13);
    v17 = v16 ^ (v16 >> 17);
    v18 = v17 ^ (v17 << 5);
    a1->f0x14_32 = v18;
    v19 = v18 ^ (v18 << 13);
    v20 = v19 ^ (v19 >> 17);
    v21 = v20 ^ (v20 << 5);
    a1->f0x18_32 = v21;
    v22 = v21 ^ (v21 << 13);
    v23 = v22 ^ (v22 >> 17);
    a1->f0x1c_32 = (v23 << 5) ^ v23;
    a1->f0x20_32 = 0x587c4;
    a1->f0x24_32 = 7;
    return;
}
