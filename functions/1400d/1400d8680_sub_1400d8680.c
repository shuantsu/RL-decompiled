/* sub_1400d8680 @ 0x1400d8680
 * 612 bytes, 13 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d8707 sub_1400857c0
 *   0x1400d876b sub_14008ad20
 *   0x1400d877d sub_1400857c0
 *   0x1400d87bd sub_14008ad20
 *   0x1400d8815 sub_1400857c0
 *   0x1400d884c (indirect)
 *   0x1400d8862 sub_1400857c0
 *   0x1400d889f (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: i32@rax sub_1400d8680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d8680_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8680_1) == 72, "");

struct s_1400d8680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d8680_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8680_0) == 72, "");

struct s_1400d8680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d8680_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8680_32) == 56, "");

struct s_1400d8680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d8680_33 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8680_33) == 56, "");

// 0x1400d8680 sub_1400d8680 (612 bytes)
// likely: the result (heuristic)
int32_t sub_1400d8680(struct s_1400d8680_0 *a1, struct s_1400d8680_1 *a2)
{
    struct s_1400d8680_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_1400d8680_33 *v4;
    uint8_t local_142;
    uint8_t local_141;
    uint64_t local_140;
    uint128_t local_138;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[16];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = (struct s_1400d8680_32 *)a1->f0x28_64;
    v2 = 0;
    while (v1 != NULL) {
        v2 = v2 + v1->f0x30_64 - v1->f0x28_64;
        v1 = (struct s_1400d8680_32 *)v1->f0x0_64;
    }
    v3 = v2 + a1->f0x40_64;
    v4 = (struct s_1400d8680_33 *)a2->f0x28_64;
    v5 = 0;
    while (v4 != NULL) {
        v5 = v5 + v4->f0x30_64 - v4->f0x28_64;
        v4 = (struct s_1400d8680_33 *)v4->f0x0_64;
    }
    if (v3 != v5 + a2->f0x40_64) {
        return 0;
    }
    sub_1400857c0(local_108, 0);
    *(uint64_u *)local_108 = 0x142002230;
    *(uint64_u *)&local_108[8] = 0x141fffd20;
    local_f0 = (uint64_t)a1;
    local_d8 = 0;
    local_e8 = 0;
    local_c8 = 0;
    sub_14008ad20(local_108, &g_14251bcb0, 0xffffffff) /* likely */;
    sub_1400857c0(local_b8, 0);
    *(uint64_u *)local_b8 = 0x142002230;
    *(uint64_u *)&local_b8[8] = 0x141fffd20;
    local_a0 = (uint64_t)a2;
    local_88 = 0;
    local_98 = 0;
    local_78 = 0;
    sub_14008ad20(local_b8, &g_14251bcb0, 0xffffffff) /* likely */;
    v6 = (uint64_t)local_108;
    do {
        sub_1400857c0(&local_138, 0);
        local_138 = u128(0x141ffee60, 0x141ffef10);
        local_120 = (uint64_t)&local_141;
        local_118 = 1;
        local_140 = 1;
        VCALL(local_108, 32)(local_108, &local_138, &local_140, &g_14251bc60, 1) /* likely */;
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (local_140 == 0) {
            return v6;
        }
        sub_1400857c0(&local_138, 0);
        local_138 = u128(0x141ffee60, 0x141ffef10);
        local_120 = (uint64_t)&local_142;
        local_118 = 1;
        local_140 = 1;
        VCALL(local_b8, 32)(local_b8, &local_138, &local_140, &g_14251bc60, 1) /* likely */;
        if (local_140 == 0) {
            return v6;
        }
    } while (local_141 == local_142);
    return 0;
}
