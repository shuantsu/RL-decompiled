/* sub_14047a160 @ 0x14047a160
 * 442 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047a182 sub_14039e7f0
 *   0x14047a1ab sub_1402d2f70
 *   0x14047a1c6 sub_1402d7bd0
 *   0x14047a1e4 sub_140324c10
 *   0x14047a240 sub_1402d2f70
 *   0x14047a25b sub_1402d7bd0
 *   0x14047a279 sub_140324c10
 *   0x14047a2bc sub_140324820
 *   0x14047a2d5 sub_140324820
 *   0x14047a2e3 sub_140324820
 *   0x14047a2fa sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14047a160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047a160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a160_0) == 16, "");

struct s_14047a160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a160_32) == 12, "");

// 0x14047a160 sub_14047a160 (442 bytes)
// likely: that there is no result (heuristic)
void sub_14047a160(struct s_14047a160_0 *a1)
{
    struct s_14047a160_32 *v1;
    int32_t v2, v4, v5, v10, v12, v13;
    uint32_t v3, v11, v17, v18;
    void *v6, *v8, *v14;
    uint64_t v7, v9, v15, v16, v19, v20;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14047a160_32 *)sub_14039e7f0(&local_28);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 6;
    sub_1402d2f70(&local_58, v1, v3);
    v4 = local_50 + v3;
    local_50 = v4;
    v5 = local_4c;
    if (v4 <= v5) {
        v6 = (void *)local_58;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_4c = v7;
        v6 = (void *)local_58;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_58 = (uint64_t)v6;
        }
    }
    v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
    *(uint64_u *)v8 = 0x74006100740053;
    *(uint32_u *)(v8 + 8) = 115;
    v9 = local_58;
    local_48 = v9;
    v10 = local_50;
    local_40 = v10;
    local_3c = local_4c;
    v11 = (int32_t)-(int32_t)(v10 != 0) + 2;
    sub_1402d2f70(&local_58, &local_48, v11);
    v12 = local_50 + v11;
    local_50 = v12;
    v13 = local_4c;
    if (v12 <= v13) {
        v14 = (void *)local_58;
    } else {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
        local_4c = v15;
        v14 = (void *)local_58;
        if (v14 != NULL || (int32_t)v15 >= 1) {
            v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 1), 8) /* likely */;
            local_58 = (uint64_t)v14;
        }
    }
    *(uint32_u *)(v14 + ((int64_t)(v10 == 0 ? v10 : v10 - 1) << 1)) = 92;
    v16 = local_58;
    local_38 = v16;
    v17 = local_50;
    local_30 = v17;
    v18 = local_4c;
    local_2c = v18;
    if ((void *)a1 != &local_38) {
        v19 = a1->f0x0_64;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        a1->f0x0_64 = v16;
        a1->f0x8_32 = v17;
        a1->f0xc_32 = v18;
        v16 = 0;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_20 = 0;
    v20 = local_28;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
