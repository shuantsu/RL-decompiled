/* sub_14082fa20 @ 0x14082fa20
 * 203 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082fa6a sub_140324c10
 *   0x14082fa97 memcpy (import)
 *   0x14082faba (indirect)
 *   0x14082fad3 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc218 g_1424fc218 read 8
 * interface:
 *   signature: i32@rax sub_14082fa20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082fa20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fa20_2) == 12, "");

// 0x14082fa20 sub_14082fa20 (203 bytes)
// likely: the result (heuristic)
int32_t sub_14082fa20(void *a1, uint32_t a2, struct s_14082fa20_2 *a3)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v8;
    uint32_t v5, v7;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_10 = 0;
    local_28 = a2;
    if ((void *)&local_20 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_18[4] = v1;
        *(uint32_u *)local_18 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_20 = v4;
            v5 = *(uint32_u *)local_18;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    VCALL(a1, 69)(a1, *(uint64_u *)&g_1424fc218, a1 + 176, &local_28, 0) /* likely */;
    v7 = local_10;
    *(uint64_u *)local_18 = 0;
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v7;
}
