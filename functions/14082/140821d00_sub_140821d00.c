/* sub_140821d00 @ 0x140821d00
 * 397 bytes, 21 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140821d76 sub_140324c10
 *   0x140821d90 sub_140324e20
 *   0x140821dcf (indirect)
 *   0x140821dee wcslen (import)
 *   0x140821e15 sub_140324c10
 *   0x140821e36 memcpy (import)
 *   0x140821e59 sub_140324820
 *   0x140821e6b sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 * interface:
 *   signature: i64@rax sub_140821d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140821d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140821d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821d00_1) == 16, "");

struct s_140821d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821d00_0) == 112, "");

struct s_140821d00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821d00_2) == 12, "");

// 0x140821d00 sub_140821d00 (397 bytes)
// likely: the result (heuristic)
struct s_140821d00_1 *sub_140821d00(struct s_140821d00_0 *a1, struct s_140821d00_1 *a2, struct s_140821d00_2 *a3)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v7, v11;
    int32_t v4, v5, v6, v10, v12;
    void *v8, *v9;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a3->f0x0_64;
    }
    v4 = v2 ? 0 : v1 - 1;
    v5 = v4 > 1000 ? 1000 : v4;
    v6 = v5 == 0 ? 0 : v5 + 1;
    local_70 = 0;
    local_68 = v6;
    local_64 = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_70 = v7;
    }
    if (v6 != 0) {
        sub_140324e20(v7, v3, (uint32_t)v6) /* likely */;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_58 = 1;
    local_60 = (uint64_t)&g_141b51480;
    local_50 = 0;
    VCALL(&a1->f0x68_64, 0)((void *)a1 + 104, v6 != 0 ? v7 : (uint64_t)&g_141a682c0, &local_60) /* likely */;
    v8 = (void *)local_48;
    if (*(uint32_u *)local_40 == 0) {
        v9 = (void *)&g_141a682c0;
        v10 = 0;
    } else if (v8 == NULL) {
        v9 = v8;
        v10 = 0;
    } else if (*(uint16_u *)v8 == 0) {
        v9 = v8;
        v10 = 0;
    } else {
        v10 = (uint32_t)(wcslen(v8) /* likely */ + 1);
        v9 = v8;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v10;
    a2->f0xc_32 = v10;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        a2->f0x0_64 = v11;
        v8 = (void *)local_48;
    }
    v12 = a2->f0x8_32;
    if (v12 != 0) {
        memcpy(v11, v9, (int64_t)v12 << 1) /* likely */;
        v8 = (void *)local_48;
    }
    local_60 = (uint64_t)&g_141a68160;
    *(uint64_u *)local_40 = 0;
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
        local_48 = 0;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
