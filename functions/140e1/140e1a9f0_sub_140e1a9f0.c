/* sub_140e1a9f0 @ 0x140e1a9f0
 * 369 bytes, 15 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1aa46 sub_1402d7bd0
 *   0x140e1aa63 sub_140324c10
 *   0x140e1aaa2 sub_1402d7bd0
 *   0x140e1aabf sub_140324c10
 *   0x140e1aadb memcpy (import)
 *   0x140e1ab06 sub_1402d7bd0
 *   0x140e1ab23 sub_140324c10
 *   0x140e1ab3e sub_14039db20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e1a9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1a9f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e1a9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a9f0_0) == 168, "");

struct s_140e1a9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a9f0_1) == 12, "");

struct s_14039db20_0; /* likely: accessed elsewhere (types.h) */

// 0x140e1a9f0 sub_140e1a9f0 (369 bytes)
// likely: the result (heuristic)
struct s_140e1a9f0_0 *sub_140e1a9f0(struct s_140e1a9f0_0 *a1, struct s_140e1a9f0_1 *a2, struct s_14039db20_0 *a3)
{
    int32_t v1, v2, v3, v7, v9, v10, v13, v14, v15;
    uint64_t v4, v5, v11, v12, v16, v17;
    uint32_t v6;
    bool v8;

    v1 = a1->f0xa0_32;
    v2 = a1->f0xa4_32;
    v3 = (int32_t)-(int32_t)(v1 != 0) + 2 + v1;
    a1->f0xa0_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 2);
        a1->f0xa4_32 = v4;
        v5 = a1->f0x98_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x98_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x98_64 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1)) = 38;
    v6 = a2->f0x8_32;
    if (v6 != 0) {
        v7 = a1->f0xa0_32;
        v8 = v7 == 0;
        v9 = a1->f0xa4_32;
        v10 = v7 + (v8 ? v6 : v6 - 1);
        a1->f0xa0_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 2);
            a1->f0xa4_32 = v11;
            v12 = a1->f0x98_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a1->f0x98_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            }
        }
        memcpy(a1->f0x98_64 + ((int64_t)(v8 ? v7 : v7 - 1) << 1), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
    }
    v13 = a1->f0xa0_32;
    v14 = -(int32_t)(v13 != 0) + (v13 + 2);
    v15 = a1->f0xa4_32;
    a1->f0xa0_32 = v14;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
        a1->f0xa4_32 = v16;
        v17 = a1->f0x98_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x98_64 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x98_64 + ((int64_t)(v13 == 0 ? v13 : v13 - 1) << 1)) = 61;
    sub_14039db20(a3, (void *)a1 + 152);
    return a1;
}
