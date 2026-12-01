/* class_141f245f8::vf1 @ 0x1410b1990
 * name: class_141f245f8::vf1 (vtable); C name class_141f245f8__vf1
 * 1253 bytes, 45 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1a5f sub_140fa33c0
 *   0x1410b1b2d sub_1410b34c0
 *   0x1410b1b55 sub_1410b2c30
 *   0x1410b1b9a sub_1410b2ec0
 *   0x1410b1bf9 sub_1410b3140
 *   0x1410b1e37 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b1e4d sub_1410b2bd0
 *   0x1410b1e64 sub_1410b36f0
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142519d00 g_142519d00 arg
 * class: class_141f245f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f245f8 vtable_141f245f8 [code]
 * interface:
 *   signature: i32@rax class_141f245f8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b1990_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1990_32) == 66, "");

struct s_1410b1990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1990_33) == 4, "");

struct s_1410b1990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1990_34) == 28, "");

// 0x1410b1990 class_141f245f8__vf1 (1253 bytes)
// likely: the result (heuristic)
int32_t class_141f245f8__vf1(uint64_t a1, void *a2, uint64_t a3, struct s_140fa33c0_0 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v12, *v34, *v36, *v37, *v38, *v44, *v49;
    uint32_t v2, v4, v5, v8, v10, v11, v13, v14, v22, v23, v24, v26, v27, v28, v47, v48;
    uint8_t v3, v18;
    struct s_1410b1990_32 *v6;
    uint128_t v7, v9;
    uint16_t v15, v19, v21, v25;
    uint64_t v16, v17, v29, v30, v31, v32, v33, v35;
    struct s_1410b1990_33 *v20;
    float v39, v40, v41, v42, v43, v45, v46;
    uint8_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[4];
    uint8_t local_d4[48];
    uint8_t local_a4[16];
    uint64_t local_94;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58;

    v1 = (void *)a6;
    v2 = a5;
    local_180 = 0;
    v3 = 0;
    *(uint32_u *)local_d8 = 0;
    *(uint32_u *)v1 = 0;
    local_94 = 0;
    local_8c = 0;
    local_88 = 0;
    local_80 = 0;
    *(uint128_u *)local_138 = 0;
    local_128 = 0;
    *(uint128_u *)local_118 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    *(uint128_u *)local_d4 = 0;
    *(uint128_u *)&local_d4[16] = 0;
    *(uint128_u *)&local_d4[32] = 0;
    *(uint128_u *)local_a4 = 0;
    v4 = (uint32_t)sub_140fa33c0(a4, v2, local_78, 0, local_150, local_154, local_158, &local_178, &local_88, 0, 0);
    if (v4 != 1) {
        v5 = v4;
    } else {
        v6 = (struct s_1410b1990_32 *)local_70;
        local_148 = (uint64_t)v6;
        if (v6->f0x0_16 == 0xffff) {
            v7 = *(uint128_u *)((void *)v6 + 28);
            v8 = v6->f0x14_32;
            *(uint128_u *)&local_d4[12] = v7;
            v9 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            *(uint128_u *)&local_d4[28] = *(uint128_u *)((void *)v6 + 44);
            *(uint32_u *)&local_d4[44] = v6->f0x3c_32;
            *(uint16_u *)local_a4 = v6->f0x40_16;
            v10 = v6->f0x4_32;
            *(uint32_u *)local_d8 = v8;
            v11 = local_178;
            v12 = (void *)a4 + v11;
            *(uint32_u *)&local_a4[4] = v10;
            v13 = v2 - v11;
            if ((uint32_t)(v9 >> 32) == 0) {
                v14 = v13;
            } else {
                v12 = v12 + ((uint64_t)v9 >> 32);
                v14 = v13 - (uint32_t)(v9 >> 32);
            }
            *(uint32_u *)&local_138[8] = 1;
            v15 = *(uint16_u *)v12;
            local_68 = (uint64_t)v12 + 2;
            local_60 = v15;
            local_58 = 0;
            local_184 = 0;
            v16 = (uint64_t)v15 + 2 + (uint64_t)v12;
            local_160 = v16;
            v17 = sub_1410b34c0(&g_142519d00, local_138, &local_68, &local_184);
            *(uint64_u *)&local_118[8] = v17;
            if (v17 != 0) {
                v18 = *(uint8_t *)local_d8;
                local_188 = 1;
                if ((uint32_t)sub_1410b2c30(&local_128, v18) == 0) {
                    v19 = *(uint16_u *)&local_d4[34];
                    *(uint32_u *)&local_138[8] = 3;
                    sub_1410b2ec0(&local_128, 0, v19);
                    v20 = (struct s_1410b1990_33 *)local_70;
                    local_184 = 0;
                    v21 = v20->f0x2_16;
                    local_168 = v21;
                    local_174 = 0;
                    v22 = v14 + (0xfffffffe - (uint32_t)v15);
                    v23 = v21;
                    v24 = 0;
                    for (;;) {
                        v25 = *(uint16_u *)&local_d4[32];
                        *(uint32_u *)&local_d4[4] = v22;
                        *(uint8_t *)&local_d4[8] = 1;
                        *(uint32_u *)local_138 = 0;
                        sub_1410b3140(local_138, v25, v16, &local_180, &local_174);
                        v26 = *(uint32_u *)&local_138[4];
                        if (v26 == 2) {
                            v3 = local_188;
                            v5 = v26;
                            break;
                        }
                        v27 = *(uint32_u *)local_138;
                        v28 = v23 * v27;
                        local_16c = v28;
                        if (v27 == 0) {
                            v29 = v28;
                            goto continue_b31;
                        }
                        v30 = v23;
                        v31 = 0;
                        do {
                            if (v23 < 4) {
                                v32 = 0;
                            } else {
                                v33 = v30 * v31;
                                v34 = a2 + (v33 << 1);
                                v32 = 0;
                                v35 = 2;
                                v36 = v34 + 2;
                                v37 = a2 + ((v33 + 2) << 1);
                                v38 = a2 + ((v33 + 3) << 1);
                                do {
                                    v39 = f32_min_x86(*(float_u *)(local_180 + ((v27 * v32 + v31) << 2)) * 32767.0f, 32767.0f);
                                    if (!(v39 > -32768.0f)) {
                                        v39 = -32768.0f;
                                    }
                                    *(uint16_u *)v34 = f32_to_i32_trunc(v39);
                                    v40 = f32_min_x86(*(float_u *)(local_180 + (((v35 - 1) * v27 + v31) << 2)) * 32767.0f, 32767.0f);
                                    if (!(v40 > -32768.0f)) {
                                        v40 = -32768.0f;
                                    }
                                    *(uint16_u *)v36 = f32_to_i32_trunc(v40);
                                    v41 = f32_min_x86(*(float_u *)(local_180 + ((v35 * v27 + v31) << 2)) * 32767.0f, 32767.0f);
                                    if (!(v41 > -32768.0f)) {
                                        v41 = -32768.0f;
                                    }
                                    *(uint16_u *)v37 = f32_to_i32_trunc(v41);
                                    v42 = f32_min_x86(*(float_u *)(local_180 + (((v35 + 1) * v27 + v31) << 2)) * 32767.0f, 32767.0f);
                                    if (v42 > -32768.0f) {
                                        v43 = v42;
                                    } else {
                                        v43 = -32768.0f;
                                    }
                                    v32 = v32 + 4;
                                    *(uint16_u *)v38 = f32_to_i32_trunc(v43);
                                    v35 = v35 + 4;
                                    v34 = v34 + 8;
                                    v36 = v36 + 8;
                                    v37 = v37 + 8;
                                    v38 = v38 + 8;
                                } while (v32 < v30 - 3);
                            }
                            if (v32 >= v30) goto continue_b29;
                            v44 = a2 + ((v30 * v31 + v32) << 1);
                            do {
                                v45 = f32_min_x86(*(float_u *)(local_180 + ((v27 * v32 + v31) << 2)) * 32767.0f, 32767.0f);
                                if (v45 > -32768.0f) {
                                    v46 = v45;
                                } else {
                                    v46 = -32768.0f;
                                }
                                v32 = v32 + 1;
                                *(uint16_u *)v44 = f32_to_i32_trunc(v46);
                                v44 = v44 + 2;
                            } while (v32 < v30);
                        continue_b29:
                            v31 = v31 + 1;
                        } while (v31 < v27);
                        v24 = local_184;
                        v29 = local_16c;
                        v23 = local_168;
                    continue_b31:
                        v47 = *(uint32_u *)&local_138[12];
                        v48 = v24 + v27;
                        v16 = local_160 + v47;
                        v49 = (void *)a6;
                        *(uint32_u *)local_d4 = v27;
                        local_160 = v16;
                        local_184 = v48;
                        *(uint32_u *)v49 = *(uint32_u *)v49 + (uint32_t)(v29 << 1);
                        if (v48 == *(uint32_u *)(local_148 + 24)) {
                            v3 = 1;
                            v5 = 1;
                            break;
                        }
                        v22 = v22 - v47;
                        v24 = v48;
                        a2 = a2 + ((uint64_t)(uint32_t)v29 << 1);
                    }
                } else {
                    v3 = 1;
                    v5 = 2;
                }
            } else {
                v5 = 2;
            }
        } else {
            v5 = 7;
        }
    }
    if (local_180 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (v3 != 0) {
        sub_1410b2bd0(&local_128);
    }
    if (*(uint64_u *)&local_118[8] != 0) {
        sub_1410b36f0(&g_142519d00, local_138);
    }
    return v5;
}
