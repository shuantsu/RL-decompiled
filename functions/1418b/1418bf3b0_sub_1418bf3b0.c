/* sub_1418bf3b0 @ 0x1418bf3b0
 * 243 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bf3d0 sub_1417bd820
 *   0x1418bf3db sub_1417bd820
 *   0x1418bf44e sub_1417bd820
 *   0x1418bf484 sub_1418bf1f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418bf3b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf3b0_0) == 476, "");

struct s_1418bf3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf3b0_1) == 492, "");

struct s_1418bf3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf3b0_32) == 36, "");

struct s_1418bf3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf3b0_33) == 48, "");

struct s_1418bf3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf3b0_34) == 48, "");

// 0x1418bf3b0 sub_1418bf3b0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1418bf3b0(struct s_1418bf3b0_0 *a1, struct s_1418bf3b0_1 *a2)
{
    struct s_1418bf3b0_32 *v1;
    struct s_1418bf3b0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v13;
    uint128_t v10, v11;
    struct s_1418bf3b0_34 *v12;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;

    v1 = (struct s_1418bf3b0_32 *)sub_1417bd820(a2);
    v2 = (struct s_1418bf3b0_33 *)sub_1417bd820(a2);
    v3 = a1->f0x1d8_32;
    v4 = v2->f0x28_32;
    local_58 = v2->f0x24_32;
    v5 = v2->f0x2c_32;
    v6 = v1->f0x20_32;
    local_54 = v4;
    v7 = a2->f0x1e0_32;
    local_50 = v5;
    v8 = a2->f0x1e4_32;
    local_4c = v7;
    v9 = a2->f0x1e8_32;
    local_48 = v8;
    v10 = *(uint128_u *)v1;
    local_20 = v6;
    local_44 = v9;
    v11 = *(uint128_u *)((void *)v1 + 16);
    local_40 = v10;
    local_30 = v11;
    v12 = (struct s_1418bf3b0_34 *)sub_1417bd820(a1);
    local_5c = v3;
    v13 = v12->f0x28_32;
    local_68 = v12->f0x24_32;
    local_60 = v12->f0x2c_32;
    local_64 = v13;
    sub_1418bf1f0(&local_68, &local_58);
    return;
}
