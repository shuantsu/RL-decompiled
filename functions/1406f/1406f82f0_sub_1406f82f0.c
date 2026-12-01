/* sub_1406f82f0 @ 0x1406f82f0
 * 193 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f8335 sub_140324c10
 *   0x1406f8362 memcpy (import)
 *   0x1406f8385 (indirect)
 *   0x1406f839b sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbbf8 g_1424fbbf8 read 8
 * interface:
 *   signature: i64@rax sub_1406f82f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f82f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f82f0_1) == 12, "");

// 0x1406f82f0 sub_1406f82f0 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_1406f82f0(void *a1, struct s_1406f82f0_1 *a2)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8;
    uint32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_10[4] = v1;
        *(uint32_u *)local_10 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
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
    v7 = VCALL(a1, 69)(a1, *(uint64_u *)&g_1424fbbf8, a1 + 2896, &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        v7 = sub_140324820(v8) /* likely */;
    }
    return v7;
}
