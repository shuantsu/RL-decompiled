/* sub_14146a9a0 @ 0x14146a9a0
 * 377 bytes, 1 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146aa30 sub_141470340
 *   0x14146aa6e sub_1413cb900
 *   0x14146aa89 (indirect)
 *   0x14146aae5 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14146a9a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cb900_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14146a9a0_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[132];
    uint16_t f0xd4_16;
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a9a0_1) == 215, "");

struct s_14146a9a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a9a0_0) == 8, "");

struct s_14146a9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a9a0_32) == 16, "");

// 0x14146a9a0 sub_14146a9a0 (377 bytes)
// likely: the result (heuristic)
int32_t sub_14146a9a0(struct s_14146a9a0_0 *a1, struct s_14146a9a0_1 *a2)
{
    uint64_t v1, v6, v7, v8;
    uint128_t v2, v5;
    double v3, v4;
    uint8_t local_d8[8];
    uint128_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    local_b8 = 0x3f800000;
    local_d0 = u128(0x4059000000000000, 0x4059000000000000);
    *(uint64_u *)local_d8 = 0;
    local_a8 = 0x3f80000000000000;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x4059000000000000;
    local_c0 = 0;
    local_88 = 0;
    sub_141470340(a1, local_d8, 0);
    v1 = local_c0;
    v2 = local_d0;
    v3 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)local_d8)) * 0.05;
    v4 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)&local_d8[4])) * 0.05;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(sub_1413cb900(a1) + 12) * 100.0f));
    v6 = VCALL(a1, 59)(a1) /* likely */;
    v7 = *(uint64_u *)local_98;
    *(uint128_u *)((void *)a2 + 56) = local_88;
    a2->f0xd6_8 = v6;
    v8 = *(uint64_u *)&local_98[8];
    a2->f0xd4_16 = a2->f0xd4_16 | 0x7ff;
    a2->f0x48_64 = v8;
    a2->f0x0_f64 = v3;
    a2->f0x8_f64 = v4;
    a2->f0x10_64 = v1;
    a2->f0x28_64 = v5;
    a2->f0x30_64 = v7;
    *(uint128_u *)((void *)a2 + 24) = v2;
    return 2047;
}
