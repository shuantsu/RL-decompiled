/* sub_140ea0930 @ 0x140ea0930
 * 224 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7c30
 * calls:
 *   0x140ea096b sub_140324c10
 *   0x140ea0987 memcpy (import)
 *   0x140ea09c2 sub_1402d7bd0
 *   0x140ea09e2 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea0930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea0930_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ea0930_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0930_0) == 56, "");

struct s_140ea0930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0930_1) == 12, "");

// 0x140ea0930 sub_140ea0930 (224 bytes)
// likely: the result (heuristic)
struct s_140ea0930_0 *sub_140ea0930(struct s_140ea0930_0 *a1, struct s_140ea0930_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    local_18 = 0;
    local_10 = 0;
    v4 = a1->f0x18_32;
    v5 = v4 + 1;
    a1->f0x18_32 = v5;
    v6 = a1->f0x1c_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
        a1->f0x1c_32 = v7;
        v8 = a1->f0x10_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x10_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
        }
    }
    v9 = ((int64_t)v4 << 4) + a1->f0x10_64;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(v9 + 8) = 0;
    return a1;
}
