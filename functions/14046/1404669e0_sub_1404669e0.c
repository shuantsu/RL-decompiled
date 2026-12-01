/* sub_1404669e0 @ 0x1404669e0
 * 234 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140466a31 sub_140324c10
 *   0x140466a5e memcpy (import)
 *   0x140466a85 sub_1403a9c70
 *   0x140466a98 (indirect)
 *   0x140466aaa sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb9f0 g_1424fb9f0 read 8
 * interface:
 *   signature: i64@rax sub_1404669e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404669e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404669e0_1) == 12, "");

struct s_1404669e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404669e0_0) == 8, "");

// 0x1404669e0 sub_1404669e0 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_1404669e0(struct s_1404669e0_0 *a1, struct s_1404669e0_1 *a2, uint64_t a3, float a4)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8, v9;
    uint32_t v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_38 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_30[4] = v1;
        *(uint32_u *)local_30 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_38 = v4;
            v5 = *(uint32_u *)local_30;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    local_28 = a3;
    local_20 = as_u32(a4);
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    v8 = ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fb9f0, 0), &local_38, 0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        v8 = sub_140324820(v9) /* likely */;
    }
    return v8;
}
