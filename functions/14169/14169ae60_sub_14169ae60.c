/* sub_14169ae60 @ 0x14169ae60
 * 206 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14169ae60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169ae60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae60_0) == 408, "");

struct s_14169ae60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae60_3) == 16, "");

struct s_14169ae60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14169ae60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae60_1) == 96, "");

struct s_14169ae60_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae60_2) == 20, "");

struct s_14169ae60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae60_32) == 40, "");

// 0x14169ae60 sub_14169ae60 (206 bytes)
// likely: that there is no result (heuristic)
void sub_14169ae60(struct s_14169ae60_0 *a1, struct s_14169ae60_1 *a2, struct s_14169ae60_2 *a3, struct s_14169ae60_3 *a4, uint32_t a5)
{
    void *v1;
    struct s_14169ae60_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11;
    uint64_t v9, v12, v13;

    v1 = (void *)a1->f0x190_64;
    v2 = (struct s_14169ae60_32 *)a2->f0x58_64;
    v3 = (int16_t)a3->f0x10_16 * v2->f0x20_32;
    v4 = (int16_t)a3->f0x2_16 * v2->f0x4_32;
    v5 = (int16_t)a3->f0x0_16 * v2->f0x0_32 + 4;
    v6 = v3 + v5;
    v7 = v5 - v3;
    v8 = (int16_t)a3->f0x12_16 * v2->f0x24_32;
    v9 = a5;
    v10 = v8 + v4;
    v11 = v4 - v8;
    v12 = a4->f0x0_64 + v9;
    *(uint8_t *)v12 = *(uint8_t *)(v1 + ((uint32_t)((uint64_t)(v10 + v6) >> 3) & 0x3ff) + 128);
    *(uint8_t *)(v12 + 1) = *(uint8_t *)(v1 + ((uint32_t)((uint64_t)(v6 - v10) >> 3) & 0x3ff) + 128);
    v13 = a4->f0x8_64 + v9;
    *(uint8_t *)v13 = *(uint8_t *)(v1 + ((uint32_t)((uint64_t)(v11 + v7) >> 3) & 0x3ff) + 128);
    *(uint8_t *)(v13 + 1) = *(uint8_t *)(v1 + ((uint32_t)((uint64_t)(v7 - v11) >> 3) & 0x3ff) + 128);
    return;
}
