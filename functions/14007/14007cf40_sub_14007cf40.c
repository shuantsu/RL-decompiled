/* sub_14007cf40 @ 0x14007cf40
 * 485 bytes, 1 blocks, 137 instructions; found by CallTarget (High confidence); state ok
 * calls:
 *   0x14007cf50 sub_14007cec0
 *   0x14007d030 sub_14007cec0
 *   0x14007d0a9 sub_14007cec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007cf40()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdi, r11, r12, r13}; writes {rax, rbx, rbp, r14}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007cf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cf40_32) == 192, "");

// 0x14007cf40 sub_14007cf40 (485 bytes)
// likely: that there is no result (heuristic)
void sub_14007cf40(void)
{
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    struct s_14007cf40_32 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v10, v11, v12, v13, v14, v18, v19, v20, v21, v25;
    uint32_t v4, v5, v6, v7, v8, v9, v15, v16, v17, v22, v23, v24;

    sub_14007cec0(/*out rbp*/ &v1, /*out rbx*/ &v2, /*out r14*/ &v3);
    rdi->f0x30_32 = (uint32_t)v3 & 0x3ffffff;
    rdi->f0x34_32 = (uint32_t)r11 & 0x3ffffff;
    v4 = (uint32_t)(v3 >> 26) & 0x3ffffff;
    v5 = (uint32_t)(r11 >> 26) & 0x3ffffff;
    rdi->f0x40_32 = v4;
    rdi->f0x44_32 = v5;
    rdi->f0x50_32 = v4 * 5;
    rdi->f0x54_32 = v5 * 5;
    v6 = (uint32_t)((v2 << 12) | (v3 >> 52)) & 0x3ffffff;
    v7 = (uint32_t)((r12 << 12) | (r11 >> 52)) & 0x3ffffff;
    rdi->f0x60_32 = v6;
    rdi->f0x64_32 = v7;
    rdi->f0x70_32 = v6 * 5;
    rdi->f0x74_32 = v7 * 5;
    v8 = (uint32_t)(v2 >> 14) & 0x3ffffff;
    v9 = (uint32_t)(r12 >> 14) & 0x3ffffff;
    rdi->f0x80_32 = v8;
    rdi->f0x84_32 = v9;
    rdi->f0x90_32 = v8 * 5;
    rdi->f0x94_32 = v9 * 5;
    v10 = r12 >> 40;
    v11 = (v2 >> 40) | (v1 << 24);
    rdi->f0xa0_32 = v11;
    rdi->f0xa4_32 = v10;
    rdi->f0xb0_32 = v11 * 5;
    rdi->f0xb4_32 = v10 * 5;
    sub_14007cec0(/*out rbp*/ &v12, /*out rbx*/ &v13, /*out r14*/ &v14);
    rdi->f0x3c_32 = (uint32_t)v14 & 0x3ffffff;
    v15 = (uint32_t)(v14 >> 26) & 0x3ffffff;
    rdi->f0x4c_32 = v15;
    rdi->f0x5c_32 = v15 * 5;
    v16 = (uint32_t)((v13 << 12) | (v14 >> 52)) & 0x3ffffff;
    rdi->f0x6c_32 = v16;
    rdi->f0x7c_32 = v16 * 5;
    v17 = (uint32_t)(v13 >> 14) & 0x3ffffff;
    rdi->f0x8c_32 = v17;
    rdi->f0x9c_32 = v17 * 5;
    v18 = (v13 >> 40) | (v12 << 24);
    rdi->f0xac_32 = v18;
    rdi->f0xbc_32 = v18 * 5;
    sub_14007cec0(/*out rbp*/ &v19, /*out rbx*/ &v20, /*out r14*/ &v21);
    rdi->f0x38_32 = (uint32_t)v21 & 0x3ffffff;
    v22 = (uint32_t)(v21 >> 26) & 0x3ffffff;
    rdi->f0x48_32 = v22;
    rdi->f0x58_32 = v22 * 5;
    v23 = (uint32_t)((v20 << 12) | (v21 >> 52)) & 0x3ffffff;
    rdi->f0x68_32 = v23;
    rdi->f0x78_32 = v23 * 5;
    v24 = (uint32_t)(v20 >> 14) & 0x3ffffff;
    rdi->f0x88_32 = v24;
    rdi->f0x98_32 = v24 * 5;
    v25 = (v20 >> 40) | (v19 << 24);
    rdi->f0xa8_32 = v25;
    rdi->f0xb8_32 = v25 * 5;
    return;
}
