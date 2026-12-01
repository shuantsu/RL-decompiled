/* sub_140912c10 @ 0x140912c10
 * 514 bytes, 18 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140912c10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140912c10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140912c10_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140912c10_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912c10_1) == 40, "");

struct s_140912c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912c10_0) == 116, "");

struct s_140912c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912c10_32) == 100, "");

struct s_140912c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912c10_33) == 33, "");

// 0x140912c10 sub_140912c10 (514 bytes)
// likely: that there is no result (heuristic)
void sub_140912c10(struct s_140912c10_0 *a1, struct s_140912c10_1 *a2)
{
    struct s_140912c10_32 *v1, *v3, *v6, *v8, *v12, *v14;
    uint128_t v2, v7, v9, v10, v11;
    struct s_140912c10_33 *v4;
    uint64_t v5, v17, v18, v20;
    uint32_t v13, v15, v16, v19;
    void *v21;
    uint8_t local_18[16];

    v1 = (struct s_140912c10_32 *)a2->f0x0_64;
    *(ptr_u *)local_18 = v1;
    *(uint8_t *)&local_18[8] = 0;
    *(uint8_t *)&local_18[10] = 5;
    *(uint8_t *)&local_18[9] = v1->f0x58_8;
    *(uint32_u *)&local_18[12] = 0;
    v2 = *(uint128_u *)local_18;
    *(uint8_t *)&local_18[8] = 4;
    *(uint8_t *)&local_18[10] = 5;
    *(uint128_u *)((void *)a1 + 16) = v2;
    v3 = (struct s_140912c10_32 *)a2->f0x0_64;
    *(ptr_u *)local_18 = v3;
    *(uint32_u *)&local_18[12] = 0;
    *(uint8_t *)&local_18[9] = v3->f0x58_8;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)local_18;
    v4 = (struct s_140912c10_33 *)a2->f0x18_64;
    if (v4 == NULL || (v4->f0x20_8 & 1) == 0) {
        v5 = a2->f0x20_64;
        *(uint8_t *)&local_18[10] = 6;
        *(uint32_u *)&local_18[12] = 0;
        if (v5 == 0) {
            v6 = (struct s_140912c10_32 *)a2->f0x0_64;
            *(ptr_u *)local_18 = v6;
            *(uint8_t *)&local_18[8] = 8;
            *(uint8_t *)&local_18[9] = v6->f0x58_8;
            v7 = *(uint128_u *)local_18;
            *(uint8_t *)&local_18[8] = 12;
            *(uint128_u *)((void *)a1 + 136) = v7;
            v8 = (struct s_140912c10_32 *)a2->f0x0_64;
            *(ptr_u *)local_18 = v8;
            *(uint8_t *)&local_18[9] = v8->f0x58_8;
        } else {
            *(uint64_u *)local_18 = v5;
            *(uint16_u *)&local_18[8] = 2052;
            v9 = *(uint128_u *)local_18;
            *(uint16_u *)&local_18[8] = 2048;
            *(uint128_u *)((void *)a1 + 136) = v9;
            *(uint64_u *)local_18 = a2->f0x20_64;
        }
    } else {
        *(ptr_u *)local_18 = v4;
        *(uint16_u *)&local_18[8] = 2052;
        *(uint8_t *)&local_18[10] = 6;
        *(uint32_u *)&local_18[12] = 0;
        v10 = *(uint128_u *)local_18;
        *(uint16_u *)&local_18[8] = 2048;
        *(uint128_u *)((void *)a1 + 136) = v10;
        *(uint64_u *)local_18 = a2->f0x18_64;
    }
    *(uint8_t *)&local_18[10] = 7;
    *(uint32_u *)&local_18[12] = 0;
    v11 = *(uint128_u *)local_18;
    *(uint8_t *)&local_18[8] = 16;
    *(uint8_t *)&local_18[10] = 3;
    *(uint128_u *)((void *)a1 + 152) = v11;
    v12 = (struct s_140912c10_32 *)a2->f0x0_64;
    *(ptr_u *)local_18 = v12;
    *(uint32_u *)&local_18[12] = 0;
    v13 = v12->f0x34_32;
    *(uint8_t *)&local_18[9] = v12->f0x58_8;
    *(uint128_u *)a1 = *(uint128_u *)local_18;
    v14 = (struct s_140912c10_32 *)a2->f0x0_64;
    if (v13 != 0) {
        if (v14->f0x60_32 != 0) {
            v15 = 0;
            do {
                *(ptr_u *)local_18 = v14;
                v16 = v15 + 1;
                *(uint8_t *)&local_18[10] = 2;
                *(uint8_t *)&local_18[8] = ((uint8_t)v15 << 3) + 28;
                *(uint8_t *)&local_18[9] = v14->f0x58_8;
                v17 = a1->f0x70_32;
                *(uint32_u *)&local_18[12] = 0;
                *(uint128_u *)((void *)a1 + (v17 << 4) + 48) = *(uint128_u *)local_18;
                a1->f0x70_32 = a1->f0x70_32 + 1;
                v14 = (struct s_140912c10_32 *)a2->f0x0_64;
                v15 = v16;
            } while (v15 < v14->f0x60_32);
        }
    } else if (v14->f0x60_32 != 0) {
        v18 = 0;
        do {
            *(ptr_u *)local_18 = v14;
            v19 = (uint32_t)v18 + 1;
            *(uint8_t *)&local_18[8] = (uint8_t)(v18 + 7) << 2;
            *(uint8_t *)&local_18[9] = v14->f0x58_8;
            v20 = a1->f0x70_32;
            *(uint8_t *)&local_18[10] = 11;
            *(uint32_u *)&local_18[12] = 0;
            *(uint128_u *)((void *)a1 + (v20 << 4) + 48) = *(uint128_u *)local_18;
            a1->f0x70_32 = a1->f0x70_32 + 1;
            v14 = (struct s_140912c10_32 *)a2->f0x0_64;
            v18 = v19;
        } while (v19 < v14->f0x60_32);
    }
    v21 = (void *)a2->f0x8_64;
    if (v21 != NULL && (*(uint8_t *)(v21 + 32) & 1) != 0) {
        *(ptr_u *)local_18 = v21;
        *(uint8_t *)&local_18[9] = *(uint8_t *)(v21 + 64);
        *(uint8_t *)&local_18[8] = 0;
        *(uint8_t *)&local_18[10] = 8;
        *(uint32_u *)&local_18[12] = 0;
        *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)local_18;
    }
    return;
}
