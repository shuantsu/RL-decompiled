/* sub_140c4af10 @ 0x140c4af10
 * 225 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4af5d sub_140324c10
 *   0x140c4af8a memcpy (import)
 *   0x140c4afb1 sub_1403a9c70
 *   0x140c4afc4 (indirect)
 *   0x140c4afd6 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250af28 g_14250af28 read 8
 * interface:
 *   signature: void sub_140c4af10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4af10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4af10_1) == 12, "");

struct s_140c4af10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4af10_0) == 8, "");

// 0x140c4af10 sub_140c4af10 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140c4af10(struct s_140c4af10_0 *a1, struct s_140c4af10_1 *a2, uint32_t a3)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8;
    uint32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_20[4] = v1;
        *(uint32_u *)local_20 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_28 = v4;
            v5 = *(uint32_u *)local_20;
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
    local_18 = a3 != 0;
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250af28, 0), &local_28, 0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
