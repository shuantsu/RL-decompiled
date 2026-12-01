/* sub_140f050a0 @ 0x140f050a0
 * 323 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f050cb sub_1403c4d50
 *   0x140f050f0 sub_1402d2f70
 *   0x140f0510e sub_1402d7bd0
 *   0x140f0512e sub_140324c10
 *   0x140f05186 sub_1403a6150
 *   0x140f05194 sub_140324820
 *   0x140f051ad sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: i64@rax sub_140f050a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f050a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f050a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f050a0_1) == 8, "");

struct s_140f050a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f050a0_0) == 320, "");

struct s_140f050a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f050a0_32) == 12, "");

// 0x140f050a0 sub_140f050a0 (323 bytes)
// likely: the result (heuristic)
struct s_140f050a0_1 *sub_140f050a0(struct s_140f050a0_0 *a1, struct s_140f050a0_1 *a2)
{
    struct s_140f050a0_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3, v9;
    void *v6;
    uint64_t v7, v8, v10;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (*(uint32_u *)&g_1423c1778 == 0) {
        a2->f0x0_64 = a1->f0x138_64;
        return a2;
    }
    v1 = (struct s_140f050a0_32 *)sub_1403c4d50((void *)a1 + 312, &local_28);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 4;
    sub_1402d2f70(&local_38, v1, v3);
    v4 = local_30 + v3;
    local_30 = v4;
    v5 = local_2c;
    if (v4 <= v5) {
        v6 = (void *)local_38;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_2c = v7;
        v6 = (void *)local_38;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_38 = (uint64_t)v6;
        }
    }
    *(uint64_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 0x460053005f;
    v8 = local_38;
    local_18 = v8;
    v9 = local_30;
    local_10 = v9;
    local_c = local_2c;
    sub_1403a6150(a2, v9 != 0 ? v8 : (uint64_t)&g_141a682c0, 1);
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
