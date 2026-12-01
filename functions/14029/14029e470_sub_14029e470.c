/* sub_14029e470 @ 0x14029e470
 * 1170 bytes, 35 blocks, 252 instructions; found by CallTarget (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14029e470(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029e470_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[14348];
    uint32_t f0x3860_32;
    uint8_t _pad_0x3864[20];
    uint64_t f0x3878_64; /* struct s_14029e470_32 * */
    uint32_t f0x3880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029e470_0) == 14468, "");

struct s_14029e470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14029e470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029e470_32) == 80, "");

// 0x14029e470 sub_14029e470 (1170 bytes)
// likely: that there is no result (heuristic)
void sub_14029e470(struct s_14029e470_0 *a1)
{
    uint32_t v1, v34;
    struct s_14029e470_32 *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;

    a1->f0x0_32 = 9;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x3860_32 = 0;
    v1 = 0;
    do {
        v2 = (void *)a1 + ((uint64_t)(127 - v1) * 96 + 2144);
        v2->f0x48_64 = 0;
        *(uint64_u *)((void *)v2 + 80) = a1->f0x3878_64;
        v3 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v3 != NULL) {
            v3->f0x48_64 = (uint64_t)v2;
        }
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        a1->f0x3878_64 = (uint64_t)v2;
        v4 = (void *)a1 + ((uint64_t)(126 - v1) * 96 + 2144);
        v4->f0x48_64 = 0;
        *(uint64_u *)((void *)v4 + 80) = a1->f0x3878_64;
        v5 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v5 != NULL) {
            v5->f0x48_64 = (uint64_t)v4;
        }
        a1->f0x3878_64 = (uint64_t)v4;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v6 = (void *)a1 + ((uint64_t)(125 - v1) * 96 + 2144);
        v6->f0x48_64 = 0;
        *(uint64_u *)((void *)v6 + 80) = a1->f0x3878_64;
        v7 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v7 != NULL) {
            v7->f0x48_64 = (uint64_t)v6;
        }
        a1->f0x3878_64 = (uint64_t)v6;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v8 = (void *)a1 + ((uint64_t)(124 - v1) * 96 + 2144);
        v8->f0x48_64 = 0;
        *(uint64_u *)((void *)v8 + 80) = a1->f0x3878_64;
        v9 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v9 != NULL) {
            v9->f0x48_64 = (uint64_t)v8;
        }
        a1->f0x3878_64 = (uint64_t)v8;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v10 = (void *)a1 + ((uint64_t)(123 - v1) * 96 + 2144);
        v10->f0x48_64 = 0;
        *(uint64_u *)((void *)v10 + 80) = a1->f0x3878_64;
        v11 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v11 != NULL) {
            v11->f0x48_64 = (uint64_t)v10;
        }
        a1->f0x3878_64 = (uint64_t)v10;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v12 = (void *)a1 + ((uint64_t)(122 - v1) * 96 + 2144);
        v12->f0x48_64 = 0;
        *(uint64_u *)((void *)v12 + 80) = a1->f0x3878_64;
        v13 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v13 != NULL) {
            v13->f0x48_64 = (uint64_t)v12;
        }
        a1->f0x3878_64 = (uint64_t)v12;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v14 = (void *)a1 + ((uint64_t)(121 - v1) * 96 + 2144);
        v14->f0x48_64 = 0;
        *(uint64_u *)((void *)v14 + 80) = a1->f0x3878_64;
        v15 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v15 != NULL) {
            v15->f0x48_64 = (uint64_t)v14;
        }
        a1->f0x3878_64 = (uint64_t)v14;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v16 = (void *)a1 + ((uint64_t)(120 - v1) * 96 + 2144);
        v16->f0x48_64 = 0;
        *(uint64_u *)((void *)v16 + 80) = a1->f0x3878_64;
        v17 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v17 != NULL) {
            v17->f0x48_64 = (uint64_t)v16;
        }
        a1->f0x3878_64 = (uint64_t)v16;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v18 = (void *)a1 + ((uint64_t)(119 - v1) * 96 + 2144);
        v18->f0x48_64 = 0;
        *(uint64_u *)((void *)v18 + 80) = a1->f0x3878_64;
        v19 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v19 != NULL) {
            v19->f0x48_64 = (uint64_t)v18;
        }
        a1->f0x3878_64 = (uint64_t)v18;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v20 = (void *)a1 + ((uint64_t)(118 - v1) * 96 + 2144);
        v20->f0x48_64 = 0;
        *(uint64_u *)((void *)v20 + 80) = a1->f0x3878_64;
        v21 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v21 != NULL) {
            v21->f0x48_64 = (uint64_t)v20;
        }
        a1->f0x3878_64 = (uint64_t)v20;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v22 = (void *)a1 + ((uint64_t)(117 - v1) * 96 + 2144);
        v22->f0x48_64 = 0;
        *(uint64_u *)((void *)v22 + 80) = a1->f0x3878_64;
        v23 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v23 != NULL) {
            v23->f0x48_64 = (uint64_t)v22;
        }
        a1->f0x3878_64 = (uint64_t)v22;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v24 = (void *)a1 + ((uint64_t)(116 - v1) * 96 + 2144);
        v24->f0x48_64 = 0;
        *(uint64_u *)((void *)v24 + 80) = a1->f0x3878_64;
        v25 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v25 != NULL) {
            v25->f0x48_64 = (uint64_t)v24;
        }
        a1->f0x3878_64 = (uint64_t)v24;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v26 = (void *)a1 + ((uint64_t)(115 - v1) * 96 + 2144);
        v26->f0x48_64 = 0;
        *(uint64_u *)((void *)v26 + 80) = a1->f0x3878_64;
        v27 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v27 != NULL) {
            v27->f0x48_64 = (uint64_t)v26;
        }
        a1->f0x3878_64 = (uint64_t)v26;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v28 = (void *)a1 + ((uint64_t)(114 - v1) * 96 + 2144);
        v28->f0x48_64 = 0;
        *(uint64_u *)((void *)v28 + 80) = a1->f0x3878_64;
        v29 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v29 != NULL) {
            v29->f0x48_64 = (uint64_t)v28;
        }
        a1->f0x3878_64 = (uint64_t)v28;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v30 = (void *)a1 + ((uint64_t)(113 - v1) * 96 + 2144);
        v30->f0x48_64 = 0;
        *(uint64_u *)((void *)v30 + 80) = a1->f0x3878_64;
        v31 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v31 != NULL) {
            v31->f0x48_64 = (uint64_t)v30;
        }
        a1->f0x3878_64 = (uint64_t)v30;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v32 = (void *)a1 + ((uint64_t)(112 - v1) * 96 + 2144);
        v32->f0x48_64 = 0;
        *(uint64_u *)((void *)v32 + 80) = a1->f0x3878_64;
        v33 = (struct s_14029e470_32 *)a1->f0x3878_64;
        if (v33 != NULL) {
            v33->f0x48_64 = (uint64_t)v32;
        }
        a1->f0x3878_64 = (uint64_t)v32;
        v34 = v1 + 16;
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        v1 = v34;
    } while (v1 < 128);
    return;
}
