/* sub_140d75aa0 @ 0x140d75aa0
 * 308 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75ac4 sub_140d6c860
 *   0x140d75ae2 sub_140d6c920
 *   0x140d75b05 sub_140d6cc50
 *   0x140d75b38 sub_140324c10
 *   0x140d75b56 memcpy (import)
 *   0x140d75b8b sub_140d65950
 *   0x140d75ba0 sub_140324820
 *   0x140d75bb9 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f750 g_14250f750 arg
 *   0x14250f9a0 g_14250f9a0 arg
 * interface:
 *   signature: void sub_140d75aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d75aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75aa0_1) == 12, "");

struct s_140d6c860_1; /* likely: accessed elsewhere (types.h) */

struct s_140d65950_0; /* likely: accessed elsewhere (types.h) */

// 0x140d75aa0 sub_140d75aa0 (308 bytes)
// likely: that there is no result (heuristic)
void sub_140d75aa0(struct s_140d6c860_1 *a1, struct s_140d75aa0_1 *a2)
{
    uint64_t v1, v3, v4, v8, v11, v12;
    void *v2, *v9, *v10;
    struct s_140d65950_0 *v5;
    int32_t v6, v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_140d6c860(&g_14250f750, a1);
    v2 = (void *)(v1 == 0 ? 0 : v1 + 16);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140d6c920(v2, a2);
    v4 = v3 == 0 ? 0 : v3 + 16;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140d65950_0 *)sub_140d6cc50(&g_14250f9a0, a1);
    shadow_2 = (uint64_t)&local_38;
    v6 = a2->f0x8_32;
    local_38 = 0;
    *(uint32_u *)local_30 = v6;
    *(uint32_u *)&local_30[4] = v6;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_38 = v8;
        v7 = *(uint32_u *)local_30;
    }
    if (v7 != 0) {
        memcpy(v8, a2->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    v9 = (void *)(v4 + 8);
    local_28 = *(uint64_u *)v9;
    *(uint64_u *)v9 = 0;
    v10 = (void *)(v4 + 16);
    *(uint32_u *)local_20 = *(uint32_u *)v10;
    *(uint32_u *)&local_20[4] = *(uint32_u *)(v4 + 20);
    *(uint64_u *)v10 = 0;
    sub_140d65950(v5, &shadow_2, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
