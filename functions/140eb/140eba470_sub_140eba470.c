/* sub_140eba470 @ 0x140eba470
 * 470 bytes, 16 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eba499 sub_1402e5bc0
 *   0x140eba553 sub_1402ff0c0
 *   0x140eba5d4 sub_1402daf70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140eba470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140eba470_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140eba470_2) == 24, "");

struct s_140eba470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eba470_0) == 76, "");

struct s_140eba470_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140eba470_32) == 32, "");

// 0x140eba470 sub_140eba470 (470 bytes)
// likely: the result (heuristic)
void *sub_140eba470(struct s_140eba470_0 *a1, void *a2, struct s_140eba470_2 *a3, uint64_t a4)
{
    struct s_140eba470_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14;
    int32_t v13, v15, v16;
    uint64_t v17, v18, v19;
    uint32_t local_28;
    uint64_t local_20;

    sub_1402e5bc0(a1, &local_28);
    v1 = (struct s_140eba470_32 *)local_20;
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
    *(uint32_u *)a2 = local_28;
    v2 = v1->f0x0_32;
    v3 = (v2 << 8) ^ (0x9e3779b9 - v2);
    v4 = -(v3 + v2) ^ (v3 >> 13);
    v5 = (v2 - v4 - v3) ^ (v4 >> 12);
    v6 = (v3 - v5 - v4) ^ (v5 << 16);
    v7 = (v4 - v5 - v6) ^ (v6 >> 5);
    v8 = (v5 - v7 - v6) ^ (v7 >> 3);
    v9 = (v6 - v8 - v7) ^ (v8 << 10);
    v10 = (v7 - v9 - v8) ^ (v9 >> 15);
    if ((uint8_t)sub_1402ff0c0(a1, v10, v1, a2, a4) != 0) {
        return a2;
    }
    v11 = *(uint32_u *)a2;
    v12 = a1->f0x8_32 - a1->f0x34_32;
    if (v12 < 4) {
        v13 = 1;
    } else {
        v14 = v12 >> 1;
        v13 = (uint32_t)1 << ((uint8_t)((32 - clz32(v14 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v14 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v12 >= 1) {
        v15 = a1->f0x48_32;
        if (v15 == 0 || v15 < v13) {
            a1->f0x48_32 = v13;
            sub_1402daf70(a1);
            return a2;
        }
    }
    v16 = (a1->f0x48_32 - 1) & v10;
    v1->f0x1c_32 = v16;
    v17 = (uint64_t)a1 + 56;
    v18 = a1->f0x40_64;
    v1->f0x18_32 = *(uint32_u *)(((v18 == 0 ? v17 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
    v19 = a1->f0x40_64;
    *(uint32_u *)(((v19 == 0 ? v17 : 0) | v19) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v11;
    return a2;
}
