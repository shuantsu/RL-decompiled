/* sub_1402e2160 @ 0x1402e2160
 * 261 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e21ef sub_1402db140
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e2160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e2160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2160_1) == 76, "");

struct s_1402e2160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1402e2160_1 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_1402e2160_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2160_0) == 32, "");

// 0x1402e2160 sub_1402e2160 (261 bytes)
// likely: the result (heuristic)
struct s_1402e2160_0 *sub_1402e2160(struct s_1402e2160_0 *a1, struct s_1402e2160_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v8, v12;
    int32_t v2, v4, v6, v10;
    struct s_1402e2160_1 *v5;
    uint64_t v7, v9, v11;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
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
            sub_1402db140(a2);
        }
    }
    v5 = (struct s_1402e2160_1 *)a1->f0x0_64;
    v6 = v5->f0x48_32;
    if (v6 == 0) {
        a1->f0x18_64 = (uint64_t)a2;
        return a1;
    }
    v7 = v5->f0x40_64;
    v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v5 + 56 : 0) | v7) + ((((int64_t)v6 - 1) & (int32_t)a1->f0x8_32) << 2));
    a1->f0x14_32 = v8;
    a1->f0x10_32 = v8;
    v9 = a1->f0x8_64;
    v10 = v8;
    while (v10 != -1) {
        v11 = (int64_t)v10 << 5;
        v12 = *(uint32_u *)(v11 + v5->f0x0_64 + 24);
        a1->f0x14_32 = v12;
        if (*(uint64_u *)(v11 + v5->f0x0_64) == v9) break;
        a1->f0x10_32 = v12;
        v10 = v12;
    }
    a1->f0x18_64 = (uint64_t)a2;
    return a1;
}
