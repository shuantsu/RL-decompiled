/* sub_140d89430 @ 0x140d89430
 * 324 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8948b sub_140324c10
 *   0x140d894b8 memcpy (import)
 *   0x140d894d8 sub_1403a9c70
 *   0x140d894eb (indirect)
 *   0x140d89509 sub_140324c10
 *   0x140d89527 memcpy (import)
 *   0x140d8953c sub_140324820
 *   0x140d89555 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250fad0 g_14250fad0 read 8
 * interface:
 *   signature: i64@rax sub_140d89430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89430_1) == 16, "");

struct s_140d89430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89430_2) == 12, "");

struct s_140d89430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89430_0) == 8, "");

// 0x140d89430 sub_140d89430 (324 bytes)
// likely: the result (heuristic)
struct s_140d89430_1 *sub_140d89430(struct s_140d89430_0 *a1, struct s_140d89430_1 *a2, struct s_140d89430_2 *a3, uint32_t a4)
{
    int32_t v1, v3, v8, v10;
    bool v2;
    uint64_t v4, v6, v7, v9, v11, v12;
    uint32_t v5;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_40 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_38[4] = v1;
        *(uint32_u *)local_38 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_40 = v4;
            v5 = *(uint32_u *)local_38;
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
    local_30 = a4;
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250fad0, 0), &local_40, 0) /* likely */;
    a2->f0x0_64 = 0;
    v8 = *(uint32_u *)local_20;
    a2->f0x8_32 = v8;
    a2->f0xc_32 = v8;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        a2->f0x0_64 = v9;
    }
    v10 = a2->f0x8_32;
    if (v10 != 0) {
        memcpy(v9, local_28, (int64_t)v10 << 1) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_38 = 0;
    v12 = local_40;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a2;
}
