/* sub_140608900 @ 0x140608900
 * 403 bytes, 15 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140608998 sub_14030ce40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140608900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140608900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608900_1) == 76, "");

struct s_140608900_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140608900_1 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608900_0) == 24, "");

// 0x140608900 sub_140608900 (403 bytes)
// likely: the result (heuristic)
struct s_140608900_0 *sub_140608900(struct s_140608900_0 *a1, struct s_140608900_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v19;
    int32_t v2, v4, v17;
    struct s_140608900_1 *v5;
    uint64_t v7, v16, v18;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = a2->f0x8_32 - a2->f0x34_32;
    if (v1 < 4) {
        v2 = 1;
    } else {
        v3 = v1 >> 1;
        v2 = (uint32_t)1 << ((uint8_t)((32 - clz32(v3 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v3 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v1 >= 1) {
        v4 = a2->f0x48_32;
        if (v4 == 0 || v4 < v2) {
            a2->f0x48_32 = v2;
            sub_14030ce40(a2);
        }
    }
    v5 = (struct s_140608900_1 *)a1->f0x0_64;
    if (v5->f0x48_32 == 0) {
        return a1;
    }
    v6 = a1->f0x8_32;
    v7 = v5->f0x40_64;
    v8 = (0x9e3779b9 - v6) ^ (v6 << 8);
    v9 = -(v8 + v6) ^ (v8 >> 13);
    v10 = (v6 - v9 - v8) ^ (v9 >> 12);
    v11 = (v8 - v10 - v9) ^ (v10 << 16);
    v12 = (v9 - v10 - v11) ^ (v11 >> 5);
    v13 = (v10 - v12 - v11) ^ (v12 >> 3);
    v14 = (v11 - v13 - v12) ^ (v13 << 10);
    v15 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v5 + 56 : 0) | v7) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)(int32_t)v5->f0x48_32 - 1)) << 2));
    a1->f0x14_32 = v15;
    a1->f0x10_32 = v15;
    v16 = a1->f0x8_64;
    v17 = v15;
    while (v17 != -1) {
        v18 = (int64_t)v17 * 24;
        v19 = *(uint32_u *)(v5->f0x0_64 + v18 + 16);
        a1->f0x14_32 = v19;
        if (*(uint64_u *)(v18 + v5->f0x0_64) == v16) break;
        a1->f0x10_32 = v19;
        v17 = v19;
    }
    return a1;
}
