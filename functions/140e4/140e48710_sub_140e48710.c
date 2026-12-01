/* sub_140e48710 @ 0x140e48710
 * 263 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4873d sub_140e4bd20
 *   0x140e48789 sub_140324c10
 *   0x140e4879e memcpy (import)
 *   0x140e487a9 sub_140e6e180
 *   0x140e487c8 sub_140324c10
 *   0x140e487d3 sub_140e6e180
 *   0x140e487e8 sub_1403963c0
 *   0x140e487f6 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5cad0 u"PsyNetStaticData LoadFromUTF8 - could not parse JSON"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e48710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48710_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140e48710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48710_0) == 216, "");

struct s_140e4bd20_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e48710 sub_140e48710 (263 bytes)
// likely: the result (heuristic)
int32_t sub_140e48710(struct s_140e48710_0 *a1, struct s_140e4bd20_1 *a2)
{
    uint64_t v1, v2, v5;
    int32_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = sub_140e4bd20(__noarg, a2, &local_28);
    v2 = local_28;
    if ((uint32_t)v1 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData LoadFromUTF8 - could not parse JSON") /* likely */;
    } else if ((void *)&a1->f0xc8_64 == &local_28) {
        sub_140e6e180(a1);
    } else {
        v3 = *(uint32_u *)local_20;
        a1->f0xd0_32 = 0;
        v4 = a1->f0xd4_32;
        if (v3 < 1) {
            if (v4 == 0) {
                sub_140e6e180(a1);
            } else {
                a1->f0xd4_32 = 0;
                v5 = a1->f0xc8_64;
                if (v5 == 0) {
                    sub_140e6e180(a1);
                } else {
                    a1->f0xc8_64 = sub_140324c10(v5, 0, 8) /* likely */;
                    sub_140e6e180(a1);
                }
            }
        } else {
            if (v4 != (uint32_t)v3) {
                a1->f0xd4_32 = v3;
                a1->f0xc8_64 = sub_140324c10(a1->f0xc8_64, (uint32_t)(v3 << 3), 8) /* likely */;
            }
            memcpy(a1->f0xc8_64, v2, (int64_t)v3 << 3) /* likely */;
            a1->f0xd0_32 = v3;
            sub_140e6e180(a1);
        }
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v1;
}
