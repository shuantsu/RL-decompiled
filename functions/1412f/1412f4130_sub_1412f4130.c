/* sub_1412f4130 @ 0x1412f4130
 * 1229 bytes, 4 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f4152 __chkstk
 *   0x1412f45cb sub_1412f4600
 *   0x1412f45d7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fd4ab8 g_141fd4ab8 arg
 * interface:
 *   signature: void sub_1412f4130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f4130_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4130_2) == 56, "");

struct s_1412f4600_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f4130 sub_1412f4130 (1229 bytes)
// likely: that there is no result (heuristic)
void sub_1412f4130(void *a1, void *a2, struct s_1412f4130_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    uint32_t v6, v7, v8, v9, v10;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    __chkstk();
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = a3->f0xc_32;
    v5 = a3->f0x10_32;
    *(uint64_u *)local_68 = 0;
    v6 = *(uint32_u *)&local_68[4];
    v7 = *(uint32_u *)local_68;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_60 = 0;
    v8 = *(uint32_u *)local_60;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint32_u *)local_120 = 0;
    local_108 = a3->f0x14_32;
    local_100 = a3->f0x18_32;
    local_f8 = a3->f0x1c_32;
    local_f0 = a3->f0x20_32;
    local_e8 = a3->f0x24_32;
    local_e0 = a3->f0x28_32;
    local_d8 = a3->f0x2c_32;
    local_d0 = a3->f0x30_32;
    v9 = *(uint32_u *)&local_70[4];
    local_c8 = a3->f0x34_32;
    *(uint64_u *)local_128 = *(uint32_u *)&local_40[4];
    *(uint64_u *)local_130 = *(uint32_u *)&local_48[4];
    *(uint64_u *)local_138 = *(uint32_u *)local_48;
    *(uint64_u *)local_140 = *(uint32_u *)&local_50[4];
    *(uint64_u *)local_148 = *(uint32_u *)local_50;
    *(uint64_u *)local_158 = *(uint32_u *)&local_58[4];
    *(uint64_u *)local_160 = *(uint32_u *)local_58;
    *(uint64_u *)local_168 = *(uint32_u *)&local_60[4];
    v10 = *(uint32_u *)local_70;
    local_118 = (uint64_t)a2;
    local_78 = (uint64_t)a1;
    local_a0 = v1;
    local_98 = v2;
    local_90 = v3;
    local_88 = v4;
    local_80 = v5;
    local_110 = 14;
    for (;;) {
        v11 = *(uint32_u *)a2;
        v12 = local_f0 * v11;
        v13 = local_e8 * v11;
        v14 = v1 * v11 + v10;
        v15 = v2 * v11 + (v14 >> 32) + v9;
        v16 = local_108 * v11;
        v17 = v3 * v11 + (v15 >> 32) + v7;
        v18 = local_d8;
        v19 = v4 * v11 + (v17 >> 32) + v6;
        v20 = local_e0;
        v21 = v5 * v11 + (v19 >> 32) + v8;
        *(uint64_u *)local_150 = v21;
        v22 = local_100;
        v23 = v16 + (v21 >> 32) + *(uint32_u *)local_168;
        *(uint64_u *)local_168 = v23;
        v24 = local_f8 * v11;
        v25 = v22 * v11 + (v23 >> 32) + *(uint32_u *)local_160;
        *(uint64_u *)local_160 = v25;
        v26 = v24 + (v25 >> 32) + *(uint32_u *)local_158;
        *(uint64_u *)local_158 = v26;
        v27 = v12 + (v26 >> 32) + *(uint32_u *)local_148;
        v28 = v13 + (v27 >> 32) + *(uint32_u *)local_140;
        v29 = v20 * v11 + (v28 >> 32) + *(uint32_u *)local_138;
        v30 = v18 * v11 + (v29 >> 32) + *(uint32_u *)local_130;
        v31 = local_d0 * v11 + (v30 >> 32) + *(uint32_u *)local_40;
        v32 = local_c8 * v11 + (v31 >> 32) + *(uint32_u *)local_128;
        local_38 = (uint32_t)(v32 >> 32);
        v33 = (uint32_t)v14 * 0xae918bc5;
        v34 = v33 * 0x2378c292 + ((v33 * 0xab5844f3 + (uint32_t)v14) >> 32) + (uint32_t)v15;
        local_c0 = v34;
        *(uint32_u *)local_70 = v34;
        v35 = v33 * 0x8dc58f55 + (v34 >> 32) + (uint32_t)v17;
        local_b8 = v35;
        *(uint32_u *)&local_70[4] = v35;
        v36 = (v35 >> 32) + v33 * 0x216cc272 + (uint32_t)v19;
        local_b0 = v36;
        *(uint32_u *)local_68 = v36;
        v37 = v33 * 0xaed63690 + (v36 >> 32) + *(uint32_u *)local_150;
        *(uint64_u *)local_150 = v37;
        *(uint32_u *)&local_68[4] = v37;
        v38 = v33 * 0xc44edb49 + (v37 >> 32) + *(uint32_u *)local_168;
        local_a8 = v38;
        *(uint32_u *)local_60 = v38;
        v39 = v33 * 0x7cca23e9 + (v38 >> 32) + *(uint32_u *)local_160;
        *(uint64_u *)local_168 = v39;
        *(uint32_u *)&local_60[4] = v39;
        v2 = local_98;
        v4 = local_88;
        v40 = v33 * 0xffffffff;
        v41 = *(uint32_u *)local_158 + ((v39 >> 32) + v40);
        *(uint64_u *)local_160 = v41;
        *(uint32_u *)local_58 = v41;
        v5 = local_80;
        v42 = (uint32_t)v27 + ((v41 >> 32) + v40);
        *(uint64_u *)local_158 = v42;
        *(uint32_u *)&local_58[4] = v42;
        v3 = local_90;
        v43 = (uint32_t)v28 + ((v42 >> 32) + v40);
        *(uint64_u *)local_148 = v43;
        *(uint32_u *)local_50 = v43;
        v44 = (uint32_t)v29 + ((v43 >> 32) + v40);
        *(uint64_u *)local_140 = v44;
        *(uint32_u *)&local_50[4] = v44;
        v8 = local_a8;
        v45 = (uint32_t)v30 + ((v44 >> 32) + v40);
        *(uint64_u *)local_138 = v45;
        *(uint32_u *)local_48 = v45;
        v6 = *(uint64_u *)local_150;
        v46 = (uint32_t)v31 + ((v45 >> 32) + v40);
        a2 = (void *)(local_118 + 4);
        *(uint64_u *)local_130 = v46;
        v47 = v33 * 0x3fffffff + (v46 >> 32) + (uint32_t)v32;
        v9 = local_b8;
        v48 = *(uint32_u *)local_120 + (v32 >> 32);
        v1 = local_a0;
        *(uint32_u *)local_40 = v47;
        v49 = (v47 >> 32) + v48;
        *(uint32_u *)&local_48[4] = v46;
        v7 = local_b0;
        v50 = local_110;
        local_110 = v50 - 1;
        *(uint64_u *)local_128 = v49;
        *(uint32_u *)&local_40[4] = v49;
        *(uint64_u *)local_120 = v49 >> 32;
        local_118 = (uint64_t)a2;
        if (v50 == 1) break;
        v10 = local_c0;
    }
    sub_1412f4600(local_78, local_70, &g_141fd4ab8, &g_141fd4ab8, (uint32_t)(v49 >> 32));
    return;
}
