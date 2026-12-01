/* sub_14190f3f0 @ 0x14190f3f0
 * 1148 bytes, 6 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190f452 sub_141922250
 *   0x14190f460 sub_1419218b0
 *   0x14190f46e sub_141921d00
 *   0x14190f47c sub_141921d00
 *   0x14190f84c __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14190f3f0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190f3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[452];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190f3f0_0) == 664, "");

// 0x14190f3f0 sub_14190f3f0 (1148 bytes)
// likely: that there is no result (heuristic)
void sub_14190f3f0(struct s_14190f3f0_0 *a1, float a2)
{
    uint32_t v1, v7, v10;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v11, *v12, *v16, *v18, *v21;
    uint128_t v8, v13, v14, v15, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    float v9;
    uint8_t local_1a8[32];
    uint32_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;

    v1 = ((uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4) + 3) & 0xfffffffc;
    sub_141922250((void *)a1 + 656, v1);
    sub_1419218b0((void *)a1 + 632, v1);
    sub_141921d00((void *)a1 + 608, v1);
    sub_141921d00((void *)a1 + 584, v1);
    v2 = a1->f0x248_64;
    v3 = a1->f0x250_64;
    v4 = (void *)a1->f0x290_64;
    v5 = (void *)a1->f0x278_64;
    v6 = (void *)a1->f0x260_64;
    local_138 = 0x2000000000;
    local_130 = 0x2000000020;
    local_128 = 0x2000200000;
    local_120 = 0x2000200020;
    local_118 = 0x20000000000000;
    local_110 = 0x20000000000020;
    local_108 = 0x20000000200000;
    local_100 = 0x20000000200020;
    local_f8 = 0x20002000000000;
    local_f0 = 0x20002000000020;
    local_e8 = 0x20002000200000;
    local_158 = 0;
    local_150 = 32;
    local_148 = 0x200000;
    local_140 = 0x200020;
    local_e0 = 0x20002000200020;
    local_188 = as_u32(1.0f / a2);
    v7 = local_188;
    v8 = ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7));
    v9 = a1->f0x80_f32;
    local_178 = u128(0xffffffff, 0xffffffffffffffff);
    local_188 = as_u32(v9 * v9);
    v10 = local_188;
    local_168 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
    v11 = v4 + 4;
    v12 = v4 + 8;
    while (v2 < v3) {
        v13 = *(uint128_u *)v6;
        v14 = *(uint128_u *)(v6 + 16);
        v15 = *(uint128_u *)(v6 + 32);
        v16 = (void *)(v2 + 16);
        v17 = *(uint128_u *)(v6 + 48);
        v18 = (void *)(v2 + 32);
        v19 = v_fsub32x4(v15, *(uint128_u *)v18);
        v20 = v_fmul32x4(v_fsub32x4(v13, *(uint128_u *)v2), v8);
        v21 = (void *)(v2 + 48);
        v22 = v_fsub32x4(v17, *(uint128_u *)v21);
        v23 = v_fmul32x4(v_fsub32x4(v14, *(uint128_u *)v16), v8);
        *(uint32_u *)v4 = v20;
        *(uint32_u *)v11 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        *(uint32_u *)v12 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
        *(uint32_u *)(v4 + 12) = v23;
        *(uint32_u *)(v11 + 12) = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        *(uint32_u *)(v12 + 12) = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v24 = v_fmul32x4(v22, v8);
        v25 = v_fmul32x4(v19, v8);
        v26 = v_shuffle32x4(v20, v23, 0, 1, 4, 5);
        *(uint32_u *)(v4 + 24) = v25;
        *(uint32_u *)(v11 + 24) = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
        *(uint32_u *)(v12 + 24) = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
        *(uint32_u *)(v4 + 36) = v24;
        *(uint32_u *)(v11 + 36) = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v25, v24, 0, 1, 4, 5);
        *(uint32_u *)(v12 + 36) = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
        v28 = v_shuffle32x4(v26, v27, 0, 2, 4, 6);
        v29 = v_shuffle32x4(v26, v27, 1, 3, 5, 7);
        v30 = local_178;
        v31 = v_shuffle32x4(v_shuffle32x4(v20, v23, 2, 3, 6, 7), v_shuffle32x4(v25, v24, 2, 3, 6, 7), 0, 2, 4, 6);
        v32 = ~v30;
        *(uint128_u *)v2 = (v32 & *(uint128_u *)v2) | (v13 & v30);
        *(uint128_u *)v16 = (v32 & *(uint128_u *)v16) | (v14 & v30);
        *(uint128_u *)v18 = (v32 & *(uint128_u *)v18) | (v15 & v30);
        *(uint128_u *)v21 = (v32 & *(uint128_u *)v21) | (v17 & v30);
        v2 = v2 + 64;
        v33 = v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v29, v29), v_fmul32x4(v28, v28)), v_fmul32x4(v31, v31)), local_168);
        *(uint64_u *)v5 = *(uint64_u *)v5 | *(uint64_u *)(local_1a8 + ((uint64_t)(((uint8_t)((int128_t)v33 < 0) << 3) | (((uint8_t)((v33 >> 95) & 1) << 2) | (((uint8_t)((v33 >> 63) & 1) << 1) | ((v33 >> 31) & 1)))) << 3) + 80);
        v6 = v6 + 64;
        v4 = v4 + 48;
        v11 = v11 + 48;
        v12 = v12 + 48;
        v5 = v5 + 8;
    }
    return;
}
