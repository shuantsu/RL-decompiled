/* sub_1412b6290 @ 0x1412b6290
 * 1614 bytes, 9 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b62aa __chkstk
 *   0x1412b6436 sub_1412b3e30
 *   0x1412b6449 sub_1412f5e50
 *   0x1412b64f7 sub_1412f5e50
 *   0x1412b650d sub_1412f5e50
 *   0x1412b66e6 sub_1412b3e30
 *   0x1412b66f9 sub_1412b3b10
 *   0x1412b684a sub_1412b3e30
 *   0x1412b685f sub_1412f5e50
 *   0x1412b6870 sub_1412f5e50
 *   0x1412b6882 sub_1412f5e50
 *   0x1412b689e sub_1412f5e50
 *   0x1412b68aa __security_check_cookie
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1412b6290(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b6290_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6290_0) == 192, "");

struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412b6290 sub_1412b6290 (1614 bytes)
// likely: that there is no result (heuristic)
void sub_1412b6290(struct s_1412b6290_0 *a1, struct s_1412f5e50_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v20, v21, v26, v27, v28, v33;
    uint32_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v29, v30;
    uint128_t v5, v6, v24, v25, v31, v32;
    void *v8, *v19;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    __chkstk();
    local_148 = a1->f0x40_32 - a1->f0x0_32;
    local_144 = a1->f0x44_32 - a1->f0x4_32;
    local_140 = a1->f0x48_32 - a1->f0x8_32;
    local_13c = a1->f0x4c_32 - a1->f0xc_32;
    local_138 = a1->f0x50_32 - a1->f0x10_32;
    local_134 = a1->f0x54_32 - a1->f0x14_32;
    local_130 = a1->f0x58_32 - a1->f0x18_32;
    local_12c = a1->f0x5c_32 - a1->f0x1c_32;
    local_128 = a1->f0x60_32 - a1->f0x20_32;
    local_124 = a1->f0x64_32 - a1->f0x24_32;
    local_120 = a1->f0x68_32 - a1->f0x28_32;
    local_11c = a1->f0x6c_32 - a1->f0x2c_32;
    local_118 = a1->f0x70_32 - a1->f0x30_32;
    local_114 = a1->f0x74_32 - a1->f0x34_32;
    local_110 = a1->f0x78_32 - a1->f0x38_32;
    local_10c = a1->f0x7c_32 - a1->f0x3c_32;
    local_158 = a3;
    local_150 = (uint64_t)&a1->f0x40_32;
    v1 = 0;
    v2 = (uint64_t)&local_148;
    do {
        v3 = v1 + 4;
        v4 = (uint32_t)v1 + 8;
        v5 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v1 << 96) | (((uint128_t)(uint32_t)v1 << 64) | (((uint64_t)(uint32_t)v1 << 32) | (uint32_t)v1)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v6 = v_eq32x4(v_add32x4(((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v2 = v_add32x4((~v5 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v5 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v2);
        v7 = v2 + 16;
        *(uint128_u *)v7 = v_add32x4((~v6 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v6 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v7);
        v1 = v4;
        v2 = v2 + 32;
    } while (v4 < 16);
    sub_1412b3e30(&local_148);
    sub_1412f5e50(&local_108, (void *)a2 + 64, &local_148);
    local_148 = a1->f0x40_32 + a1->f0x0_32;
    local_144 = a1->f0x44_32 + a1->f0x4_32;
    local_140 = a1->f0x48_32 + a1->f0x8_32;
    local_13c = a1->f0x4c_32 + a1->f0xc_32;
    local_138 = a1->f0x10_32 + a1->f0x50_32;
    local_134 = a1->f0x54_32 + a1->f0x14_32;
    local_130 = a1->f0x58_32 + a1->f0x18_32;
    local_12c = a1->f0x5c_32 + a1->f0x1c_32;
    local_128 = a1->f0x20_32 + a1->f0x60_32;
    local_124 = a1->f0x64_32 + a1->f0x24_32;
    local_120 = a1->f0x68_32 + a1->f0x28_32;
    local_11c = a1->f0x6c_32 + a1->f0x2c_32;
    local_118 = a1->f0x30_32 + a1->f0x70_32;
    local_114 = a1->f0x74_32 + a1->f0x34_32;
    local_110 = a1->f0x78_32 + a1->f0x38_32;
    local_10c = a1->f0x7c_32 + a1->f0x3c_32;
    sub_1412f5e50((void *)a1 + 64, a2, &local_148);
    v8 = (void *)a1 + 192;
    sub_1412f5e50(a1, (void *)a2 + 128, v8);
    local_c8 = local_108 + a1->f0x40_32;
    local_c4 = local_104 + a1->f0x44_32;
    local_c0 = local_100 + a1->f0x48_32;
    local_bc = local_fc + a1->f0x4c_32;
    local_b8 = local_f8 + a1->f0x50_32;
    local_b4 = local_f4 + a1->f0x54_32;
    local_b0 = local_f0 + a1->f0x58_32;
    v9 = local_d0;
    v10 = local_cc;
    v11 = a1->f0x6c_32;
    v12 = local_dc;
    v13 = a1->f0x70_32;
    v14 = local_d8;
    v15 = a1->f0x74_32;
    v16 = local_d4;
    v17 = a1->f0x78_32;
    v18 = a1->f0x7c_32;
    local_ac = local_ec + a1->f0x5c_32;
    v19 = (void *)local_150;
    local_a8 = local_e8 + a1->f0x60_32;
    local_a4 = a1->f0x64_32 + local_e4;
    local_a0 = a1->f0x68_32 + local_e0;
    local_9c = v12 + v11;
    local_11c = v11 - v12;
    local_98 = v14 + v13;
    local_118 = v13 - v14;
    local_94 = v16 + v15;
    local_114 = v15 - v16;
    local_90 = v9 + v17;
    local_110 = v17 - v9;
    local_8c = v10 + v18;
    local_148 = *(uint32_u *)v19 - local_108;
    local_144 = a1->f0x44_32 - local_104;
    local_140 = a1->f0x48_32 - local_100;
    local_13c = a1->f0x4c_32 - local_fc;
    local_138 = a1->f0x50_32 - local_f8;
    local_134 = a1->f0x54_32 - local_f4;
    local_130 = a1->f0x58_32 - local_f0;
    local_12c = a1->f0x5c_32 - local_ec;
    local_128 = a1->f0x60_32 - local_e8;
    local_124 = a1->f0x64_32 - local_e4;
    local_120 = a1->f0x68_32 - local_e0;
    local_10c = v18 - v10;
    v20 = 0;
    v21 = (uint64_t)&local_148;
    do {
        v22 = v20 + 4;
        v23 = (uint32_t)v20 + 8;
        v24 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v20 << 96) | (((uint128_t)(uint32_t)v20 << 64) | (((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v20)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v25 = v_eq32x4(v_add32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v21 = v_add32x4((v24 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v24 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v21);
        v26 = v21 + 16;
        *(uint128_u *)v26 = v_add32x4((v25 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v25 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v26);
        v20 = v23;
        v21 = v21 + 32;
    } while (v23 < 16);
    sub_1412b3e30(&local_148);
    sub_1412b3b10((void *)a1 + 64, (void *)a1 + 128, a1);
    local_108 = a1->f0x80_32 - a1->f0x0_32;
    local_104 = a1->f0x84_32 - a1->f0x4_32;
    local_100 = a1->f0x88_32 - a1->f0x8_32;
    local_fc = a1->f0x8c_32 - a1->f0xc_32;
    local_f8 = a1->f0x90_32 - a1->f0x10_32;
    local_f4 = a1->f0x94_32 - a1->f0x14_32;
    local_f0 = a1->f0x98_32 - a1->f0x18_32;
    local_ec = a1->f0x9c_32 - a1->f0x1c_32;
    local_e8 = a1->f0xa0_32 - a1->f0x20_32;
    local_e4 = a1->f0xa4_32 - a1->f0x24_32;
    local_e0 = a1->f0xa8_32 - a1->f0x28_32;
    local_dc = a1->f0xac_32 - a1->f0x2c_32;
    local_d8 = a1->f0xb0_32 - a1->f0x30_32;
    local_d4 = a1->f0xb4_32 - a1->f0x34_32;
    local_d0 = a1->f0xb8_32 - a1->f0x38_32;
    local_cc = a1->f0xbc_32 - a1->f0x3c_32;
    v27 = 0;
    v28 = (uint64_t)&local_108;
    do {
        v29 = v27 + 4;
        v30 = (uint32_t)v27 + 8;
        v31 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v27 << 96) | (((uint128_t)(uint32_t)v27 << 64) | (((uint64_t)(uint32_t)v27 << 32) | (uint32_t)v27)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v32 = v_eq32x4(v_add32x4(((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v28 = v_add32x4((v31 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v31 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v28);
        v33 = v28 + 16;
        *(uint128_u *)v33 = v_add32x4((v32 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v32 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v33);
        v27 = v30;
        v28 = v28 + 32;
    } while (v30 < 16);
    sub_1412b3e30(&local_108);
    sub_1412f5e50((void *)a1 + 128, &local_108, (void *)a1 + 64);
    sub_1412f5e50(a1, (void *)a1 + 64, &local_148);
    sub_1412f5e50((void *)a1 + 64, &local_108, &local_c8);
    if (local_158 == 0) {
        sub_1412f5e50(v8, &local_148, &local_c8);
    }
    return;
}
