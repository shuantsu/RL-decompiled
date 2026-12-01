/* sub_1407277e0 @ 0x1407277e0
 * 378 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072784c sub_140324c10
 *   0x14072787a memcpy (import)
 *   0x1407278aa sub_140324c10
 *   0x1407278d2 memcpy (import)
 *   0x1407278fe sub_1403a9c70
 *   0x140727910 (indirect)
 *   0x140727922 sub_140324820
 *   0x140727938 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc338 g_1424fc338 read 8
 * interface:
 *   signature: i32@rax sub_1407277e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407277e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407277e0_3) == 12, "");

struct s_1407277e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407277e0_2) == 12, "");

struct s_1407277e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407277e0_0) == 8, "");

// 0x1407277e0 sub_1407277e0 (378 bytes)
// likely: the result (heuristic)
int32_t sub_1407277e0(struct s_1407277e0_0 *a1, uint64_t a2, struct s_1407277e0_2 *a3, struct s_1407277e0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v11, v13, v14, v16, v17;
    int32_t v2, v4, v8, v10;
    bool v3, v9;
    uint32_t v6, v12, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_20 = 0;
    local_58 = a2;
    if ((void *)&local_50 == a3) {
        v1 = 0;
    } else {
        v2 = a3->f0x8_32;
        *(uint32_u *)&local_48[4] = v2;
        *(uint32_u *)local_48 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_50 = v5;
            v6 = *(uint32_u *)local_48;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_40;
        }
        if (!v3) {
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_40;
        }
    }
    if ((void *)&local_40 != a4) {
        v8 = a4->f0x8_32;
        *(uint32_u *)&local_38[4] = v8;
        *(uint32_u *)local_38 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_40 = v11;
        v12 = *(uint32_u *)local_38;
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
    local_30 = a5;
    local_28 = a6;
    v14 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc338, 0), &local_58, 0) /* likely */;
    v15 = local_20;
    *(uint64_u *)local_38 = 0;
    v16 = local_40;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_40 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v17 = local_50;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return v15;
}
