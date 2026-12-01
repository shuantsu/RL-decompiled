/* sub_1412f3f10 @ 0x1412f3f10
 * 439 bytes, 3 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f3f10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f3f10_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f3f10_1) == 56, "");

// 0x1412f3f10 sub_1412f3f10 (439 bytes)
// likely: that there is no result (heuristic)
void sub_1412f3f10(void *a1, struct s_1412f3f10_1 *a2)
{
    uint32_t v1, v2, v20;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19;
    void *v15, *v18;

    v1 = a2->f0x0_32;
    v2 = -(v1 & 1);
    v3 = ((uint64_t)v2 & 0xab5844f3) + v1;
    *(uint32_u *)a1 = v3;
    v4 = a2->f0x4_32 + (uint64_t)(v2 & 0x2378c292) + (v3 >> 32);
    *(uint32_u *)(a1 + 4) = v4;
    v5 = a2->f0x8_32 + ((uint64_t)v2 & 0x8dc58f55) + (v4 >> 32);
    *(uint32_u *)(a1 + 8) = v5;
    v6 = a2->f0xc_32 + (uint64_t)(v2 & 0x216cc272) + (v5 >> 32);
    *(uint32_u *)(a1 + 12) = v6;
    v7 = a2->f0x10_32 + ((uint64_t)v2 & 0xaed63690) + (v6 >> 32);
    *(uint32_u *)(a1 + 16) = v7;
    v8 = a2->f0x14_32 + ((uint64_t)v2 & 0xc44edb49) + (v7 >> 32);
    *(uint32_u *)(a1 + 20) = v8;
    v9 = a2->f0x18_32 + (uint64_t)(v2 & 0x7cca23e9) + (v8 >> 32);
    *(uint32_u *)(a1 + 24) = v9;
    v10 = (v9 >> 32) + (a2->f0x1c_32 + (uint64_t)v2);
    *(uint32_u *)(a1 + 28) = v10;
    v11 = (v10 >> 32) + (a2->f0x20_32 + (uint64_t)v2);
    *(uint32_u *)(a1 + 32) = v11;
    v12 = (v11 >> 32) + (a2->f0x24_32 + (uint64_t)v2);
    *(uint32_u *)(a1 + 36) = v12;
    v13 = (v12 >> 32) + (a2->f0x28_32 + (uint64_t)v2);
    *(uint32_u *)(a1 + 40) = v13;
    v14 = (v13 >> 32) + (a2->f0x2c_32 + (uint64_t)v2);
    *(uint32_u *)(a1 + 44) = v14;
    v15 = a1 + 48;
    v16 = (v14 >> 32) + (a2->f0x30_32 + (uint64_t)v2);
    *(uint32_u *)v15 = v16;
    v17 = a2->f0x34_32 + (uint64_t)(v2 & 0x3fffffff) + (v16 >> 32);
    v18 = a1 + 52;
    *(uint32_u *)v18 = v17;
    v19 = 3;
    do {
        *(uint128_u *)a1 = v_shl32x4(*(uint128_u *)(a1 + 4), 31) | v_lshr32x4(*(uint128_u *)a1, 1);
        a1 = a1 + 16;
        v19 = v19 - 1;
    } while (v19 != 0);
    v20 = *(uint32_u *)v18;
    *(uint32_u *)v15 = (v20 << 31) | (*(uint32_u *)v15 >> 1);
    *(uint32_u *)v18 = (uint32_t)(v17 >> 32 << 31) | (v20 >> 1);
    return;
}
