/* sub_1418c0010 @ 0x1418c0010
 * 287 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c002d sub_1417bd820
 *   0x1418c008f sub_1417bd820
 *   0x1418c0115 sub_14176ab90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c0010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c0010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0010_1) == 492, "");

struct s_1418c0010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0010_0) == 492, "");

struct s_1418c0010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0010_32) == 48, "");

struct s_1418c0010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0010_33) == 48, "");

// 0x1418c0010 sub_1418c0010 (287 bytes)
// likely: that there is no result (heuristic)
void sub_1418c0010(struct s_1418c0010_0 *a1, struct s_1418c0010_1 *a2)
{
    struct s_1418c0010_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    struct s_1418c0010_33 *v5;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_70;
    uint128_t local_60;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    v1 = (struct s_1418c0010_32 *)sub_1417bd820(a1);
    local_48 = v1->f0x24_32;
    local_44 = v1->f0x28_32;
    local_40 = v1->f0x2c_32;
    local_30 = *(uint128_u *)v1;
    v2 = a1->f0x1e0_32;
    local_20 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x20_32;
    v4 = a1->f0x1e4_32;
    local_3c = v2;
    local_34 = a1->f0x1e8_32;
    local_38 = v4;
    local_10 = v3;
    v5 = (struct s_1418c0010_33 *)sub_1417bd820(a2);
    local_88 = v5->f0x24_32;
    local_84 = v5->f0x28_32;
    local_80 = v5->f0x2c_32;
    local_70 = *(uint128_u *)v5;
    v6 = a2->f0x1e0_32;
    local_60 = *(uint128_u *)((void *)v5 + 16);
    v7 = a2->f0x1e4_32;
    local_50 = v5->f0x20_32;
    local_7c = v6;
    v8 = a2->f0x1e8_32;
    local_78 = v7;
    local_74 = v8;
    sub_14176ab90(&local_3c, &local_48, &local_30, &local_7c, &local_88, &local_70, 1);
    return;
}
