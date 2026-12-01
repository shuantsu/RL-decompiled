/* sub_140fc4210 @ 0x140fc4210
 * 1896 bytes, 15 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc4255 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc42c0 sub_14170a563
 *   0x140fc4303 sub_14170a563
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fc4210(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc4210_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4210_1) == 12, "");

// 0x140fc4210 sub_140fc4210 (1896 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc4210(uint8_t a1, struct s_140fc4210_1 *a2, void *a3)
{
    uint64_t v1, v6, v7, v18, v19, v21, v24, v25, v27, v30, v33, v35, v40, v42, v45, v47, v50, v55, v56,
        v60, v61, v64, v67;
    float v2, v4, v28, v29, v31, v32, v34, v36, v37, v38, v39, v41, v43, v44, v46, v48, v49, v51, v52,
        v53, v54, v57, v58, v65, v66, v68, v69;
    uint128_t v3, v5, v8, v9;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23, v59, v63;
    void *v26, *v62;
    uint8_t local_2f8[32];
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint128_t local_29c;
    uint128_t local_28c;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint64_t local_26c;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint128_t local_230;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint128_t local_1dc;
    uint128_t local_1cc;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint128_t local_170;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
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
    uint64_t local_104;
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
    uint64_t local_d4;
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

    v1 = *(uint64_u *)a3;
    if (v1 == 0) {
        v1 = AK__MemoryMgr__Malloc(0, (uint64_t)(a1 > 3 ? (uint32_t)a1 : (uint32_t)((uint64_t)a1 + 2)) << 4) /* likely */;
        *(uint64_u *)a3 = v1;
        if (v1 == 0) {
            return v1;
        }
    }
    v2 = a2->f0x4_f32;
    sub_14170a563(a2->f0x0_32, v2, /*out xmm0*/ &v3);
    v4 = a2->f0x8_f32;
    v5 = v_shuffle32x4(v3, v3, 2, 3, 4, 4);
    sub_14170a563((v4 - v2) * 0.5f + v2, v4, /*out rsi*/ &v6, /*out rbx*/ &v7, /*out xmm0*/ &v8);
    v9 = v_shuffle32x4(v8, v8, 2, 3, 4, 4);
    v10 = v_shuffle32x4(v3, v3, 1, 0, 4, 4);
    local_2d0 = v10;
    local_2cc = v3;
    v11 = v_shuffle32x4(v9, v9, 1, 0, 4, 4);
    local_2b8 = v11;
    v12 = (uint32_t)v9 ^ 0x80000000;
    local_2b4 = v12;
    local_2ac = v11;
    local_24c = v11;
    local_248 = v12;
    local_240 = v11;
    v13 = (uint32_t)v3 ^ 0x80000000;
    local_2d8 = v13;
    local_2c4 = v10;
    local_2c0 = v9;
    local_2a8 = v13;
    local_2a0 = v10;
    local_278 = v13;
    local_270 = v10;
    local_260 = v3;
    local_258 = v10;
    local_254 = v9;
    local_23c = v13;
    local_234 = v10;
    local_2d4 = 0;
    local_2c8 = 0;
    local_2bc = 0;
    local_2b0 = 0;
    local_2a4 = 0;
    local_29c = 0;
    local_27c = 0;
    local_28c = 0;
    local_274 = 0;
    local_26c = 0;
    local_264 = 0x3f800000;
    local_25c = 0;
    local_250 = 0;
    local_244 = 0;
    local_238 = 0;
    local_230 = 0;
    local_220 = 0;
    v14 = v_shuffle32x4(v8, v8, 1, 0, 4, 4);
    local_210 = v14;
    local_1dc = 0;
    local_214 = 0;
    local_1cc = 0;
    local_208 = 0;
    local_170 = 0;
    local_1fc = 0;
    v15 = (uint32_t)v8 ^ 0x80000000;
    local_218 = v15;
    local_20c = v13;
    v16 = v5 ^ 0x80000000;
    local_14c = v16;
    local_ec = v16;
    local_204 = v10;
    local_200 = v3;
    local_1f8 = v10;
    local_1f4 = v8;
    local_1ec = v14;
    local_1e8 = v15;
    local_1e0 = v14;
    local_1b8 = v15;
    local_1b0 = v14;
    local_1ac = v13;
    local_1a4 = v10;
    local_194 = v3;
    local_18c = v10;
    local_188 = v8;
    local_180 = v14;
    local_17c = v15;
    local_174 = v14;
    local_158 = v12;
    local_150 = v11;
    v17 = v_shuffle32x4(v5, v5, 1, 0, 4, 4);
    local_144 = v17;
    local_140 = v13;
    local_138 = v10;
    local_134 = v3;
    local_12c = v10;
    local_128 = v5;
    local_120 = v17;
    local_11c = v9;
    local_114 = v11;
    local_110 = v12;
    local_108 = v11;
    local_f8 = v12;
    local_f0 = v11;
    local_e4 = v17;
    local_e0 = v13;
    local_d8 = v10;
    local_c8 = v3;
    local_c0 = v10;
    local_bc = v5;
    local_b4 = v17;
    local_b0 = v9;
    local_1f0 = 0;
    local_1e4 = 0;
    local_1bc = 0;
    local_1b4 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    local_198 = 0x3f800000;
    local_190 = 0;
    local_184 = 0;
    local_178 = 0;
    local_160 = 0;
    local_154 = 0;
    local_148 = 0;
    local_13c = 0;
    local_130 = 0;
    local_124 = 0;
    local_118 = 0;
    local_10c = 0;
    local_104 = 0;
    local_fc = 0;
    local_f4 = 0;
    local_e8 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_cc = 0x3f800000;
    local_c4 = 0;
    local_b8 = 0;
    local_a8 = v11;
    local_a4 = v12;
    local_9c = v11;
    local_ac = 0;
    local_a0 = 0;
    if ((uint32_t)v7 < 4) {
        if ((uint32_t)v7 == 0) {
            return 0;
        }
        v18 = (uint32_t)v6 - 2;
        v19 = 0;
        v20 = 0;
    } else {
        v18 = (uint32_t)v6 - 2;
        v21 = v18 << 3;
        v22 = ((uint32_t)(v7 - 4) >> 2) + 1;
        v23 = v22 << 2;
        v24 = (uint64_t)&local_2d8 + ((v21 + (v18 << 4)) << 2);
        v25 = 2;
        v26 = (void *)(v1 + 8);
        v27 = v22;
        do {
            v28 = *(float_u *)(v24 + 20);
            v29 = *(float_u *)(v24 + 12);
            v30 = (uint64_t)local_2f8 + ((uint32_t)(v25 - 1) + v21) * 12;
            v31 = *(float_u *)(v30 + 32);
            v32 = *(float_u *)(v30 + 40);
            v33 = v24 + 8;
            v34 = 1.0f / (v32 * *(float_u *)v24 - v31 * *(float_u *)v33);
            v35 = (uint64_t)local_2f8 + ((uint32_t)v25 + v21) * 12;
            v36 = *(float_u *)(v35 + 40);
            v37 = *(float_u *)(v35 + 32);
            *(float_u *)(v26 - 8) = v34 * v32;
            v38 = v34 * *(float_u *)v33;
            v39 = v34 * *(float_u *)v24;
            *(uint32_u *)(v26 - 4) = as_u32(v34 * v31) ^ 0x80000000;
            *(uint32_u *)v26 = as_u32(v38) ^ 0x80000000;
            v40 = (uint32_t)(v25 + 2) + v21;
            *(float_u *)(v26 + 4) = v39;
            v41 = 1.0f / (v29 * v36 - v28 * v37);
            v42 = (uint64_t)local_2f8 + ((uint32_t)(v25 + 1) + v21) * 12;
            v43 = *(float_u *)(v42 + 40);
            v44 = *(float_u *)(v42 + 32);
            *(float_u *)(v26 + 8) = v41 * v36;
            *(uint32_u *)(v26 + 12) = as_u32(v41 * v37) ^ 0x80000000;
            v45 = v24 + 24;
            v46 = v43 * *(float_u *)v45;
            *(uint32_u *)(v26 + 16) = as_u32(v41 * v28) ^ 0x80000000;
            v47 = v24 + 32;
            v48 = v44 * *(float_u *)v47;
            *(float_u *)(v26 + 20) = v41 * v29;
            v49 = 1.0f / (v46 - v48);
            v50 = (uint64_t)local_2f8 + v40 * 12;
            v51 = *(float_u *)(v50 + 32);
            *(float_u *)(v26 + 24) = v49 * v43;
            v52 = v49 * *(float_u *)v47;
            v53 = v49 * *(float_u *)v45;
            *(uint32_u *)(v26 + 28) = as_u32(v49 * v44) ^ 0x80000000;
            *(uint32_u *)(v26 + 32) = as_u32(v52) ^ 0x80000000;
            *(float_u *)(v26 + 36) = v53;
            v54 = *(float_u *)(v50 + 40);
            v55 = v24 + 44;
            v56 = v24 + 36;
            v57 = 1.0f / (v54 * *(float_u *)v56 - v51 * *(float_u *)v55);
            *(float_u *)(v26 + 40) = v57 * v54;
            v58 = v57 * *(float_u *)v56;
            v59 = insert128(0x3f800000, as_u32(v57 * *(float_u *)v55), 0, 32) ^ 0x80000000;
            *(uint32_u *)(v26 + 44) = as_u32(v57 * v51) ^ 0x80000000;
            *(uint32_u *)(v26 + 48) = v59;
            *(float_u *)(v26 + 52) = v58;
            v24 = v24 + 48;
            v25 = (uint32_t)v25 + 4;
            v26 = v26 + 64;
            v27 = v27 - 1;
        } while (v27 != 0);
        if (v23 >= (uint32_t)v7) {
            return v40 * 3;
        }
        v19 = (uint64_t)v22 << 2;
        v20 = v23;
    }
    v60 = v18 << 3;
    v61 = (uint64_t)&local_2d8 + (v60 + v19) * 12;
    v62 = (void *)((v19 << 4) + 8 + v1);
    for (;;) {
        v63 = v20 + 1;
        v1 = v63 + v60;
        v64 = (uint64_t)local_2f8 + v1 * 12;
        v65 = *(float_u *)(v64 + 32);
        v66 = *(float_u *)(v64 + 40);
        v67 = v61 + 8;
        v68 = 1.0f / (v66 * *(float_u *)v61 - v65 * *(float_u *)v67);
        v69 = v68 * *(float_u *)v61;
        *(uint32_u *)v62 = insert128(0x3f800000, as_u32(v68 * *(float_u *)v67), 0, 32) ^ 0x80000000;
        *(float_u *)(v62 - 8) = v66 * v68;
        *(uint32_u *)(v62 - 4) = as_u32(v65 * v68) ^ 0x80000000;
        *(float_u *)(v62 + 4) = v69;
        if (v63 >= (uint32_t)v7) {
            return v1;
        }
        v20 = v63;
        v61 = v61 + 12;
        v62 = v62 + 16;
    }
}
