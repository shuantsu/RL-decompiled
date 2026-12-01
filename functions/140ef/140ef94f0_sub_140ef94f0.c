/* sub_140ef94f0 @ 0x140ef94f0
 * 375 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef9523 sub_14039fd60
 *   0x140ef952e sub_14039f1e0
 *   0x140ef953a sub_140ef9670
 *   0x140ef9551 sub_14039e7f0
 *   0x140ef9575 sub_1402d2f70
 *   0x140ef9590 sub_1402d7bd0
 *   0x140ef95ae sub_140324c10
 *   0x140ef9623 sub_140ef9670
 *   0x140ef9631 sub_140324820
 *   0x140ef9644 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: i64@rax sub_140ef94f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140ef9670_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef94f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef94f0_32) == 12, "");

// 0x140ef94f0 sub_140ef94f0 (375 bytes)
// likely: the result (heuristic)
struct s_140ef9670_0 *sub_140ef94f0(struct s_140ef9670_0 *a1)
{
    struct s_140ef94f0_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6, *v8;
    uint64_t v7, v9, v10, v11;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    if (*(uint32_u *)&g_1423c1778 == 0) {
        v1 = (struct s_140ef94f0_32 *)sub_14039e7f0(&local_20);
        v2 = v1->f0x8_32;
        v3 = (int32_t)-(int32_t)(v2 != 0) + 31;
        sub_1402d2f70(&local_40, v1, v3);
        v4 = *(uint32_u *)local_38 + v3;
        *(uint32_u *)local_38 = v4;
        v5 = *(uint32_u *)&local_38[4];
        if (v4 <= v5) {
            v6 = (void *)local_40;
        } else {
            v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
            *(uint32_u *)&local_38[4] = v7;
            v6 = (void *)local_40;
            if (v6 != NULL || (int32_t)v7 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
                local_40 = (uint64_t)v6;
            }
        }
        v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
        *(uint64_u *)v8 = 0x74006e006f0043;
        *(uint64_u *)(v8 + 8) = 0x5c0074006e0065;
        *(uint64_u *)(v8 + 16) = 0x6b006300610050;
        *(uint64_u *)(v8 + 24) = 0x73006500670061;
        *(uint64_u *)(v8 + 32) = 0x6f00720050005c;
        *(uint64_u *)(v8 + 40) = 0x74006300750064;
        *(uint64_u *)(v8 + 48) = 0x65007300730041;
        *(uint32_u *)(v8 + 56) = 0x730074;
        *(uint16_u *)(v8 + 60) = 0;
        v9 = local_40;
        local_30 = v9;
        local_28 = *(uint32_u *)local_38;
        local_24 = *(uint32_u *)&local_38[4];
        sub_140ef9670(a1, &local_30);
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        local_18 = 0;
        v10 = local_20;
    } else {
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        v11 = sub_14039fd60();
        sub_14039f1e0((uint32_t)v11, &local_40);
        sub_140ef9670(a1, &local_40);
        *(uint64_u *)local_38 = 0;
        v10 = local_40;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a1;
}
