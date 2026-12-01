/* sub_1415cb030 @ 0x1415cb030
 * 696 bytes, 5 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cb087 memset (import)
 *   0x1415cb12f sub_1415c9aa0
 *   0x1415cb21d (indirect)
 *   0x1415cb232 memset (import)
 *   0x1415cb2b9 sub_1415c9aa0
 *   0x1415cb2c8 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cb030(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb030_0) == 200, "");

// 0x1415cb030 sub_1415cb030 (696 bytes)
// likely: that there is no result (heuristic)
void sub_1415cb030(struct s_1415cb030_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v24, v27,
        v29;
    void *v17;
    uint64_t v18, v20, v22, v23, v25, v26, v28;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xc0_64 == 0) {
        memset(local_168, 0, 128) /* likely */;
        v1 = *(uint128_u *)&a1->f0x50_64;
        *(uint64_u *)local_168 = 0x3ff0000000000000;
        *(uint64_u *)&local_148[8] = 0x3ff0000000000000;
        *(uint64_u *)local_118 = 0x3ff0000000000000;
        *(uint64_u *)&local_f8[8] = 0x3ff0000000000000;
        *(uint64_u *)&local_118[8] = a5;
        v2 = *(uint128_u *)&a1->f0x40_64;
        *(uint128_u *)local_d8 = v1;
        v3 = *(uint128_u *)&a1->f0x70_64;
        *(uint128_u *)local_e8 = v2;
        v4 = *(uint128_u *)&a1->f0x60_64;
        *(uint128_u *)local_b8 = v3;
        v5 = *(uint128_u *)&a1->f0x90_64;
        *(uint128_u *)local_c8 = v4;
        v6 = *(uint128_u *)&a1->f0x80_64;
        *(uint128_u *)local_98 = v5;
        v7 = *(uint128_u *)((void *)a1 + 176);
        local_a8 = v6;
        v8 = *(uint128_u *)((void *)a1 + 160);
        *(double_u *)&local_158[8] = a3;
        local_88 = v8;
        *(double_u *)&local_138[8] = a4;
        *(uint128_u *)local_78 = v7;
        sub_1415c9aa0((void *)a1 + 64, local_168, local_e8);
    } else {
        memset(local_e8, 0, 128) /* likely */;
        *(uint64_u *)local_e8 = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[8] = 0x3ff0000000000000;
        *(uint64_u *)local_98 = 0x3ff0000000000000;
        *(uint64_u *)&local_78[8] = 0x3ff0000000000000;
        v9 = *(uint128_u *)&a1->f0x50_64;
        *(double_u *)&local_98[8] = as_f64(a5) * 20.0;
        v10 = *(uint128_u *)&a1->f0x40_64;
        *(uint128_u *)local_158 = v9;
        v11 = *(uint128_u *)&a1->f0x70_64;
        *(uint128_u *)local_168 = v10;
        v12 = *(uint128_u *)&a1->f0x60_64;
        *(uint128_u *)local_138 = v11;
        v13 = *(uint128_u *)&a1->f0x90_64;
        *(uint128_u *)local_148 = v12;
        v14 = *(uint128_u *)&a1->f0x80_64;
        *(uint128_u *)local_118 = v13;
        v15 = *(uint128_u *)((void *)a1 + 176);
        local_128 = v14;
        v16 = *(uint128_u *)((void *)a1 + 160);
        *(double_u *)&local_d8[8] = a3 * 20.0;
        local_108 = v16;
        *(double_u *)&local_b8[8] = a4 * 20.0;
        *(uint128_u *)local_f8 = v15;
        sub_1415c9aa0((void *)a1 + 64, local_e8, local_168);
        v17 = (void *)a1->f0xc0_64;
        v18 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
        *(uint32_u *)local_198 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
        v19 = a1->f0x50_64;
        *(uint32_u *)&local_198[4] = v18;
        v20 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
        *(uint32_u *)&local_198[8] = v_fconvert64to32x2(v19);
        v21 = a1->f0x60_64;
        *(uint32_u *)&local_198[12] = v20;
        v22 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
        *(uint32_u *)local_188 = v_fconvert64to32x2(v21);
        v23 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
        *(uint32_u *)&local_188[4] = v22;
        v24 = a1->f0x78_64;
        *(uint32_u *)&local_188[8] = v23;
        v25 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
        *(uint32_u *)&local_188[12] = v_fconvert64to32x2(v24);
        v26 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
        *(uint32_u *)local_178 = v25;
        v27 = a1->f0x90_64;
        *(uint32_u *)&local_178[4] = v26;
        v28 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
        *(uint32_u *)&local_178[8] = v_fconvert64to32x2(v27);
        local_68 = *(uint128_u *)local_198;
        *(uint32_u *)&local_178[12] = v28;
        v29 = *(uint128_u *)local_188;
        local_48 = *(uint128_u *)local_178;
        local_58 = v29;
        VCALL(v17, 5)(v17, &local_68, local_168) /* likely */;
    }
    return;
}
