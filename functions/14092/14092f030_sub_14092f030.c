/* sub_14092f030 @ 0x14092f030
 * 495 bytes, 14 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092f0a4 sub_1402d7bd0
 *   0x14092f0c4 sub_140324c10
 *   0x14092f0d6 sub_1402d58b0
 *   0x14092f18d sub_1409426c0
 *   0x14092f1a5 sub_140934d10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14092f030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14092f030_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14092f030_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f030_2) == 40, "");

struct s_14092f030_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14092f030_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14092f030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f030_32) == 48, "");

// 0x14092f030 sub_14092f030 (495 bytes)
// likely: the result (heuristic)
void *sub_14092f030(struct s_14092f030_0 *a1, void *a2, struct s_14092f030_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v16;
    uint32_t v2, v14, v15;
    uint64_t v5, v6, v8, v10, v11, v13, v17, v18, v19;
    struct s_1402d58b0_0 *v7;
    struct s_14092f030_32 *v9;
    void *v12;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 48);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 4, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(a1->f0x0_64 + v8 * 48);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct s_14092f030_32 *)((int64_t)(int32_t)v8 * 48 + a1->f0x0_64);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        v9->f0x0_64 = a3->f0x0_64;
        *(uint32_u *)((void *)v9 + 8) = a3->f0x8_32;
        *(uint32_u *)((void *)v9 + 12) = a3->f0xc_32;
        *(uint32_u *)((void *)v9 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v9 + 20) = a3->f0x14_32;
        v12 = (void *)v9 + 24;
        *(uint64_u *)v12 = 0;
        *(uint64_u *)v12 = a3->f0x18_64;
        a3->f0x18_64 = 0;
        *(uint32_u *)((void *)v9 + 32) = a3->f0x20_32;
        *(uint32_u *)((void *)v9 + 36) = a3->f0x24_32;
        a3->f0x20_64 = 0;
        v9->f0x28_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = v9->f0x0_64;
    v14 = (uint32_t)(v13 >> 32) * 23 + (uint32_t)v13;
    if ((uint8_t)sub_1409426c0(a1, v14, v9, a2, a4) == 0) {
        v15 = *(uint32_u *)a2;
        if ((uint32_t)sub_140934d10(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v16 = (a1->f0x48_32 - 1) & v14;
            v9->f0x2c_32 = v16;
            v17 = (uint64_t)a1 + 56;
            v18 = a1->f0x40_64;
            v9->f0x28_32 = *(uint32_u *)(((v18 == 0 ? v17 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
            v19 = a1->f0x40_64;
            *(uint32_u *)(((v19 == 0 ? v17 : 0) | v19) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v15;
        }
    }
    return a2;
}
