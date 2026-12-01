/* sub_1402e5470 @ 0x1402e5470
 * 340 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e5494 sub_1402e5bc0
 *   0x1402e5558 sub_1402db140
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e5470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402e5470_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402e5470_2) == 24, "");

struct s_1402e5470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5470_0) == 76, "");

struct s_1402e5470_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5470_32) == 32, "");

// 0x1402e5470 sub_1402e5470 (340 bytes)
// likely: the result (heuristic)
void *sub_1402e5470(struct s_1402e5470_0 *a1, void *a2, struct s_1402e5470_2 *a3, void *a4)
{
    struct s_1402e5470_32 *v1;
    uint32_t v2, v3, v4, v6;
    int32_t v5, v7, v8;
    uint64_t v9, v10, v11;
    uint32_t local_28;
    uint64_t local_20;

    sub_1402e5bc0(a1, &local_28);
    v1 = (struct s_1402e5470_32 *)local_20;
    if (v1 != NULL) {
        v1->f0x0_64 = a3->f0x0_64;
        v1->f0x8_64 = 0;
        v1->f0x8_64 = a3->f0x8_64;
        a3->f0x8_64 = 0;
        v1->f0x10_32 = a3->f0x10_32;
        v1->f0x14_32 = a3->f0x14_32;
        a3->f0x10_64 = 0;
        v1->f0x18_32 = 0xffffffff;
    }
    v2 = local_28;
    *(uint32_u *)a2 = v2;
    v3 = v1->f0x0_32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v4 = a1->f0x8_32 - a1->f0x34_32;
    if (v4 < 4) {
        v5 = 1;
    } else {
        v6 = v4 >> 1;
        v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v4 >= 1) {
        v7 = a1->f0x48_32;
        if (v7 == 0 || v7 < v5) {
            a1->f0x48_32 = v5;
            sub_1402db140(a1);
            return a2;
        }
    }
    v8 = (a1->f0x48_32 - 1) & v3;
    v1->f0x1c_32 = v8;
    v9 = (uint64_t)a1 + 56;
    v10 = a1->f0x40_64;
    v1->f0x18_32 = *(uint32_u *)(((v10 == 0 ? v9 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2));
    v11 = a1->f0x40_64;
    *(uint32_u *)(((v11 == 0 ? v9 : 0) | v11) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2)) = v2;
    return a2;
}
