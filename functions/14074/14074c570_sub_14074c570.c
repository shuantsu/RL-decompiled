/* sub_14074c570 @ 0x14074c570
 * 6511 bytes, 25 blocks, 1328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074c5e9 sub_140748e80
 *   0x14074d580 sub_140740c60
 *   0x14074d594 sub_1407435c0
 *   0x14074d5b0 sub_140740e40
 *   0x14074d5c4 sub_1407437a0
 *   0x14074d5e0 sub_1407410f0
 *   0x14074d5f4 sub_140743a50
 *   0x14074d610 sub_1407413f0
 *   0x14074d624 sub_140743a50
 *   0x14074d640 sub_1407417b0
 *   0x14074d654 sub_140743d60
 *   0x14074d670 sub_140741c00
 *   0x14074d684 sub_140744120
 *   0x14074d6a0 sub_140742160
 *   0x14074d6b4 sub_1407445b0
 *   0x14074d6d0 sub_140742160
 *   0x14074d6e4 sub_140744ab0
 *   0x14074d6fd sub_140742730
 *   0x14074d711 sub_1407450a0
 *   0x14074d72a sub_140742de0
 *   0x14074d73e sub_140745780
 *   0x14074db60 sub_1407497a0
 *   0x14074dc3b sub_1407497a0
 *   0x14074dd38 sub_1407497a0
 *   0x14074de38 sub_1407497a0
 *   0x14074debf __security_check_cookie
 * structure: 4 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141c8eebf g_141c8eebf read|addr|indexed 1
 * interface:
 *   signature: void sub_14074c570(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074c570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9488];
    uint32_t f0x2510_32;
    uint8_t _pad_0x2514[4];
    uint32_t f0x2518_32;
    uint8_t _pad_0x251c[28];
    uint64_t f0x2538_64; /* struct s_140740c60_2 * */
    uint8_t _pad_0x2540[40];
    uint64_t f0x2568_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c570_0) == 9584, "");

struct s_140740c60_2; /* likely: accessed elsewhere (types.h) */

struct s_140748e80_1; /* likely: accessed elsewhere (types.h) */

