/* sub_14176d740 @ 0x14176d740
 * 445 bytes, 4 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176d7f1 sub_14176cbd0
 *   0x14176d8e7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14176d740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176d740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176d740_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176d740_0) == 36, "");

struct s_14176d740_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176d740_2) == 36, "");

struct s_14176d740_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176d740_1) == 12, "");

// 0x14176d740 sub_14176d740 (445 bytes)
// likely: the result (heuristic)
int8_t sub_14176d740(struct s_14176d740_0 *a1, struct s_14176d740_1 *a2, struct s_14176d740_2 *a3)
{
    uint128_t v1, v2, v5, v7, v10, v12, v13, v15, v17;
    uint32_t v3, v4, v6;
    uint64_t v8, v9, v11, v14, v16, v18;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = v_fconvert32to64x2((uint64_t)a1->f0xc_32);
    local_b8 = v_fconvert32to64x2((uint64_t)a1->f0x0_32);
    v2 = v_fconvert32to64x2((uint64_t)a1->f0x18_32);
    local_b0 = v1;
    v3 = a1->f0x4_32;
    local_a8 = v2;
    local_98 = v_fconvert32to64x2((uint64_t)a1->f0x10_32);
    v4 = a1->f0x8_32;
    local_a0 = v_fconvert32to64x2((uint64_t)v3);
    v5 = v_fconvert32to64x2((uint64_t)a1->f0x1c_32);
    local_88 = v_fconvert32to64x2((uint64_t)v4);
    v6 = a1->f0x20_32;
    local_90 = v5;
    v7 = v_fconvert32to64x2((uint64_t)a1->f0x14_32);
    local_78 = v_fconvert32to64x2((uint64_t)v6);
    local_80 = v7;
    v8 = sub_14176cbd0(3, &local_b8, &local_68);
    if ((uint8_t)v8 != 0) {
        v9 = v_fconvert64to32x2((uint128_t)local_98);
        a2->f0x0_32 = v_fconvert64to32x2((uint128_t)local_b8);
        v10 = local_78;
        a2->f0x4_32 = v9;
        v11 = v_fconvert64to32x2((uint128_t)local_68);
        a2->f0x8_32 = v_fconvert64to32x2(v10);
        v12 = local_50;
        a3->f0x0_32 = v11;
        a3->f0x8_32 = v_fconvert64to32x2((uint128_t)local_38);
        v13 = local_48;
        a3->f0x4_32 = v_fconvert64to32x2(v12);
        v14 = v_fconvert64to32x2((uint128_t)local_60);
        a3->f0x10_32 = v_fconvert64to32x2(v13);
        v15 = local_58;
        a3->f0xc_32 = v14;
        v16 = v_fconvert64to32x2((uint128_t)local_30);
        a3->f0x18_32 = v_fconvert64to32x2(v15);
        v17 = local_28;
        a3->f0x14_32 = v16;
        v18 = v_fconvert64to32x2((uint128_t)local_40);
        a3->f0x20_32 = v_fconvert64to32x2(v17);
        a3->f0x1c_32 = v18;
        v8 = (v8 & 0xffffffffffffff00) | 1;
    } else {
        a2->f0x0_32 = 0x3f800000;
        a2->f0x4_32 = 0x3f800000;
        a2->f0x8_32 = 0x3f800000;
    }
    return v8;
}
