/* sub_1404c8f00 @ 0x1404c8f00
 * 640 bytes, 22 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c8f67 sub_1402d7bd0
 *   0x1404c8f86 sub_140324c10
 *   0x1404c8f94 sub_1402d58b0
 *   0x1404c909e sub_1402ff0c0
 *   0x1404c9110 sub_1402daf70
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404c8f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1404c8f00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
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
_Static_assert(sizeof(struct s_1404c8f00_2) == 24, "");

struct s_1404c8f00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404c8f00_0) == 76, "");

struct s_1404c8f00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c8f00_32) == 32, "");

// 0x1404c8f00 sub_1404c8f00 (640 bytes)
// likely: the result (heuristic)
void *sub_1404c8f00(struct s_1404c8f00_0 *a1, void *a2, struct s_1404c8f00_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v23, v25, v26;
    uint32_t v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;
    uint64_t v6, v7, v9, v10, v27, v28, v29;
    struct s_1404c8f00_32 *v8;
    void *v11;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 32);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
            }
        }
        sub_1402d58b0((void *)a1 + 16, 1);
        v7 = v2;
    } else {
        v7 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)((v7 << 5) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
    }
    v8 = (struct s_1404c8f00_32 *)(((int64_t)(int32_t)v7 << 5) + a1->f0x0_64);
    v9 = a1->f0x20_64;
    v10 = ((v9 == 0 ? (uint64_t)a1 + 16 : 0) | v9) + ((int64_t)((int32_t)v7 / 32) << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    if (v8 != NULL) {
        *(uint64_u *)v8 = a3->f0x0_64;
        v11 = (void *)v8 + 8;
        *(uint64_u *)v11 = 0;
        *(uint64_u *)v11 = a3->f0x8_64;
        a3->f0x8_64 = 0;
        *(uint32_u *)((void *)v8 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v8 + 20) = a3->f0x14_32;
        a3->f0x10_64 = 0;
        v8->f0x18_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v7;
    v12 = v8->f0x0_32;
    v13 = (v12 << 8) ^ (0x9e3779b9 - v12);
    v14 = -(v13 + v12) ^ (v13 >> 13);
    v15 = (v12 - v14 - v13) ^ (v14 >> 12);
    v16 = (v13 - v15 - v14) ^ (v15 << 16);
    v17 = (v14 - v15 - v16) ^ (v16 >> 5);
    v18 = (v15 - v17 - v16) ^ (v17 >> 3);
    v19 = (v16 - v18 - v17) ^ (v18 << 10);
    v20 = (v17 - v19 - v18) ^ (v19 >> 15);
    if ((uint8_t)sub_1402ff0c0(a1, v20, v8, a2, a4) != 0) {
        return a2;
    }
    v21 = *(uint32_u *)a2;
    v22 = a1->f0x8_32 - a1->f0x34_32;
    if (v22 < 4) {
        v23 = 1;
    } else {
        v24 = v22 >> 1;
        v23 = (uint32_t)1 << ((uint8_t)((32 - clz32(v24 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v24 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v22 >= 1) {
        v25 = a1->f0x48_32;
        if (v25 == 0 || v25 < v23) {
            a1->f0x48_32 = v23;
            sub_1402daf70(a1);
            return a2;
        }
    }
    v26 = (a1->f0x48_32 - 1) & v20;
    v8->f0x1c_32 = v26;
    v27 = (uint64_t)a1 + 56;
    v28 = a1->f0x40_64;
    v8->f0x18_32 = *(uint32_u *)(((v28 == 0 ? v27 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2));
    v29 = a1->f0x40_64;
    *(uint32_u *)(((v29 == 0 ? v27 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2)) = v21;
    return a2;
}
