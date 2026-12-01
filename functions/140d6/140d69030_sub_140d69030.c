/* sub_140d69030 @ 0x140d69030
 * 136 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6906e sub_1402d86e0
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140d69030(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d69030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d69030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69030_0) == 212, "");

struct s_140d69030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69030_32) == 28, "");

// 0x140d69030 sub_140d69030 (136 bytes)
// likely: the result (heuristic)
int32_t sub_140d69030(struct s_140d69030_0 *a1)
{
    int32_t v1;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    local_2c = 1;
    local_38 = (uint64_t)a1 + 168;
    local_30 = 0;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    local_28 = (uint64_t)a1 + 184;
    if (a1->f0xd0_32 == 0) {
        v1 = 0;
    L_b2:
        if (v1 < 0 || v1 >= *(int32_u *)(local_28 + 24)) {
            return 1;
        }
        if (*(uint32_u *)(((int64_t)v1 << 5) + *(uint64_u *)local_38 + 16) == 0) {
            return 0;
        }
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v1 = *(uint32_u *)local_1c;
    goto L_b2;
}
