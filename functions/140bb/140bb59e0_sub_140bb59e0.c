/* sub_140bb59e0 @ 0x140bb59e0
 * 368 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb5a47 sub_140324c10
 *   0x140bb5a75 memcpy (import)
 *   0x140bb5aa5 sub_140324c10
 *   0x140bb5acd memcpy (import)
 *   0x140bb5af6 sub_1403a9c70
 *   0x140bb5b08 (indirect)
 *   0x140bb5b18 sub_140324820
 *   0x140bb5b2e sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fba40 g_1424fba40 read 8
 * interface:
 *   signature: void sub_140bb59e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb59e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb59e0_3) == 12, "");

struct s_140bb59e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb59e0_2) == 12, "");

struct s_140bb59e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb59e0_0) == 8, "");

// 0x140bb59e0 sub_140bb59e0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140bb59e0(struct s_140bb59e0_0 *a1, uint8_t a2, struct s_140bb59e0_2 *a3, struct s_140bb59e0_3 *a4, uint32_t a5)
{
    uint64_t v1, v5, v7, v11, v13, v14, v15, v16;
    int32_t v2, v4, v8, v10;
    bool v3, v9;
    uint32_t v6, v12;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;

    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    local_48 = a2;
    if ((void *)&local_40 == a3) {
        v1 = 0;
    } else {
        v2 = a3->f0x8_32;
        *(uint32_u *)&local_38[4] = v2;
        *(uint32_u *)local_38 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_40 = v5;
            v6 = *(uint32_u *)local_38;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_30;
        }
        if (!v3) {
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_30;
        }
    }
    if ((void *)&local_30 != a4) {
        v8 = a4->f0x8_32;
        *(uint32_u *)&local_28[4] = v8;
        *(uint32_u *)local_28 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_30 = v11;
        v12 = *(uint32_u *)local_28;
        v9 = v12 == 0;
        v10 = v12;
    L_b12:
        if (!v9) {
            if (a4->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = a4->f0x0_64;
            }
            memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
        }
    }
    local_20 = a5 != 0;
    v14 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fba40, 0), &local_48, 0) /* likely */;
    *(uint64_u *)local_28 = 0;
    v15 = local_30;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_30 = 0;
    }
    *(uint64_u *)local_38 = 0;
    v16 = local_40;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
