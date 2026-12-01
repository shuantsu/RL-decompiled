/* sub_140315c90 @ 0x140315c90
 * 396 bytes, 10 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315cea sub_1402d5420
 *   0x140315cfb sub_1402d58b0
 *   0x140315d8a sub_140324210
 *   0x140315da2 sub_1403175c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140315c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5420_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140315c90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315c90_2) == 24, "");

struct s_140315c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315c90_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140315c90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315c90_32) == 32, "");

// 0x140315c90 sub_140315c90 (396 bytes)
// likely: the result (heuristic)
void *sub_140315c90(struct s_140315c90_0 *a1, void *a2, struct s_140315c90_2 *a3, uint64_t a4)
{
    int32_t v1, v10;
    uint64_t v2, v5, v6, v11, v12, v13;
    struct s_1402d58b0_0 *v3;
    struct s_140315c90_32 *v4;
    void *v7;
    uint32_t v8, v9;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = (uint32_t)sub_1402d5420(a1, 1);
        v3 = (void *)a1 + 16;
        sub_1402d58b0(v3, 1);
    } else {
        v2 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)((v2 << 5) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        v3 = (void *)a1 + 16;
    }
    v4 = (struct s_140315c90_32 *)(((int64_t)(int32_t)v2 << 5) + a1->f0x0_64);
    v5 = a1->f0x20_64;
    v6 = ((v5 == 0 ? (uint64_t)v3 : 0) | v5) + ((int64_t)((int32_t)v2 / 32) << 2);
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    if (v4 != NULL) {
        v4->f0x0_32 = a3->f0x0_32;
        v7 = (void *)v4 + 8;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v7 = a3->f0x8_64;
        a3->f0x8_64 = 0;
        *(uint32_u *)((void *)v4 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v4 + 20) = a3->f0x14_32;
        a3->f0x10_64 = 0;
        v4->f0x18_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v2;
    v8 = v4->f0x0_32;
    if ((uint8_t)sub_140324210(a1, v8, v4, a2, a4) == 0) {
        v9 = *(uint32_u *)a2;
        if ((uint32_t)sub_1403175c0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v10 = (a1->f0x48_32 - 1) & v8;
            v4->f0x1c_32 = v10;
            v11 = (uint64_t)a1 + 56;
            v12 = a1->f0x40_64;
            v4->f0x18_32 = *(uint32_u *)(((v12 == 0 ? v11 : 0) | v12) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v10) << 2));
            v13 = a1->f0x40_64;
            *(uint32_u *)(((v13 == 0 ? v11 : 0) | v13) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v10) << 2)) = v9;
        }
    }
    return a2;
}
