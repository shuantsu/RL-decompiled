/* sub_140c1c240 @ 0x140c1c240
 * 241 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c257 sub_14039c4e0
 *   0x140c1c281 sub_1402d2f70
 *   0x140c1c29f sub_1402d7bd0
 *   0x140c1c2bf sub_140324c10
 *   0x140c1c318 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140c1c240(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1c240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c240_1) == 16, "");

struct s_140c1c240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c240_32) == 12, "");

// 0x140c1c240 sub_140c1c240 (241 bytes)
// likely: the result (heuristic)
struct s_140c1c240_1 *sub_140c1c240(uint64_t a1, struct s_140c1c240_1 *a2)
{
    struct s_140c1c240_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6, *v8;
    uint64_t v7, v9;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_140c1c240_32 *)sub_14039c4e0(&local_20);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 12;
    sub_1402d2f70(&local_30, v1, v3);
    v4 = local_28 + v3;
    local_28 = v4;
    v5 = local_24;
    if (v4 <= v5) {
        v6 = (void *)local_30;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_24 = v7;
        v6 = (void *)local_30;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_30 = (uint64_t)v6;
        }
    }
    v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
    *(uint64_u *)v8 = 0x6c007400690054;
    *(uint64_u *)(v8 + 8) = 0x63006100430065;
    *(uint64_u *)(v8 + 16) = 0x5c00650068;
    a2->f0x0_64 = local_30;
    a2->f0x8_32 = local_28;
    a2->f0xc_32 = local_24;
    local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a2;
}
