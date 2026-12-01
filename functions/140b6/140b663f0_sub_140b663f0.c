/* sub_140b663f0 @ 0x140b663f0
 * 276 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b664a8 sub_140b67170
 *   0x140b664ca _wcsicmp (import)
 *   0x140b664df sub_140324820
 *   0x140b664f3 sub_140b5ed50
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b663f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b663f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b663f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b663f0_2) == 12, "");

struct s_140b663f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b663f0_0) == 156, "");

struct s_140b663f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b663f0_32) == 12, "");

// 0x140b663f0 sub_140b663f0 (276 bytes)
// likely: the result (heuristic)
int32_t sub_140b663f0(struct s_140b663f0_0 *a1, uint64_t a2, struct s_140b663f0_2 *a3)
{
    int32_t v1, v4, v7, v10;
    void *v2, *v3, *v8, *v9;
    int64_t v5, v11;
    uint32_t v6, v17;
    uint64_t v12, v14, v15, v16;
    struct s_140b663f0_32 *v13;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = v2 + 4;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 88;
        v4 = v4 + 1;
    }
    v6 = *(uint32_u *)(v2 + (int64_t)v4 * 88);
    v7 = a1->f0x78_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = (void *)a1->f0x70_64;
    v9 = v8;
    v10 = 0;
    v11 = 0;
    while (*(uint32_u *)v9 != v6) {
        v11 = v11 + 1;
        if (v11 >= v7) {
            return 0;
        }
        v9 = v9 + 32;
        v10 = v10 + 1;
    }
    v12 = (int64_t)v10 << 5;
    v13 = (struct s_140b663f0_32 *)sub_140b67170(v8 + 8 + v12, &local_18);
    if (a3->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = a3->f0x0_64;
    }
    if (v13->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v13->f0x0_64;
    }
    _wcsicmp(v15, v14) /* likely */;
    local_10 = 0;
    v16 = local_18;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    v17 = (uint32_t)sub_140b5ed50(a1->f0x70_64 + 8 + v12, a3) != 0;
    return v17;
}
