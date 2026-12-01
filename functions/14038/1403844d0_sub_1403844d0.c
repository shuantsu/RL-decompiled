/* sub_1403844d0 @ 0x1403844d0
 * 327 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140384512 sub_1403c4d50
 *   0x140384536 sub_1402d2f70
 *   0x140384551 sub_1402d7bd0
 *   0x14038456f sub_140324c10
 *   0x1403845a9 sub_140384620
 *   0x1403845b9 sub_1402d4220
 *   0x1403845cc sub_140324820
 *   0x1403845dd sub_140324820
 *   0x1403845f0 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403844d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1403844d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403844d0_0) == 344, "");

struct s_1403844d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403844d0_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x1403844d0 sub_1403844d0 (327 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_1403844d0(struct s_1403844d0_0 *a1, struct s_1402d4220_1 *a2, int32_t a3)
{
    struct s_1403844d0_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1403844d0_32 *)sub_1403c4d50(a1->f0x150_64 + 20 + (int64_t)a3 * 56, &local_30);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 2;
    sub_1402d2f70(&local_60, v1, v3);
    v4 = local_58 + v3;
    local_58 = v4;
    v5 = local_54;
    if (v4 <= v5) {
        v6 = (void *)local_60;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_54 = v7;
        v6 = (void *)local_60;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_60 = (uint64_t)v6;
        }
    }
    *(uint32_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 32;
    v8 = local_60;
    local_40 = v8;
    local_38 = local_58;
    local_34 = local_54;
    sub_1402d4220(&local_40, a2, sub_140384620(a1, &local_50, (uint32_t)a3));
    local_48 = 0;
    v9 = local_50;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_50 = 0;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
