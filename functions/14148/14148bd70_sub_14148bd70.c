/* sub_14148bd70 @ 0x14148bd70
 * 370 bytes, 5 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148be1e sub_14148ba30
 *   0x14148be68 sub_14148ba30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148bd70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457040_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14148bd70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[7];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[8];
            uint64_t f0xb0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bd70_0) == 184, "");

struct s_14148bd70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bd70_2) == 12, "");

// 0x14148bd70 sub_14148bd70 (370 bytes)
// likely: that there is no result (heuristic)
void sub_14148bd70(struct s_14148bd70_0 *a1, uint32_t a2, struct s_14148bd70_2 *a3)
{
    void *v1, *v4, *v6;
    uint64_t v2, v5, v10, v11, v12, v13, v14;
    uint128_t v3;
    uint32_t v7, v8, v9;
    uint8_t local_68[16];
    uint8_t local_48[16];

    v1 = (void *)a1 + 144;
    v2 = (uint64_t)(uint8_t)a2 * 28 + *(uint64_u *)(a1->f0xb0_64 + ((uint64_t)a2 >> 8 << 3));
    v3 = *(uint128_u *)v2;
    v4 = (void *)(v2 + 16);
    v5 = *(uint64_u *)v4;
    *(uint128_u *)local_68 = v3;
    v6 = (void *)(v2 + 24);
    v7 = *(uint32_u *)v6;
    *(uint128_u *)local_48 = v3;
    v8 = a3->f0x4_32;
    v9 = a3->f0x0_32;
    v10 = a1->f0x98_64;
    *(uint32_u *)&local_68[8] = *(uint32_u *)&local_68[8] - v9;
    v11 = v10 >> 8;
    *(uint32_u *)&local_68[12] = v8;
    *(uint32_u *)local_68 = (uint32_t)v3 + v9;
    *(uint32_u *)&local_48[4] = (uint32_t)(v3 >> 32) + v8;
    *(uint32_u *)&local_48[12] = (uint32_t)(*(uint64_u *)&local_48[8] >> 32) - v8;
    if (v11 >= a1->f0xa0_64) {
        sub_14148ba30(v1, v11);
    }
    v12 = *(uint64_u *)(a1->f0xb0_64 + (v11 << 3)) + (uint64_t)a1->f0x98_8 * 28;
    *(uint128_u *)v12 = *(uint128_u *)local_68;
    *(uint64_u *)(v12 + 16) = v5;
    *(uint32_u *)(v12 + 24) = v7;
    a1->f0x98_64 = a1->f0x98_64 + 1;
    v13 = a1->f0x98_64 >> 8;
    if (v13 >= a1->f0xa0_64) {
        sub_14148ba30(v1, v13);
    }
    v14 = *(uint64_u *)(a1->f0xb0_64 + (v13 << 3)) + (uint64_t)a1->f0x98_8 * 28;
    *(uint128_u *)v14 = *(uint128_u *)local_48;
    *(uint64_u *)(v14 + 16) = v5;
    *(uint32_u *)(v14 + 24) = v7;
    a1->f0x98_64 = a1->f0x98_64 + 1;
    *(uint32_u *)(v2 + 8) = a3->f0x0_32;
    *(uint32_u *)(v2 + 12) = a3->f0x4_32;
    *(uint32_u *)v4 = a3->f0x8_32;
    *(uint32_u *)(v2 + 20) = a1->f0x98_32 - 2;
    *(uint32_u *)v6 = a1->f0x98_32 - 1;
    return;
}
