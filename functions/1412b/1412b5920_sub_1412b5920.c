/* sub_1412b5920 @ 0x1412b5920
 * 1136 bytes, 15 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b5936 __chkstk
 *   0x1412b5969 sub_1412f6320
 *   0x1412b5977 sub_1412f6320
 *   0x1412b59cd sub_1412b3b10
 *   0x1412b59da sub_1412f6320
 *   0x1412b5ac2 sub_1412b3e30
 *   0x1412b5b5e sub_1412b3bb0
 *   0x1412b5b66 sub_1412b3e30
 *   0x1412b5b75 sub_1412f6320
 *   0x1412b5b87 sub_1412b3b10
 *   0x1412b5d12 sub_1412b3e30
 *   0x1412b5d24 sub_1412f5e50
 *   0x1412b5d38 sub_1412f5e50
 *   0x1412b5d48 sub_1412f5e50
 *   0x1412b5d5e sub_1412f5e50
 *   0x1412b5d6a __security_check_cookie
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1412b5920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b5920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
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
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b5920_0) == 256, "");

struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412b5920 sub_1412b5920 (1136 bytes)
// likely: that there is no result (heuristic)
void sub_1412b5920(struct s_1412b5920_0 *a1, struct s_1412f5e50_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v12, v13, v15, v16, v17, v24, v25;
    uint64_t v8, v9, v14, v18, v19, v20, v21, v26;
    uint32_t v10, v11, v22, v23;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    __chkstk();
    sub_1412f6320(&local_d8, a2);
    v1 = (void *)a2 + 64;
    sub_1412f6320(local_158, v1);
    v2 = v_add32x4(local_c8, *(uint128_u *)local_148);
    local_98 = v_add32x4(local_d8, *(uint128_u *)local_158);
    v3 = v_add32x4(local_b8, *(uint128_u *)local_138);
    local_88 = v2;
    v4 = v_add32x4(*(uint128_u *)local_a8, *(uint128_u *)local_128);
    local_78 = v3;
    local_68 = v4;
    sub_1412b3b10((void *)a1 + 192, v1, a2);
    sub_1412f6320(&local_118, (void *)a1 + 192);
    v5 = v_sub32x4(local_108, local_88);
    local_118 = v_sub32x4(local_118, local_98);
    v6 = v_sub32x4(local_f8, local_78);
    local_108 = v5;
    v7 = v_sub32x4(local_e8, local_68);
    local_f8 = v6;
    local_e8 = v7;
    v8 = 0;
    v9 = (uint64_t)&local_118;
    do {
        v10 = v8 + 4;
        v11 = (uint32_t)v8 + 8;
        v12 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v8 << 96) | (((uint128_t)(uint32_t)v8 << 64) | (((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v8)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v13 = v_eq32x4(v_add32x4(((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v9 = v_add32x4((~v12 & u128(0x2ffffffd2ffffffd, 0x2ffffffd2ffffffd)) | (v12 & u128(0x2ffffffa2ffffffa, 0x2ffffffa2ffffffa)), *(uint128_u *)v9);
        v14 = v9 + 16;
        *(uint128_u *)v14 = v_add32x4((~v13 & u128(0x2ffffffd2ffffffd, 0x2ffffffd2ffffffd)) | (v13 & u128(0x2ffffffa2ffffffa, 0x2ffffffa2ffffffa)), *(uint128_u *)v14);
        v8 = v11;
        v9 = v9 + 32;
    } while (v11 < 16);
    sub_1412b3e30(&local_118);
    if (((uint64_t)&a1->f0xc0_32 > (uint64_t)&local_a8[12] || (uint64_t)&a1->f0xfc_32 < (uint64_t)&local_d8) && ((uint64_t)&a1->f0xc0_32 > (uint64_t)&local_128[12] || (uint64_t)&a1->f0xfc_32 < (uint64_t)local_158)) {
        v15 = v_sub32x4(*(uint128_u *)local_148, local_c8);
        *(uint128_u *)&a1->f0xc0_32 = v_sub32x4(*(uint128_u *)local_158, local_d8);
        v16 = v_sub32x4(*(uint128_u *)local_138, local_b8);
        *(uint128_u *)&a1->f0xd0_32 = v15;
        v17 = v_sub32x4(*(uint128_u *)local_128, *(uint128_u *)local_a8);
        *(uint128_u *)&a1->f0xe0_32 = v16;
        *(uint128_u *)&a1->f0xf0_32 = v17;
    } else {
        v18 = 0;
        v19 = 16;
        do {
            *(uint32_u *)((void *)a1 + 192 + v18) = *(uint32_u *)(local_178 + v18 + 32) - *(uint32_u *)((void *)&local_78 + v18 - 96);
            v18 = v18 + 4;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    sub_1412b3bb0((void *)a1 + 192, 2);
    sub_1412b3e30((void *)a1 + 192);
    sub_1412f6320(a1, (void *)a2 + 128);
    sub_1412b3b10((void *)a1 + 128, a1, a1);
    *(uint32_u *)local_158 = a1->f0x80_32 - a1->f0xc0_32;
    *(uint32_u *)&local_158[4] = a1->f0x84_32 - a1->f0xc4_32;
    *(uint32_u *)&local_158[8] = a1->f0x88_32 - a1->f0xc8_32;
    *(uint32_u *)&local_158[12] = a1->f0x8c_32 - a1->f0xcc_32;
    *(uint32_u *)local_148 = a1->f0x90_32 - a1->f0xd0_32;
    *(uint32_u *)&local_148[4] = a1->f0x94_32 - a1->f0xd4_32;
    *(uint32_u *)&local_148[8] = a1->f0x98_32 - a1->f0xd8_32;
    *(uint32_u *)&local_148[12] = a1->f0x9c_32 - a1->f0xdc_32;
    *(uint32_u *)local_138 = a1->f0xa0_32 - a1->f0xe0_32;
    *(uint32_u *)&local_138[4] = a1->f0xa4_32 - a1->f0xe4_32;
    *(uint32_u *)&local_138[8] = a1->f0xa8_32 - a1->f0xe8_32;
    *(uint32_u *)&local_138[12] = a1->f0xac_32 - a1->f0xec_32;
    *(uint32_u *)local_128 = a1->f0xb0_32 - a1->f0xf0_32;
    *(uint32_u *)&local_128[4] = a1->f0xb4_32 - a1->f0xf4_32;
    *(uint32_u *)&local_128[8] = a1->f0xb8_32 - a1->f0xf8_32;
    *(uint32_u *)&local_128[12] = a1->f0xbc_32 - a1->f0xfc_32;
    v20 = 0;
    v21 = (uint64_t)local_158;
    do {
        v22 = v20 + 4;
        v23 = (uint32_t)v20 + 8;
        v24 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v20 << 96) | (((uint128_t)(uint32_t)v20 << 64) | (((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v20)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v25 = v_eq32x4(v_add32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v21 = v_add32x4((~v24 & u128(0x3ffffffc3ffffffc, 0x3ffffffc3ffffffc)) | (v24 & u128(0x3ffffff83ffffff8, 0x3ffffff83ffffff8)), *(uint128_u *)v21);
        v26 = v21 + 16;
        *(uint128_u *)v26 = v_add32x4((~v25 & u128(0x3ffffffc3ffffffc, 0x3ffffffc3ffffffc)) | (v25 & u128(0x3ffffff83ffffff8, 0x3ffffff83ffffff8)), *(uint128_u *)v26);
        v20 = v23;
        v21 = v21 + 32;
    } while (v23 < 16);
    sub_1412b3e30(local_158);
    sub_1412f5e50(a1, local_158, &local_118);
    sub_1412f5e50((void *)a1 + 128, (void *)a1 + 192, local_158);
    sub_1412f5e50((void *)a1 + 64, (void *)a1 + 192, &local_98);
    if (a3 == 0) {
        sub_1412f5e50((void *)a1 + 192, &local_118, &local_98);
    }
    return;
}
