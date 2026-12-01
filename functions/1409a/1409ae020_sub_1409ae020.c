/* sub_1409ae020 @ 0x1409ae020
 * 573 bytes, 14 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1ff0, unwind sub_1419d2000, unwind sub_1419d2010
 * calls:
 *   0x1409ae08e sub_1402d7bd0
 *   0x1409ae0ae sub_140324c10
 *   0x1409ae0c0 sub_1402d58b0
 *   0x1409ae1cc sub_1409c3600
 *   0x1409ae1e4 sub_1409afae0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409ae020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f200_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409ae020_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae020_2) == 88, "");

struct s_1409ae020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae020_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ae020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae020_32) == 96, "");

// 0x1409ae020 sub_1409ae020 (573 bytes)
// likely: the result (heuristic)
void *sub_1409ae020(struct s_1409ae020_0 *a1, void *a2, struct s_1409ae020_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v18;
    uint32_t v2, v16, v17;
    uint64_t v5, v6, v8, v10, v11, v19, v20, v21;
    struct s_1402d58b0_0 *v7;
    struct s_1409ae020_32 *v9;
    void *v12, *v13, *v14, *v15;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 96);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 5, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(v8 * 96 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct s_1409ae020_32 *)((int64_t)(int32_t)v8 * 96 + a1->f0x0_64);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        *(uint128_u *)v9 = *(uint128_u *)a3;
        v12 = (void *)v9 + 16;
        *(uint64_u *)v12 = 0;
        *(uint64_u *)v12 = a3->f0x10_64;
        a3->f0x10_64 = 0;
        *(uint32_u *)((void *)v9 + 24) = a3->f0x18_32;
        *(uint32_u *)((void *)v9 + 28) = a3->f0x1c_32;
        a3->f0x18_64 = 0;
        v13 = (void *)v9 + 32;
        *(uint64_u *)v13 = 0;
        *(uint64_u *)v13 = a3->f0x20_64;
        a3->f0x20_64 = 0;
        *(uint32_u *)((void *)v9 + 40) = a3->f0x28_32;
        *(uint32_u *)((void *)v9 + 44) = a3->f0x2c_32;
        a3->f0x28_64 = 0;
        v14 = (void *)v9 + 48;
        *(uint64_u *)v14 = 0;
        *(uint64_u *)v14 = a3->f0x30_64;
        a3->f0x30_64 = 0;
        *(uint32_u *)((void *)v9 + 56) = a3->f0x38_32;
        *(uint32_u *)((void *)v9 + 60) = a3->f0x3c_32;
        a3->f0x38_64 = 0;
        v15 = (void *)v9 + 64;
        *(uint64_u *)v15 = 0;
        *(uint64_u *)v15 = a3->f0x40_64;
        a3->f0x40_64 = 0;
        *(uint32_u *)((void *)v9 + 72) = a3->f0x48_32;
        *(uint32_u *)((void *)v9 + 76) = a3->f0x4c_32;
        a3->f0x48_64 = 0;
        *(uint64_u *)((void *)v9 + 80) = a3->f0x50_64;
        v9->f0x58_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v16 = v9->f0x0_32;
    if ((uint8_t)sub_1409c3600(a1, v16, v9, a2, a4) == 0) {
        v17 = *(uint32_u *)a2;
        if ((uint32_t)sub_1409afae0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v18 = (a1->f0x48_32 - 1) & v16;
            v9->f0x5c_32 = v18;
            v19 = (uint64_t)a1 + 56;
            v20 = a1->f0x40_64;
            v9->f0x58_32 = *(uint32_u *)(((v20 == 0 ? v19 : 0) | v20) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v18) << 2));
            v21 = a1->f0x40_64;
            *(uint32_u *)(((v21 == 0 ? v19 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v18) << 2)) = v17;
        }
    }
    return a2;
}
