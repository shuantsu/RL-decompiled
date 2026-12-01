/* sub_1402e9250 @ 0x1402e9250
 * 252 bytes, 8 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e928b sub_1402d2f70
 *   0x1402e92a9 sub_1402d7bd0
 *   0x1402e92c9 sub_140324c10
 *   0x1402e931e sub_1402e9350
 *   0x1402e932e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402e9250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e9350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402e9350_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e9250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9250_1) == 12, "");

// 0x1402e9250 sub_1402e9250 (252 bytes)
// likely: the result (heuristic)
struct s_1402e9350_0 *sub_1402e9250(struct s_1402e9350_0 *a1, struct s_1402e9250_1 *a2, uint64_t a3)
{
    int32_t v1, v3, v4;
    uint32_t v2;
    void *v5, *v7;
    uint64_t v6, v8;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a2->f0x8_32;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 6;
    sub_1402d2f70(&local_30, a2, v2);
    v3 = local_28 + v2;
    local_28 = v3;
    v4 = local_24;
    if (v3 <= v4) {
        v5 = (void *)local_30;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
        local_24 = v6;
        v5 = (void *)local_30;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
            local_30 = (uint64_t)v5;
        }
    }
    v7 = v5 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1);
    *(uint64_u *)v7 = 0x6e00610062007c;
    *(uint32_u *)(v7 + 8) = 107;
    local_20 = local_30;
    local_18 = local_28;
    local_14 = local_24;
    sub_1402e9350(a1, &local_20, a3);
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a1;
}
