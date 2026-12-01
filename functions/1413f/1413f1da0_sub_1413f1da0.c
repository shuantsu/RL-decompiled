/* sub_1413f1da0 @ 0x1413f1da0
 * 431 bytes, 25 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1df5 sub_1413f0bc0
 *   0x1413f1ee7 sub_1413f0bc0
 *   0x1413f1f01 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f1da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f1da0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1da0_1) == 28, "");

struct s_1413f1da0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1da0_2) == 28, "");

struct s_1413f1da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1da0_0) == 28, "");

// 0x1413f1da0 sub_1413f1da0 (431 bytes)
// likely: the result (heuristic)
struct s_1413f1da0_1 *sub_1413f1da0(struct s_1413f1da0_0 *a1, struct s_1413f1da0_1 *a2, struct s_1413f1da0_2 *a3)
{
    uint16_t v1, v2, v3, v4, v5, v6, v9;
    void *v7, *v8;

    a2->f0x0_32 = 1;
    a2->f0x8_64 = 0;
    a2->f0x10_16 = a1->f0x10_16;
    a2->f0x12_16 = a1->f0x12_16;
    a2->f0x14_16 = a1->f0x14_16;
    a2->f0x16_16 = a1->f0x16_16;
    a2->f0x18_16 = a1->f0x18_16;
    a2->f0x1a_16 = a1->f0x1a_16;
    sub_1413f0bc0(a2, a1->f0x8_64);
    if ((a3->f0x1a_8 & 1) != 0) {
        a2->f0x1a_16 = (((a2->f0x1a_16 ^ a3->f0x1a_16) & 0x600) ^ a2->f0x1a_16) | 1;
    }
    v1 = a3->f0x1a_16;
    if ((uint8_t)v1 >> 7 != 0) {
        if ((v1 & 0x8080) != 0x8080) {
            a2->f0x1a_16 = a2->f0x1a_16 & 0x7fff;
        } else {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x8000;
        }
        a2->f0x1a_16 = a2->f0x1a_16 | 0x80;
    }
    if (((a3->f0x1a_8 >> 1) & 1) != 0) {
        v2 = a3->f0x10_16;
        a2->f0x1a_16 = a2->f0x1a_16 | 2;
        a2->f0x10_16 = v2;
    }
    if (((a3->f0x1a_8 >> 2) & 1) != 0) {
        v3 = a3->f0x12_16;
        a2->f0x1a_16 = a2->f0x1a_16 | 4;
        a2->f0x12_16 = v3;
    }
    if (((a3->f0x1a_8 >> 3) & 1) != 0) {
        v4 = a3->f0x14_16;
        a2->f0x1a_16 = a2->f0x1a_16 | 8;
        a2->f0x14_16 = v4;
    }
    if (((a3->f0x1a_8 >> 4) & 1) != 0) {
        v5 = a3->f0x16_16;
        a2->f0x1a_16 = a2->f0x1a_16 | 0x10;
        a2->f0x16_16 = v5;
    }
    if (((a3->f0x1a_8 >> 5) & 1) != 0) {
        v6 = a3->f0x18_16;
        a2->f0x1a_16 = a2->f0x1a_16 | 0x20;
        a2->f0x18_16 = v6;
    }
    if (((a3->f0x1a_8 >> 6) & 1) != 0) {
        v7 = (void *)a3->f0x8_64;
        if (v7 == NULL || *(uint32_u *)v7 == 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, a2->f0x8_64) /* likely */;
            a2->f0x8_64 = 0;
            a2->f0x1a_16 = a2->f0x1a_16 & 0xffbf;
        } else {
            sub_1413f0bc0(a2, v7);
            a2->f0x1a_16 = a2->f0x1a_16 | 0x40;
        }
    }
    v9 = a3->f0x1a_16;
    if (((uint8_t)(v9 >> 8) & 1) != 0) {
        a2->f0x1a_16 = a2->f0x1a_16 & 0xe7ff;
        a2->f0x1a_16 = a2->f0x1a_16 | ((v9 & 0x1800) | 0x100);
    }
    return a2;
}
