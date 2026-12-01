/* sub_1403b0170 @ 0x1403b0170
 * 312 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b01bb sub_1403b0170
 *   0x1403b01fb sub_1403ab930
 *   0x1403b0255 sub_1403b0aa0
 *   0x1403b0263 sub_140324820
 *   0x1403b0276 sub_140324820
 *   0x1403b0289 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_1403b0170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b0170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b0170_32 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0170_0) == 96, "");

struct s_1403b0170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0170_32) == 401, "");

// 0x1403b0170 sub_1403b0170 (312 bytes)
// likely: that there is no result (heuristic)
void sub_1403b0170(struct s_1403b0170_0 *a1, struct s_1403b0170_0 *a2, uint64_t a3)
{
    struct s_1403b0170_0 *v1;
    struct s_1403b0170_32 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a2 != NULL ? a2 : a1;
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    v2 = (struct s_1403b0170_32 *)v1->f0x50_64;
    if ((v2->f0x190_8 & 0x20) == 0) {
        return;
    }
    if ((uint32_t)a3 == 1) {
        sub_1403b0170(a1, v1->f0x58_64, a3) /* likely */;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v3 = sub_1403ab930(a1, v1, &local_28, &local_38, &local_18);
    v4 = local_18;
    if ((uint32_t)v3 != 0) {
        v5 = *(uint32_u *)local_10;
        if ((int32_t)(v5 == 0 ? 0 : v5 - 1) < 1) {
            v6 = 0;
        } else {
            v6 = v5 != 0 ? v4 : (uint64_t)&g_141a682c0;
        }
        sub_1403b0aa0(v2, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v6, a1, a1);
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (local_38 != 0) {
        sub_140324820(local_38) /* likely */;
    }
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
    }
    return;
}
