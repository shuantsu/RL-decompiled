/* sub_1412ac100 @ 0x1412ac100
 * 691 bytes, 1 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ac116 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ac100(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ac100_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412ac100_1) == 40, "");

// 0x1412ac100 sub_1412ac100 (691 bytes)
// likely: the result (heuristic)
int32_t sub_1412ac100(void *a1, struct s_1412ac100_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v21, v22;
    int32_t v12, v13, v14, v15, v16, v17, v18, v19, v20;

    __chkstk();
    v1 = a2->f0x24_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    v6 = a2->f0x10_32;
    v7 = a2->f0x14_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x1c_32;
    v10 = a2->f0x20_32;
    v11 = (int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1 * 19 + 0x1000000) >> 25) + v2) >> 26) + v3) >> 25) + v4) >> 26) + v5) >> 25) + v6) >> 26;
    v12 = v2 + ((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11 + v7) >> 25) + v8) >> 26) + v9) >> 25) + v10) >> 26) + v1) >> 25) * 19;
    v13 = v3 + (v12 >> 26);
    v14 = v4 + (v13 >> 25);
    v15 = v5 + (v14 >> 26);
    v16 = v6 + (v15 >> 25);
    v17 = v7 + (v16 >> 26);
    v18 = v8 + (v17 >> 25);
    v19 = v9 + (v18 >> 26);
    v20 = v10 + (v19 >> 25);
    v21 = (v20 >> 26) + v1;
    v22 = v21 & 0x1ffffff;
    *(uint8_t *)a1 = v12;
    *(uint8_t *)(a1 + 1) = (uint8_t)((uint32_t)v12 >> 8);
    *(uint8_t *)(a1 + 2) = (uint8_t)((uint32_t)v12 >> 16);
    *(uint8_t *)(a1 + 4) = (uint8_t)((uint32_t)v13 >> 6);
    *(uint8_t *)(a1 + 3) = (uint8_t)(((uint32_t)v12 & 0x3ffffff) >> 24) | ((uint8_t)v13 << 2);
    *(uint8_t *)(a1 + 7) = (uint8_t)((uint32_t)v14 >> 5);
    *(uint8_t *)(a1 + 10) = (uint8_t)((uint32_t)v15 >> 3);
    *(uint8_t *)(a1 + 5) = (uint8_t)((uint32_t)v13 >> 14);
    *(uint8_t *)(a1 + 13) = (uint8_t)((uint32_t)v16 >> 2);
    *(uint8_t *)(a1 + 14) = (uint8_t)((uint32_t)v16 >> 10);
    *(uint8_t *)(a1 + 15) = (uint8_t)((uint32_t)v16 >> 18);
    *(uint8_t *)(a1 + 16) = v17;
    *(uint8_t *)(a1 + 17) = (uint8_t)((uint32_t)v17 >> 8);
    *(uint8_t *)(a1 + 18) = (uint8_t)((uint32_t)v17 >> 16);
    *(uint8_t *)(a1 + 6) = (uint8_t)(((uint32_t)v13 & 0x1ffffff) >> 22) | ((uint8_t)v14 << 3);
    *(uint8_t *)(a1 + 8) = (uint8_t)((uint32_t)v14 >> 13);
    *(uint8_t *)(a1 + 9) = (uint8_t)(((uint32_t)v14 & 0x3ffffff) >> 21) | ((uint8_t)v15 << 5);
    *(uint8_t *)(a1 + 20) = (uint8_t)((uint32_t)v18 >> 7);
    *(uint8_t *)(a1 + 11) = (uint8_t)((uint32_t)v15 >> 11);
    *(uint8_t *)(a1 + 12) = (uint8_t)(((uint32_t)v15 & 0x1ffffff) >> 19) | ((uint8_t)v16 << 6);
    *(uint8_t *)(a1 + 19) = (uint8_t)(((uint32_t)v17 & 0x1ffffff) >> 24) | ((uint8_t)v18 << 1);
    *(uint8_t *)(a1 + 21) = (uint8_t)((uint32_t)v18 >> 15);
    *(uint8_t *)(a1 + 24) = (uint8_t)((uint32_t)v19 >> 13);
    *(uint8_t *)(a1 + 22) = (uint8_t)(((uint32_t)v18 & 0x3ffffff) >> 23) | ((uint8_t)v19 << 3);
    *(uint8_t *)(a1 + 23) = (uint8_t)((uint32_t)v19 >> 5);
    *(uint8_t *)(a1 + 25) = (uint8_t)(((uint32_t)v19 & 0x1ffffff) >> 21) | ((uint8_t)v20 << 4);
    *(uint8_t *)(a1 + 27) = (uint8_t)((uint32_t)v20 >> 12);
    *(uint8_t *)(a1 + 26) = (uint8_t)((uint32_t)v20 >> 4);
    *(uint8_t *)(a1 + 28) = (uint8_t)(((uint32_t)v20 & 0x3ffffff) >> 20) | ((uint8_t)v21 << 6);
    *(uint8_t *)(a1 + 29) = (uint8_t)(v21 >> 2);
    *(uint8_t *)(a1 + 31) = (uint8_t)(v22 >> 18);
    *(uint8_t *)(a1 + 30) = (uint8_t)(v21 >> 10);
    return v22 >> 10;
}
