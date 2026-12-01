/* sub_1413f1420 @ 0x1413f1420
 * 580 bytes, 47 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f15f2 memcmp (import)
 *   0x1413f1601 sub_1413f28f0
 * structure: 25 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f1420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f1420_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1420_1) == 28, "");

struct s_1413f1420_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413f1420_2) == 28, "");

struct s_1413f1420_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413f1420_0) == 28, "");

// 0x1413f1420 sub_1413f1420 (580 bytes)
// likely: the result (heuristic)
struct s_1413f1420_1 *sub_1413f1420(struct s_1413f1420_0 *a1, struct s_1413f1420_1 *a2, struct s_1413f1420_2 *a3)
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v13, v14;
    void *v10, *v11;
    uint32_t v12;

    a2->f0x0_32 = 1;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    if ((a1->f0x1a_8 & 1) != 0) {
        if ((a3->f0x1a_8 & 1) != 0) {
            v1 = a3->f0x1a_16;
            if (((v1 ^ a1->f0x1a_16) & 0x600) == 0) {
                a2->f0x1a_16 = (v1 & 0x600) | 1;
            }
        }
    }
    v2 = a1->f0x1a_16;
    if ((uint8_t)v2 >> 7 != 0) {
        v3 = a3->f0x1a_16;
        if ((uint8_t)v3 >> 7 != 0) {
            v4 = v3 & 0x8080;
            if (!(((v2 & 0x8080) == 0x8080) ^ (v4 == 0x8080))) {
                if (v4 != 0x8080) {
                    a2->f0x1a_16 = a2->f0x1a_16 & 0x7fff;
                } else {
                    a2->f0x1a_16 = a2->f0x1a_16 | 0x8000;
                }
                a2->f0x1a_16 = a2->f0x1a_16 | 0x80;
            }
        }
    }
    if (((a1->f0x1a_8 >> 1) & 1) != 0 && ((a3->f0x1a_8 >> 1) & 1) != 0) {
        v5 = a3->f0x10_16;
        if (a1->f0x10_16 == v5) {
            a2->f0x1a_16 = a2->f0x1a_16 | 2;
            a2->f0x10_16 = v5;
        }
    }
    if (((a1->f0x1a_8 >> 2) & 1) != 0 && ((a3->f0x1a_8 >> 2) & 1) != 0) {
        v6 = a3->f0x12_16;
        if (a1->f0x12_16 == v6) {
            a2->f0x1a_16 = a2->f0x1a_16 | 4;
            a2->f0x12_16 = v6;
        }
    }
    if (((a1->f0x1a_8 >> 3) & 1) != 0 && ((a3->f0x1a_8 >> 3) & 1) != 0) {
        v7 = a3->f0x14_16;
        if (a1->f0x14_16 == v7) {
            a2->f0x1a_16 = a2->f0x1a_16 | 8;
            a2->f0x14_16 = v7;
        }
    }
    if (((a1->f0x1a_8 >> 4) & 1) != 0 && ((a3->f0x1a_8 >> 4) & 1) != 0) {
        v8 = a3->f0x16_16;
        if (a1->f0x16_16 == v8) {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x10;
            a2->f0x16_16 = v8;
        }
    }
    if (((a1->f0x1a_8 >> 5) & 1) != 0 && ((a3->f0x1a_8 >> 5) & 1) != 0) {
        v9 = a3->f0x18_16;
        if (a1->f0x18_16 == v9) {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x20;
            a2->f0x18_16 = v9;
        }
    }
    if (((a1->f0x1a_8 >> 6) & 1) != 0 && ((a3->f0x1a_8 >> 6) & 1) != 0) {
        v10 = (void *)a1->f0x8_64;
        v11 = (void *)a3->f0x8_64;
        if (v10 != v11) {
            if (v10 == NULL || v11 == NULL) goto L_b39;
            v12 = *(uint32_u *)v10;
            if (v12 != *(uint32_u *)v11) goto L_b39;
            if ((uint32_t)memcmp(v10 + 4, v11 + 4, (uint64_t)v12 << 2) /* likely */ != 0) goto L_b39;
        }
        sub_1413f28f0(a2, v11);
    L_b39:;
    }
    v13 = a1->f0x1a_16;
    if (((uint8_t)(v13 >> 8) & 1) != 0) {
        v14 = a3->f0x1a_16;
        if (((uint8_t)(v14 >> 8) & 1) != 0) {
            if (((v13 ^ v14) & 0x1800) == 0) {
                a2->f0x1a_16 = a2->f0x1a_16 & 0xe7ff;
                a2->f0x1a_16 = a2->f0x1a_16 | ((v14 & 0x1800) | 0x100);
            }
        }
    }
    return a2;
}
