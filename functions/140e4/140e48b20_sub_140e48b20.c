/* sub_140e48b20 @ 0x140e48b20
 * 218 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e48b32 sub_140e62ce0
 *   0x140e48b3c sub_1403378d0
 *   0x140e48b76 sub_140324c10
 *   0x140e48ba3 memcpy (import)
 *   0x140e48bbf sub_1403a9c70
 *   0x140e48bd2 (indirect)
 *   0x140e48be4 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142512d98 g_142512d98 read 8
 * interface:
 *   signature: i64@rax sub_140e48b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e48b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48b20_0) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e48b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48b20_32) == 8, "");

// 0x140e48b20 sub_140e48b20 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_140e48b20(struct s_140e48b20_0 *a1)
{
    struct s_140e48b20_32 *v1;
    int32_t v2, v4;
    bool v3;
    uint64_t v5, v7, v8, v9, v10;
    uint32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140e48b20_32 *)sub_1403378d0(sub_140e62ce0(), 0);
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 != a1) {
        v2 = a1->f0x8_32;
        *(uint32_u *)&local_10[4] = v2;
        *(uint32_u *)local_10 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            v3 = v6 == 0;
            v4 = v6;
        }
        if (!v3) {
            if (a1->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a1->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    v8 = *(uint64_u *)(v1->f0x0_64 + 536);
    v9 = ((fn_t)v8)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142512d98, 0), &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        v9 = sub_140324820(v10) /* likely */;
    }
    return v9;
}