// 0x14074c570 sub_14074c570 (6511 bytes)
// likely: that there is no result (heuristic)
void sub_14074c570(struct s_14074c570_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    struct s_140740c60_2 *v2;
    struct s_140748e80_1 *v3;
    int32_t v4, v6, v7;
    void *v5, *v8, *v9, *v13, *v19, *v32, *v34, *v46, *v48, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v109;
    uint64_t v10, v105, v108, v110;
    uint128_t v27;
    uint16_t v99, v100, v101, v102, v103, v104, v106, v107;
    uint64_t local_2d8;
    uint8_t local_2d0[4];
    uint8_t local_2cc[4];
    uint8_t local_2c8[4];
    uint8_t local_2c4[4];
    uint8_t local_2c0[4];
    uint8_t local_2bc[4];
    uint8_t local_2b8[4];
    uint8_t local_2b4[4];
    uint8_t local_2b0[4];
    uint8_t local_2ac[4];
    uint8_t local_2a8[4];
    uint8_t local_2a4[4];
    uint8_t local_2a0[4];
    uint8_t local_29c[4];
    uint8_t local_298[4];
    uint8_t local_294[4];
    uint8_t local_290[4];
    uint8_t local_28c[4];
    uint8_t local_288[4];
    uint8_t local_284[4];
    uint8_t local_280[4];
    uint8_t local_27c[4];
    uint8_t local_278[4];
    uint8_t local_274[4];
    uint8_t local_270[4];
    uint8_t local_26c[4];
    uint16_t local_268;
    uint16_t local_266;
    uint16_t local_264;
    uint16_t local_262;
    uint16_t local_258;
    uint16_t local_256;
    uint16_t local_254;
    uint16_t local_252;
    uint16_t local_248;
    uint16_t local_246;
    uint16_t local_244;
    uint16_t local_242;
    uint16_t local_238;
    uint16_t local_236;
    uint16_t local_234;
    uint16_t local_232;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[4];
    uint8_t local_174[8];
    uint8_t local_16c[4];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = a2 * a1->f0x2510_32;
    v2 = (struct s_140740c60_2 *)a1->f0x2538_64;
    local_1d0 = (uint64_t)v2;
    v3 = (struct s_140748e80_1 *)((int32_t)(v1 << 6) + a1->f0x2568_64);
    local_2d8 = (uint64_t)v3;
    if ((int32_t)a1->f0x2518_32 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)a1 + 9536;
        v6 = 0;
        do {
            sub_140748e80(v2, v3, *(uint32_u *)v5);
            v2 = (void *)v2 + 128;
            v3 = (void *)v3 + 64;
            v7 = v6 + 1;
            v5 = v5 + 4;
            v6 = v7;
        } while (v6 < (int32_t)a1->f0x2518_32);
        local_1d0 = (uint64_t)v2;
        local_2d8 = (uint64_t)v3;
        v4 = v7;
    }
    local_1c8 = 2;
    v8 = (void *)a1 + (((int64_t)v4 + 2384) << 2);
    v9 = (void *)v2 + 18;
    do {
        v10 = *(int32_u *)v8;
        local_1c0 = (uint64_t)v8 + 4;
        v11 = (uint32_t)*(uint8_t *)(g_141c8eebf + v10) - 17;
        if (v11 > 119) goto continue_b23;
        switch ((int64_t)(int32_t)v11) {
        case 0:
            v12 = *(int16_u *)(v9 - 18);
            *(uint128_u *)local_158 = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint128_u *)local_188 = 0;
            *(uint128_u *)local_108 = 0;
            *(uint128_u *)local_148 = 0;
            *(uint32_u *)&local_148[8] = 0;
            *(uint32_u *)&local_148[12] = 0;
            *(uint32_u *)&local_148[4] = 0;
            *(uint128_u *)local_168 = 0;
            *(uint32_u *)&local_168[12] = 0;
            *(uint32_u *)&local_168[4] = 0;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)local_c8 = 0;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint32_u *)&local_c8[4] = 0;
            *(uint128_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint32_u *)&local_e8[4] = 0;
            *(uint32_u *)&local_c8[8] = 0;
            *(uint128_u *)local_f8 = 0;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[8] = 0;
            *(uint32_u *)&local_f8[4] = 0;
            *(uint32_u *)local_178 = v12;
            *(uint64_u *)local_174 = 0;
            *(uint32_u *)local_16c = 0;
            *(uint128_u *)local_1b8 = 0;
            *(uint128_u *)local_1a8 = 0;
            *(uint128_u *)local_198 = 0;
            *(uint128_u *)local_138 = 0;
            *(uint128_u *)local_128 = 0;
            *(uint128_u *)local_118 = 0;
            *(uint32_u *)local_148 = 0;
            *(uint32_u *)local_168 = 0;
            *(uint32_u *)local_c8 = 0;
            *(uint32_u *)local_e8 = 0;
            *(uint32_u *)&local_f8[8] = 0;
            *(uint32_u *)local_f8 = 0;
            *(uint32_u *)&local_198[12] = 0;
            *(uint32_u *)&local_198[4] = 0;
            *(uint32_u *)&local_1a8[12] = 0;
            *(uint32_u *)&local_1a8[4] = 0;
            *(uint32_u *)&local_1b8[12] = 0;
            *(uint32_u *)&local_1b8[4] = 0;
            *(uint32_u *)&local_118[12] = 0;
            *(uint32_u *)&local_198[8] = 0;
            *(uint32_u *)&local_118[4] = 0;
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_1b8[8] = 0;
            *(uint32_u *)&local_128[4] = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)&local_128[8] = 0;
            *(uint32_u *)&local_138[4] = 0;
            *(uint32_u *)local_198 = 0;
            *(uint32_u *)local_1a8 = 0;
            *(uint32_u *)local_1b8 = 0;
            *(uint32_u *)local_118 = 0;
            *(uint32_u *)local_128 = 0;
            *(uint32_u *)&local_138[8] = 0;
            *(uint32_u *)local_138 = 0;
            goto continue_b23;
        case 1:
            v13 = v9 - 16;
            v14 = *(int16_u *)v13;
            v15 = *(int16_u *)(v9 - 18);
            *(uint128_u *)local_158 = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint32_u *)local_178 = v15;
            *(uint128_u *)local_f8 = 0;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)local_c8 = 0;
            *(uint64_u *)local_174 = 0;
            *(uint32_u *)local_16c = 0;
            *(uint32_u *)local_168 = (int32_t)(v14 * 426 + 512) >> 10;
            *(uint64_u *)&local_168[4] = 0;
            *(uint32_u *)&local_168[12] = 0;
            *(uint64_u *)&local_148[4] = 0;
            *(uint32_u *)&local_148[12] = 0;
            *(uint32_u *)local_148 = (int32_t)(v14 * 23 + 512) >> 10;
            v16 = *(int16_u *)v13;
            *(uint128_u *)local_188 = 0;
            *(uint128_u *)local_108 = 0;
            *(uint32_u *)&local_c8[8] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint32_u *)&local_e8[4] = 0;
            *(uint32_u *)&local_c8[4] = 0;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[8] = 0;
            *(uint32_u *)&local_f8[4] = 0;
            *(uint32_u *)local_1b8 = (int32_t)(v16 * 928 + 512) >> 10;
            *(uint64_u *)&local_1b8[4] = 0;
            *(uint32_u *)&local_1b8[12] = 0;
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)local_198 = (int32_t)(512 - v16 * 75) >> 10;
            *(uint64_u *)&local_198[4] = 0;
            *(uint32_u *)&local_198[12] = 0;
            *(uint128_u *)local_138 = 0;
            *(uint128_u *)local_128 = 0;
            *(uint128_u *)local_118 = 0;
            *(uint32_u *)local_c8 = 0;
            *(uint32_u *)local_e8 = 0;
            *(uint32_u *)&local_f8[8] = 0;
            *(uint32_u *)local_f8 = 0;
            *(uint32_u *)&local_1a8[12] = 0;
            *(uint32_u *)&local_1a8[4] = 0;
            *(uint32_u *)&local_118[12] = 0;
            *(uint32_u *)&local_118[4] = 0;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint32_u *)&local_128[4] = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)&local_128[8] = 0;
            *(uint32_u *)&local_138[4] = 0;
            *(uint32_u *)local_1a8 = 0;
            *(uint32_u *)local_118 = 0;
            *(uint32_u *)local_128 = 0;
            *(uint32_u *)&local_138[8] = 0;
            *(uint32_u *)local_138 = 0;
            goto continue_b23;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118:
            goto continue_b23;
        case 17:
            v17 = *(int16_u *)(v9 - 2);
            v18 = *(int16_u *)v9;
            v19 = v9 - 16;
            v20 = *(int16_u *)v19;
            *(uint32_u *)local_178 = *(int16_u *)(v9 - 18);
            *(uint32_u *)&local_174[4] = 0;
            v21 = (int32_t)(v18 * 426 + 512) >> 10;
            v22 = (int32_t)(v18 * 23 + 512) >> 10;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)local_158 = 0;
            *(uint32_u *)local_174 = (int32_t)(v17 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[8] = 0;
            *(uint32_u *)&local_f8[4] = 0;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[4] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint32_u *)local_16c = (int32_t)(v17 * 23 + 512) >> 10;
            *(uint128_u *)local_d8 = 0;
            *(uint32_u *)&local_c8[4] = 0;
            *(uint32_u *)local_168 = (int32_t)(v20 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[4] = (int32_t)(v21 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[12] = (int32_t)(v21 * 23 + 512) >> 10;
            *(uint32_u *)local_148 = (int32_t)(v20 * 23 + 512) >> 10;
            *(uint32_u *)&local_148[4] = (int32_t)(v22 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[12] = (int32_t)(v22 * 23 + 512) >> 10;
            *(uint32_u *)local_f8 = (int32_t)(v17 * 928 + 512) >> 10;
            *(uint32_u *)&local_f8[8] = (int32_t)(512 - v17 * 75) >> 10;
            *(uint32_u *)local_e8 = (int32_t)(v21 * 928 + 512) >> 10;
            *(uint32_u *)&local_e8[8] = (int32_t)(512 - v21 * 75) >> 10;
            *(uint32_u *)local_c8 = (int32_t)(v22 * 928 + 512) >> 10;
            *(uint32_u *)&local_c8[8] = (int32_t)(512 - v22 * 75) >> 10;
            *(uint32_u *)&local_c8[12] = 0;
            v23 = *(int16_u *)v19;
            v24 = *(int16_u *)v9;
            *(uint32_u *)&local_1b8[8] = 0;
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)&local_138[4] = 0;
            *(uint32_u *)&local_118[4] = 0;
            v25 = (int32_t)(v24 * 928 + 512) >> 10;
            v26 = (int32_t)(512 - v24 * 75) >> 10;
            *(uint32_u *)local_1b8 = (int32_t)(v23 * 928 + 512) >> 10;
            *(uint32_u *)&local_1b8[4] = (int32_t)(v25 * 426 + 512) >> 10;
            *(uint32_u *)&local_1b8[12] = (int32_t)(v25 * 23 + 512) >> 10;
            *(uint32_u *)local_198 = (int32_t)(512 - v23 * 75) >> 10;
            *(uint32_u *)&local_198[4] = (int32_t)(v26 * 426 + 512) >> 10;
            *(uint32_u *)&local_198[12] = (int32_t)(v26 * 23 + 512) >> 10;
            *(uint32_u *)local_138 = (int32_t)(v25 * 928 + 512) >> 10;
            *(uint32_u *)&local_138[8] = (int32_t)(512 - v25 * 75) >> 10;
            *(uint32_u *)local_118 = (int32_t)(v26 * 928 + 512) >> 10;
            v27 = 0;
            v28 = v26 * 75;
            v29 = 0;
            break;
        case 33:
            v30 = *(int16_u *)(v9 - 2);
            v31 = *(int16_u *)v9;
            v32 = v9 - 16;
            v33 = *(int16_u *)v32;
            v34 = v9 + 16;
            v35 = *(int16_u *)v34;
            v36 = *(int16_u *)(v9 + 14);
            *(uint32_u *)local_178 = *(int16_u *)(v9 - 18);
            *(uint32_u *)&local_174[4] = 0;
            v37 = (int32_t)(v31 * 426 + 512) >> 10;
            v38 = (int32_t)(v31 * 23 + 512) >> 10;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)local_158 = 0;
            *(uint32_u *)local_174 = (int32_t)(v30 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[8] = 0;
            *(uint32_u *)&local_f8[4] = v36;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint32_u *)local_16c = (int32_t)(v30 * 23 + 512) >> 10;
            *(uint32_u *)local_168 = (int32_t)(v33 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[4] = (int32_t)(v37 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[12] = (int32_t)(v37 * 23 + 512) >> 10;
            *(uint32_u *)local_148 = (int32_t)(v33 * 23 + 512) >> 10;
            *(uint32_u *)&local_148[4] = (int32_t)(v38 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[12] = (int32_t)(v38 * 23 + 512) >> 10;
            *(uint32_u *)local_f8 = (int32_t)(v30 * 928 + 512) >> 10;
            *(uint32_u *)&local_f8[8] = (int32_t)(512 - v30 * 75) >> 10;
            *(uint32_u *)local_e8 = (int32_t)(v37 * 928 + 512) >> 10;
            *(uint32_u *)&local_e8[4] = (int32_t)(v35 * 426 + 512) >> 10;
            *(uint32_u *)&local_e8[8] = (int32_t)(512 - v37 * 75) >> 10;
            *(uint32_u *)local_c8 = (int32_t)(v38 * 928 + 512) >> 10;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint32_u *)&local_c8[4] = (int32_t)(v35 * 23 + 512) >> 10;
            *(uint32_u *)&local_c8[8] = (int32_t)(512 - v38 * 75) >> 10;
            v39 = *(int16_u *)v32;
            v40 = *(int16_u *)v9;
            v41 = *(int16_u *)v34;
            *(uint32_u *)&local_1b8[8] = 0;
            *(uint128_u *)local_1a8 = 0;
            v42 = (int32_t)(v40 * 928 + 512) >> 10;
            v43 = (int32_t)(512 - v40 * 75) >> 10;
            *(uint32_u *)local_1b8 = (int32_t)(v39 * 928 + 512) >> 10;
            *(uint32_u *)&local_1b8[4] = (int32_t)(v42 * 426 + 512) >> 10;
            *(uint32_u *)&local_1b8[12] = (int32_t)(v42 * 23 + 512) >> 10;
            *(uint32_u *)local_198 = (int32_t)(512 - v39 * 75) >> 10;
            *(uint32_u *)&local_198[4] = (int32_t)(v43 * 426 + 512) >> 10;
            *(uint32_u *)&local_198[12] = (int32_t)(v43 * 23 + 512) >> 10;
            *(uint32_u *)local_138 = (int32_t)(v42 * 928 + 512) >> 10;
            *(uint32_u *)&local_138[4] = (int32_t)(v41 * 928 + 512) >> 10;
            *(uint32_u *)&local_138[8] = (int32_t)(512 - v42 * 75) >> 10;
            *(uint32_u *)local_118 = (int32_t)(v43 * 928 + 512) >> 10;
            *(uint32_u *)&local_118[4] = (int32_t)(512 - v41 * 75) >> 10;
            v27 = 0;
            v28 = v43 * 75;
            v29 = 0;
            break;
        case 34:
            v44 = *(int16_u *)(v9 - 2);
            v45 = *(int16_u *)v9;
            v46 = v9 - 16;
            v47 = *(int16_u *)v46;
            v48 = v9 + 16;
            v49 = *(int16_u *)v48;
            v50 = *(int16_u *)(v9 + 14);
            *(uint32_u *)local_178 = *(int16_u *)(v9 - 18);
            *(uint32_u *)&local_174[4] = 0;
            v51 = (int32_t)(v45 * 426 + 512) >> 10;
            v52 = (int32_t)(v45 * 23 + 512) >> 10;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)local_158 = 0;
            *(uint32_u *)local_174 = (int32_t)(v44 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[8] = 0;
            *(uint32_u *)&local_f8[4] = v50;
            *(uint32_u *)&local_f8[12] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint32_u *)local_16c = (int32_t)(v44 * 23 + 512) >> 10;
            *(uint32_u *)local_168 = (int32_t)(v47 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[4] = (int32_t)(v51 * 426 + 512) >> 10;
            *(uint32_u *)&local_168[12] = (int32_t)(v51 * 23 + 512) >> 10;
            *(uint32_u *)local_148 = (int32_t)(v47 * 23 + 512) >> 10;
            *(uint32_u *)&local_148[4] = (int32_t)(v52 * 426 + 512) >> 10;
            *(uint32_u *)&local_148[12] = (int32_t)(v52 * 23 + 512) >> 10;
            *(uint32_u *)local_f8 = (int32_t)(v44 * 928 + 512) >> 10;
            *(uint32_u *)&local_f8[8] = (int32_t)(512 - v44 * 75) >> 10;
            *(uint32_u *)local_e8 = (int32_t)(v51 * 928 + 512) >> 10;
            *(uint32_u *)&local_e8[4] = (int32_t)(v49 * 426 + 512) >> 10;
            *(uint32_u *)&local_e8[8] = (int32_t)(512 - v51 * 75) >> 10;
            *(uint32_u *)local_c8 = (int32_t)(v52 * 928 + 512) >> 10;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint32_u *)&local_c8[4] = (int32_t)(v49 * 23 + 512) >> 10;
            *(uint32_u *)&local_c8[8] = (int32_t)(512 - v52 * 75) >> 10;
            v53 = *(int16_u *)(v9 + 2);
            v54 = *(int16_u *)v9;
            v55 = *(int16_u *)v46;
            v56 = *(int16_u *)v48;
            v57 = *(int16_u *)(v9 + 18);
            *(uint32_u *)local_1a8 = *(int16_u *)(v9 - 14);
            *(uint32_u *)&local_1b8[8] = 0;
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint32_u *)&local_198[8] = 0;
            v58 = (int32_t)(v54 * 928 + 512) >> 10;
            v59 = (int32_t)(512 - v54 * 75) >> 10;
            *(uint128_u *)local_188 = 0;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)&local_128[4] = v57;
            *(uint32_u *)local_1b8 = (int32_t)(v55 * 928 + 512) >> 10;
            *(uint32_u *)&local_1b8[4] = (int32_t)(v58 * 426 + 512) >> 10;
            *(uint32_u *)&local_1b8[12] = (int32_t)(v58 * 23 + 512) >> 10;
            *(uint32_u *)&local_1a8[4] = (int32_t)(v53 * 426 + 512) >> 10;
            *(uint32_u *)&local_1a8[12] = (int32_t)(v53 * 23 + 512) >> 10;
            *(uint32_u *)local_198 = (int32_t)(512 - v55 * 75) >> 10;
            *(uint32_u *)&local_198[4] = (int32_t)(v59 * 426 + 512) >> 10;
            *(uint32_u *)&local_198[12] = (int32_t)(v59 * 23 + 512) >> 10;
            *(uint32_u *)local_138 = (int32_t)(v58 * 928 + 512) >> 10;
            *(uint32_u *)&local_138[4] = (int32_t)(v56 * 928 + 512) >> 10;
            *(uint32_u *)&local_138[8] = (int32_t)(512 - v58 * 75) >> 10;
            *(uint32_u *)local_128 = (int32_t)(v53 * 928 + 512) >> 10;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_128[8] = (int32_t)(512 - v53 * 75) >> 10;
            *(uint32_u *)&local_118[12] = 0;
            *(uint128_u *)local_108 = 0;
            *(uint32_u *)local_118 = (int32_t)(v59 * 928 + 512) >> 10;
            *(uint32_u *)&local_118[4] = (int32_t)(512 - v56 * 75) >> 10;
            *(uint32_u *)&local_118[8] = (int32_t)(512 - v59 * 75) >> 10;
            goto continue_b23;
        case 35:
            sub_140740c60(local_178, local_f8, v2);
            sub_1407435c0(local_1b8, local_138, v9 - 18);
            goto continue_b23;
        case 51:
            v60 = v9 - 18;
            sub_140740e40(local_178, local_f8, v60);
            sub_1407437a0(local_1b8, local_138, v60);
            goto continue_b23;
        case 67:
            v61 = v9 - 18;
            sub_1407410f0(local_178, local_f8, v61);
            sub_140743a50(local_1b8, local_138, v61);
            goto continue_b23;
        case 68:
            v62 = v9 - 18;
            sub_1407413f0(local_178, local_f8, v62);
            sub_140743a50(local_1b8, local_138, v62);
            goto continue_b23;
        case 69:
            v63 = v9 - 18;
            sub_1407417b0(local_178, local_f8, v63);
            sub_140743d60(local_1b8, local_138, v63);
            goto continue_b23;
        case 85:
            v64 = v9 - 18;
            sub_140741c00(local_178, local_f8, v64);
            sub_140744120(local_1b8, local_138, v64);
            goto continue_b23;
        case 101:
            v65 = v9 - 18;
            sub_140742160(local_178, local_f8, v65);
            sub_1407445b0(local_1b8, local_138, v65);
            goto continue_b23;
        case 102:
            v66 = v9 - 18;
            sub_140742160(local_178, local_f8, v66);
            sub_140744ab0(local_1b8, local_138, v66);
            goto continue_b23;
        case 103:
            v67 = v9 - 18;
            sub_140742730(local_178, local_f8, v67);
            sub_1407450a0(local_1b8, local_138, v67);
            goto continue_b23;
        case 119:
            v68 = v9 - 18;
            sub_140742de0(local_178, local_f8, v68);
            sub_140745780(local_1b8, local_138, v68);
            goto continue_b23;
        default:
            __unreachable();
        }
        *(uint128_u *)local_188 = v27;
        *(uint128_u *)local_108 = v27;
        *(uint32_u *)&local_1a8[12] = 0;
        *(uint32_u *)&local_1a8[8] = v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint128_u *)local_128 = 0;
        *(uint32_u *)&local_1a8[4] = 0;
        *(uint32_u *)&local_128[12] = 0;
        *(uint32_u *)&local_128[8] = 0;
        *(uint32_u *)&local_198[8] = 0;
        *(uint32_u *)&local_138[12] = 0;
        *(uint32_u *)&local_118[8] = (int32_t)(512 - v28) >> 10;
        *(uint32_u *)&local_118[12] = 0;
        *(uint32_u *)local_1a8 = v29;
        *(uint32_u *)&local_128[4] = 0;
        *(uint32_u *)local_128 = 0;
    continue_b23:
        v69 = *(uint32_u *)local_158;
        *(uint32_u *)local_26c = *(uint32_u *)local_178 + *(uint32_u *)local_f8;
        v70 = *(uint32_u *)&local_158[4];
        v71 = *(uint32_u *)&local_158[8];
        v72 = *(uint32_u *)&local_158[12];
        v73 = *(uint32_u *)local_d8;
        v74 = *(uint32_u *)&local_d8[4];
        v75 = *(uint32_u *)&local_d8[8];
        v76 = *(uint32_u *)&local_d8[12];
        v77 = *(uint32_u *)local_c8;
        *(uint32_u *)local_2d0 = *(uint32_u *)local_174 + *(uint32_u *)&local_f8[4];
        v78 = *(uint32_u *)&local_c8[4];
        v79 = *(uint32_u *)&local_c8[8];
        v80 = *(uint32_u *)&local_c8[12];
        *(uint32_u *)local_2cc = *(uint32_u *)&local_174[4] + *(uint32_u *)&local_f8[8];
        *(uint32_u *)local_2c8 = *(uint32_u *)local_16c + *(uint32_u *)&local_f8[12];
        *(uint32_u *)local_2c4 = *(uint32_u *)local_168 + *(uint32_u *)local_e8;
        *(uint32_u *)local_2c0 = *(uint32_u *)&local_168[4] + *(uint32_u *)&local_e8[4];
        *(uint32_u *)local_2bc = *(uint32_u *)&local_168[8] + *(uint32_u *)&local_e8[8];
        *(uint32_u *)local_2b4 = *(uint32_u *)&local_168[12] + *(uint32_u *)&local_e8[12];
        *(uint32_u *)local_2ac = v73 + v69;
        *(uint32_u *)local_158 = v69 - v73;
        *(uint32_u *)local_2a4 = v74 + v70;
        *(uint32_u *)&local_158[4] = v70 - v74;
        *(uint32_u *)local_29c = v75 + v71;
        *(uint32_u *)&local_158[8] = v71 - v75;
        *(uint32_u *)local_294 = v76 + v72;
        v81 = *(uint32_u *)local_148 + v77;
        *(uint32_u *)&local_158[12] = v72 - v76;
        *(uint32_u *)local_28c = v81;
        *(uint32_u *)local_284 = *(uint32_u *)&local_148[4] + v78;
        *(uint32_u *)local_27c = *(uint32_u *)&local_148[8] + v79;
        *(uint32_u *)local_274 = *(uint32_u *)&local_148[12] + v80;
        *(uint32_u *)local_178 = *(uint32_u *)local_178 - *(uint32_u *)local_f8;
        *(uint32_u *)local_174 = *(uint32_u *)local_174 - *(uint32_u *)&local_f8[4];
        *(uint32_u *)&local_174[4] = *(uint32_u *)&local_174[4] - *(uint32_u *)&local_f8[8];
        *(uint32_u *)local_16c = *(uint32_u *)local_16c - *(uint32_u *)&local_f8[12];
        *(uint32_u *)local_168 = *(uint32_u *)local_168 - *(uint32_u *)local_e8;
        *(uint32_u *)&local_168[4] = *(uint32_u *)&local_168[4] - *(uint32_u *)&local_e8[4];
        *(uint32_u *)&local_168[8] = *(uint32_u *)&local_168[8] - *(uint32_u *)&local_e8[8];
        *(uint32_u *)&local_168[12] = *(uint32_u *)&local_168[12] - *(uint32_u *)&local_e8[12];
        *(uint32_u *)local_148 = *(uint32_u *)local_148 - v77;
        v82 = *(uint32_u *)local_1b8 + *(uint32_u *)local_138;
        v83 = *(uint32_u *)local_188;
        v84 = *(uint32_u *)local_118;
        v85 = *(uint32_u *)&local_118[4];
        v86 = *(uint32_u *)&local_118[8];
        v87 = *(uint32_u *)local_108;
        v88 = *(uint32_u *)&local_118[12];
        *(uint32_u *)&local_148[4] = *(uint32_u *)&local_148[4] - v78;
        *(uint32_u *)&local_148[8] = *(uint32_u *)&local_148[8] - v79;
        *(uint32_u *)&local_148[12] = *(uint32_u *)&local_148[12] - v80;
        v89 = *(uint32_u *)&local_108[4];
        v90 = *(uint32_u *)&local_188[4];
        v91 = *(uint32_u *)&local_108[8];
        v92 = *(uint32_u *)&local_188[8];
        v93 = *(uint32_u *)&local_188[12];
        local_1d4 = v82;
        local_1e8 = *(uint32_u *)&local_1b8[4] + *(uint32_u *)&local_138[4];
        local_1e4 = *(uint32_u *)&local_1b8[8] + *(uint32_u *)&local_138[8];
        local_1e0 = *(uint32_u *)&local_1b8[12] + *(uint32_u *)&local_138[12];
        local_1dc = *(uint32_u *)local_1a8 + *(uint32_u *)local_128;
        local_1d8 = *(uint32_u *)&local_1a8[4] + *(uint32_u *)&local_128[4];
        *(uint32_u *)local_2b8 = *(uint32_u *)&local_1a8[8] + *(uint32_u *)&local_128[8];
        *(uint32_u *)local_2b0 = *(uint32_u *)&local_1a8[12] + *(uint32_u *)&local_128[12];
        v94 = *(uint32_u *)local_198;
        *(uint32_u *)local_198 = *(uint32_u *)local_198 - v84;
        *(uint32_u *)local_2a8 = v94 + v84;
        v95 = *(uint32_u *)&local_198[4];
        *(uint32_u *)&local_198[4] = *(uint32_u *)&local_198[4] - v85;
        *(uint32_u *)local_2a0 = v95 + v85;
        v96 = *(uint32_u *)&local_198[8];
        *(uint32_u *)&local_198[8] = *(uint32_u *)&local_198[8] - v86;
        *(uint32_u *)local_298 = v96 + v86;
        v97 = *(uint32_u *)&local_198[12];
        *(uint32_u *)&local_198[12] = *(uint32_u *)&local_198[12] - v88;
        *(uint32_u *)local_290 = v97 + v88;
        *(uint32_u *)local_288 = v87 + v83;
        *(uint32_u *)local_280 = v89 + v90;
        *(uint32_u *)local_278 = v91 + v92;
        v98 = *(uint32_u *)&local_108[12];
        *(uint32_u *)local_270 = v98 + v93;
        *(uint32_u *)local_1b8 = *(uint32_u *)local_1b8 - *(uint32_u *)local_138;
        *(uint32_u *)&local_1b8[4] = *(uint32_u *)&local_1b8[4] - *(uint32_u *)&local_138[4];
        *(uint32_u *)&local_1b8[8] = *(uint32_u *)&local_1b8[8] - *(uint32_u *)&local_138[8];
        *(uint32_u *)&local_1b8[12] = *(uint32_u *)&local_1b8[12] - *(uint32_u *)&local_138[12];
        *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 - *(uint32_u *)local_128;
        *(uint32_u *)&local_1a8[4] = *(uint32_u *)&local_1a8[4] - *(uint32_u *)&local_128[4];
        *(uint32_u *)&local_1a8[8] = *(uint32_u *)&local_1a8[8] - *(uint32_u *)&local_128[8];
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] - *(uint32_u *)&local_128[12];
        *(uint32_u *)local_188 = v83 - v87;
        v99 = local_1e8;
        v100 = local_1d4;
        v101 = local_1e4;
        v102 = local_1e0;
        v103 = local_1dc;
        v104 = local_1d8;
        local_268 = v100 + *(uint16_u *)local_26c;
        v105 = local_2d8;
        local_258 = v99 + *(uint16_u *)local_2d0;
        local_248 = v101 + *(uint16_u *)local_2cc;
        local_238 = v102 + *(uint16_u *)local_2c8;
        local_266 = v103 + *(uint16_u *)local_2c4;
        local_256 = v104 + *(uint16_u *)local_2c0;
        local_246 = *(uint16_u *)local_2b8 + *(uint16_u *)local_2bc;
        local_236 = *(uint16_u *)local_2b0 + *(uint16_u *)local_2b4;
        local_264 = *(uint16_u *)local_2a8 + *(uint16_u *)local_2ac;
        local_254 = *(uint16_u *)local_2a0 + *(uint16_u *)local_2a4;
        local_244 = *(uint16_u *)local_298 + *(uint16_u *)local_29c;
        local_234 = *(uint16_u *)local_290 + *(uint16_u *)local_294;
        local_262 = *(uint16_u *)local_28c + *(uint16_u *)local_288;
        local_252 = *(uint16_u *)local_280 + *(uint16_u *)local_284;
        local_242 = *(uint16_u *)local_27c + *(uint16_u *)local_278;
        v106 = *(uint16_u *)local_270 + *(uint16_u *)local_274;
        *(uint32_u *)&local_188[12] = v93 - v98;
        local_232 = v106;
        *(uint32_u *)&local_188[4] = v90 - v89;
        *(uint32_u *)&local_188[8] = v92 - v91;
        sub_1407497a0(&local_268, v105);
        v107 = *(uint32_u *)local_26c;
        local_2d8 = local_2d8 + 64;
        local_268 = v107 - v100;
        local_258 = (uint16_t)*(uint32_u *)local_2d0 - v99;
        local_248 = (uint16_t)*(uint32_u *)local_2cc - v101;
        local_238 = (uint16_t)*(uint32_u *)local_2c8 - v102;
        local_266 = (uint16_t)*(uint32_u *)local_2c4 - v103;
        v108 = local_2d8;
        local_256 = (uint16_t)*(uint32_u *)local_2c0 - v104;
        local_246 = (uint16_t)*(uint32_u *)local_2bc - *(uint16_u *)local_2b8;
        local_236 = (uint16_t)*(uint32_u *)local_2b4 - *(uint16_u *)local_2b0;
        local_264 = (uint16_t)*(uint32_u *)local_2ac - *(uint16_u *)local_2a8;
        local_254 = (uint16_t)*(uint32_u *)local_2a4 - *(uint16_u *)local_2a0;
        local_244 = (uint16_t)*(uint32_u *)local_29c - *(uint16_u *)local_298;
        local_234 = (uint16_t)*(uint32_u *)local_294 - *(uint16_u *)local_290;
        local_262 = (uint16_t)*(uint32_u *)local_28c - *(uint16_u *)local_288;
        local_252 = (uint16_t)*(uint32_u *)local_284 - *(uint16_u *)local_280;
        local_242 = (uint16_t)*(uint32_u *)local_27c - *(uint16_u *)local_278;
        local_232 = (uint16_t)*(uint32_u *)local_274 - *(uint16_u *)local_270;
        sub_1407497a0(&local_268, v108);
        local_268 = *(uint16_u *)local_178 + *(uint16_u *)local_1b8;
        local_258 = *(uint16_u *)local_174 + *(uint16_u *)&local_1b8[4];
        local_248 = *(uint16_u *)&local_174[4] + *(uint16_u *)&local_1b8[8];
        local_238 = *(uint16_u *)local_16c + *(uint16_u *)&local_1b8[12];
        local_266 = *(uint16_u *)local_168 + *(uint16_u *)local_1a8;
        local_256 = *(uint16_u *)&local_168[4] + *(uint16_u *)&local_1a8[4];
        local_246 = *(uint16_u *)&local_168[8] + *(uint16_u *)&local_1a8[8];
        local_236 = *(uint16_u *)&local_168[12] + *(uint16_u *)&local_1a8[12];
        local_264 = *(uint16_u *)local_158 + *(uint16_u *)local_198;
        local_254 = *(uint16_u *)&local_158[4] + *(uint16_u *)&local_198[4];
        local_244 = *(uint16_u *)&local_158[8] + *(uint16_u *)&local_198[8];
        local_234 = *(uint16_u *)&local_158[12] + *(uint16_u *)&local_198[12];
        local_262 = *(uint16_u *)local_148 + *(uint16_u *)local_188;
        local_252 = *(uint16_u *)&local_148[4] + *(uint16_u *)&local_188[4];
        local_242 = *(uint16_u *)&local_148[8] + *(uint16_u *)&local_188[8];
        local_232 = *(uint16_u *)&local_148[12] + *(uint16_u *)&local_188[12];
        sub_1407497a0(&local_268, v108 + 64);
        local_268 = *(uint16_u *)local_178 - *(uint16_u *)local_1b8;
        local_258 = *(uint16_u *)local_174 - *(uint16_u *)&local_1b8[4];
        local_248 = *(uint16_u *)&local_174[4] - *(uint16_u *)&local_1b8[8];
        local_238 = *(uint16_u *)local_16c - *(uint16_u *)&local_1b8[12];
        local_266 = *(uint16_u *)local_168 - *(uint16_u *)local_1a8;
        local_256 = *(uint16_u *)&local_168[4] - *(uint16_u *)&local_1a8[4];
        local_246 = *(uint16_u *)&local_168[8] - *(uint16_u *)&local_1a8[8];
        local_236 = *(uint16_u *)&local_168[12] - *(uint16_u *)&local_1a8[12];
        local_264 = *(uint16_u *)local_158 - *(uint16_u *)local_198;
        local_254 = *(uint16_u *)&local_158[4] - *(uint16_u *)&local_198[4];
        local_244 = *(uint16_u *)&local_158[8] - *(uint16_u *)&local_198[8];
        local_234 = *(uint16_u *)&local_158[12] - *(uint16_u *)&local_198[12];
        local_262 = *(uint16_u *)local_148 - *(uint16_u *)local_188;
        local_252 = *(uint16_u *)&local_148[4] - *(uint16_u *)&local_188[4];
        local_242 = *(uint16_u *)&local_148[8] - *(uint16_u *)&local_188[8];
        local_232 = *(uint16_u *)&local_148[12] - *(uint16_u *)&local_188[12];
        sub_1407497a0(&local_268, v108 + 128);
        v109 = (void *)local_1d0;
        v8 = (void *)local_1c0;
        local_2d8 = v108 + 192;
        v110 = local_1c8;
        local_1c8 = v110 - 1;
        v2 = v109 + 128;
        local_1d0 = (uint64_t)v2;
        v9 = v9 + 128;
    } while (v110 != 1);
    return;
}
