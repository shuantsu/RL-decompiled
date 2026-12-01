/* sub_1412aa4d0 @ 0x1412aa4d0
 * 719 bytes, 1 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aa4e6 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412aa4d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412aa4d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412aa4d0_0) == 40, "");

// 0x1412aa4d0 sub_1412aa4d0 (719 bytes)
// likely: that there is no result (heuristic)
void sub_1412aa4d0(struct s_1412aa4d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    __chkstk();
    v1 = (((((uint64_t)*(uint8_t *)(a2 + 6) << 8) | *(uint8_t *)(a2 + 5)) << 8) | *(uint8_t *)(a2 + 4)) << 6;
    v2 = v1 + 0x1000000;
    v3 = (((((uint64_t)*(uint8_t *)(a2 + 12) << 8) | *(uint8_t *)(a2 + 11)) << 8) | *(uint8_t *)(a2 + 10)) << 3;
    v4 = v3 + 0x1000000;
    v5 = ((((((uint64_t)*(uint8_t *)(a2 + 19) << 8) | *(uint8_t *)(a2 + 18)) << 8) | *(uint8_t *)(a2 + 17)) << 8) | *(uint8_t *)(a2 + 16);
    v6 = (((((uint64_t)*(uint8_t *)(a2 + 25) << 8) | *(uint8_t *)(a2 + 24)) << 8) | *(uint8_t *)(a2 + 23)) << 5;
    v7 = (((uint32_t)(((uint64_t)*(uint8_t *)(a2 + 31) << 16) | *(uint8_t *)(a2 + 29)) & 0x7fffff) | ((uint64_t)*(uint8_t *)(a2 + 30) << 8)) << 2;
    v8 = v7 + 0x1000000;
    v9 = (((((((uint64_t)*(uint8_t *)(a2 + 3) << 8) | *(uint8_t *)(a2 + 2)) << 8) | *(uint8_t *)(a2 + 1)) << 8) | *(uint8_t *)a2) + (v8 >> 25) * 19;
    v10 = ((((((uint64_t)*(uint8_t *)(a2 + 9) << 8) | *(uint8_t *)(a2 + 8)) << 8) | *(uint8_t *)(a2 + 7)) << 5) + (v2 >> 25);
    v11 = v5 + 0x1000000;
    v12 = v6 + 0x1000000;
    v13 = (v4 >> 25) + ((((((uint64_t)*(uint8_t *)(a2 + 15) << 8) | *(uint8_t *)(a2 + 14)) << 8) | *(uint8_t *)(a2 + 13)) << 2);
    v14 = v9 + 0x2000000;
    v15 = v13 + 0x2000000;
    v16 = ((((((uint64_t)*(uint8_t *)(a2 + 22) << 8) | *(uint8_t *)(a2 + 21)) << 8) | *(uint8_t *)(a2 + 20)) << 7) + (v11 >> 25);
    v17 = v10 + 0x2000000;
    v18 = v16 + 0x2000000;
    v19 = ((((((uint64_t)*(uint8_t *)(a2 + 28) << 8) | *(uint8_t *)(a2 + 27)) << 8) | *(uint8_t *)(a2 + 26)) << 4) + (v12 >> 25);
    v20 = v19 + 0x2000000;
    a1->f0x4_32 = (uint32_t)(v14 >> 26) - ((uint32_t)v2 & 0xfe000000) + (uint32_t)v1;
    a1->f0x0_32 = (uint32_t)v9 - ((uint32_t)v14 & 0xfc000000);
    a1->f0x8_32 = (uint32_t)v10 - ((uint32_t)v17 & 0xfc000000);
    a1->f0xc_32 = (uint32_t)(v17 >> 26) - ((uint32_t)v4 & 0xfe000000) + (uint32_t)v3;
    a1->f0x10_32 = (uint32_t)v13 - ((uint32_t)v15 & 0xfc000000);
    a1->f0x18_32 = (uint32_t)v16 - ((uint32_t)v18 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v15 >> 26) - ((uint32_t)v11 & 0xfe000000) + (uint32_t)v5;
    a1->f0x1c_32 = (uint32_t)(v18 >> 26) - ((uint32_t)v12 & 0xfe000000) + (uint32_t)v6;
    a1->f0x20_32 = (uint32_t)v19 - ((uint32_t)v20 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)(v20 >> 26) - ((uint32_t)v8 & 0xfe000000) + (uint32_t)v7;
    return;
}
