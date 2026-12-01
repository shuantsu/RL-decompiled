/* sub_140383950 @ 0x140383950
 * 401 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403839cd sub_1403c4d50
 *   0x1403839f3 sub_1402d2f70
 *   0x140383a0e sub_1402d7bd0
 *   0x140383a2c sub_140324c10
 *   0x140383a70 sub_140383af0
 *   0x140383a80 sub_1402d4220
 *   0x140383a93 sub_140324820
 *   0x140383aa4 sub_140324820
 *   0x140383ab7 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140383950(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140383950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383950_0) == 360, "");

struct s_140383950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383950_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x140383950 sub_140383950 (401 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_140383950(struct s_140383950_0 *a1, struct s_1402d4220_1 *a2, int32_t a3, void *a4, uint32_t a5)
{
    void *v1, *v9;
    int32_t v2, v5, v7, v8;
    uint64_t v3, v10, v11, v12, v13;
    struct s_140383950_32 *v4;
    uint32_t v6;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a1->f0x160_64;
    v2 = *(uint32_u *)(v1 + (int64_t)a3 * 120 + 12);
    if (v2 < 1) {
        if (v2 > -1) {
            v3 = 677;
        } else {
            v3 = *(uint64_u *)((int64_t)~v2 * 56 + a1->f0x150_64);
        }
    } else {
        v3 = *(uint64_u *)(v1 + (int64_t)v2 * 120 - 120);
    }
    shadow_1 = v3;
    v4 = (struct s_140383950_32 *)sub_1403c4d50(&shadow_1, &local_40);
    v5 = v4->f0x8_32;
    v6 = (int32_t)-(int32_t)(v5 != 0) + 2;
    sub_1402d2f70(&local_70, v4, v6);
    v7 = local_68 + v6;
    local_68 = v7;
    v8 = local_64;
    if (v7 <= v8) {
        v9 = (void *)local_70;
    } else {
        v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
        local_64 = v10;
        v9 = (void *)local_70;
        if (v9 != NULL || (int32_t)v10 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
            local_70 = (uint64_t)v9;
        }
    }
    *(uint32_u *)(v9 + ((int64_t)(v5 == 0 ? v5 : v5 - 1) << 1)) = 32;
    v11 = local_70;
    local_50 = v11;
    local_48 = local_68;
    local_44 = local_64;
    sub_1402d4220(&local_50, a2, sub_140383af0(a1, &local_60, (uint32_t)a3, a4, a5));
    local_58 = 0;
    v12 = local_60;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_60 = 0;
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    local_38 = 0;
    v13 = local_40;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return a2;
}
