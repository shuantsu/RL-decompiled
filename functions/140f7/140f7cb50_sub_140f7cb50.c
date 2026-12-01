/* sub_140f7cb50 @ 0x140f7cb50
 * 395 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7cbbc sub_140324c10
 *   0x140f7cbe7 memcpy (import)
 *   0x140f7cc05 sub_14032a6b0
 *   0x140f7cc12 sub_14032a6b0
 *   0x140f7cc3a sub_1403a9c70
 *   0x140f7cc4c (indirect)
 *   0x140f7cc5f sub_140324820
 *   0x140f7cc75 sub_140324820
 *   0x140f7cc8b sub_140324820
 *   0x140f7cca1 sub_140324820
 *   0x140f7ccb6 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142516de0 g_142516de0 read 8
 * interface:
 *   signature: i64@rax sub_140f7cb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7cb50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7cb50_2) == 12, "");

struct s_140f7cb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7cb50_0) == 8, "");

struct s_140f7cb50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7cb50_32) == 40, "");

// 0x140f7cb50 sub_140f7cb50 (395 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f7cb50(struct s_140f7cb50_0 *a1, uint64_t a2, struct s_140f7cb50_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v8, v10, v11, v12, v13, v14;
    uint32_t v5;
    struct s_140f7cb50_32 *v7;
    void *v9;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_20;

    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    local_68 = a2;
    if ((void *)&local_60 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_58[4] = v1;
        *(uint32_u *)local_58 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_60 = v4;
            v5 = *(uint32_u *)local_58;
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
    local_50 = a4;
    local_4c = a5;
    v7 = (struct s_140f7cb50_32 *)a6;
    sub_14032a6b0(local_48, v7);
    sub_14032a6b0(local_38, (void *)v7 + 16);
    *(uint32_u *)local_28 = v7->f0x20_32;
    *(uint32_u *)&local_28[4] = v7->f0x24_32;
    v8 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v8)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516de0, 0), &local_68, 0) /* likely */;
    v9 = (void *)local_20;
    *(uint64_u *)&local_38[8] = 0;
    v10 = *(uint64_u *)local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v11 = *(uint64_u *)local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        *(uint64_u *)local_48 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v12 = local_60;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_60 = 0;
    }
    v7->f0x18_64 = 0;
    v13 = v7->f0x10_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        v7->f0x10_64 = 0;
    }
    v7->f0x8_64 = 0;
    v14 = v7->f0x0_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        v7->f0x0_64 = 0;
    }
    return v9;
}
