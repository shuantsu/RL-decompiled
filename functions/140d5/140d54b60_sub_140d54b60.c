/* sub_140d54b60 @ 0x140d54b60
 * 329 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d54bbd sub_140d137d0
 *   0x140d54bca sub_140d13670
 *   0x140d54c08 sub_140324c10
 *   0x140d54c33 memcpy (import)
 *   0x140d54c4f sub_1403a9c70
 *   0x140d54c61 (indirect)
 *   0x140d54c71 sub_140324820
 *   0x140d54c7e sub_140bdc0d0
 *   0x140d54c87 sub_1402d3400
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b258 g_14250b258 read 8
 * interface:
 *   signature: void sub_140d54b60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d54b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d54b60_0) == 8, "");

struct s_140d54b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d54b60_32) == 12, "");

// 0x140d54b60 sub_140d54b60 (329 bytes)
// likely: that there is no result (heuristic)
void sub_140d54b60(struct s_140d54b60_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140d54b60_32 *v1;
    int32_t v2, v5;
    uint64_t v3, v6, v8, v9, v10;
    bool v4;
    uint32_t v7;
    uint32_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint128_t local_40;
    uint128_t local_30;
    uint64_t local_20;
    uint8_t local_18[8];

    local_50 = 0;
    local_40 = 0;
    local_30 = 0;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_68 = a2 != 0;
    local_60 = *(uint128_u *)a3;
    sub_140d137d0(&local_50, a3 + 16);
    sub_140d13670(&local_40, a3 + 32);
    local_30 = *(uint128_u *)a4;
    v1 = (struct s_140d54b60_32 *)a5;
    if ((void *)&local_20 != v1) {
        v2 = v1->f0x8_32;
        *(uint32_u *)&local_18[4] = v2;
        *(uint32_u *)local_18 = v2;
        v3 = local_20;
        if (v3 == 0) {
            if (v2 < 1) {
                v4 = v2 == 0;
                v5 = v2;
                v6 = 0;
                goto L_b4;
            }
        }
        v6 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        local_20 = v6;
        v7 = *(uint32_u *)local_18;
        v4 = v7 == 0;
        v5 = v7;
    L_b4:
        if (!v4) {
            if (v1->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v1->f0x0_64;
            }
            memcpy(v6, v8, (int64_t)v5 << 1) /* likely */;
        }
    }
    v9 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v9)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b258, 0), &local_68, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v10 = local_20;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_20 = 0;
    }
    sub_140bdc0d0(&local_40);
    sub_1402d3400(&local_50);
    return;
}
