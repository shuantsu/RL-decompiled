/* sub_14118dfa0 @ 0x14118dfa0
 * 498 bytes, 29 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118e0ed sub_141123260
 *   0x14118e10d sub_141123260
 *   0x14118e12d sub_141123260
 *   0x14118e14d sub_141123260
 *   0x14118e174 (indirect)
 *   0x14118e176 sub_141123240
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f48958 "OODLE ERROR : corruption : comp_ptr < comp_end\n"
 *   0x141f4c9c0 "OODLE ERROR : corruption : ((SINTa)off24 <= max_offset)\n"
 *   0x141f4ca00 "v:\\devel\\projects\\oodle2\\core\\newlzf_sse4.cpp"
 *   0x141f4ca30 "OODLE ERROR : corruption : comp_ptr+3 <= comp_end\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14118dfa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118dfa0 sub_14118dfa0 (498 bytes)
// likely: the result (heuristic)
uint64_t sub_14118dfa0(void *a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v18;
    uint32_t v2, v11, v14, v22, v23;
    int32_t v4, v12, v30;
    void *v5, *v13, *v19, *v20, *v21;
    uint128_t v6, v7;
    uint16_t v8, v9;
    bool v10;
    uint64_t v15, v16, v17, v24, v25, v26, v27, v28, v29, v31, v32, v33;

    v1 = a5;
    if (a4 == 0) {
        return 0;
    }
    v2 = v1 < 12582911 ? (uint32_t)v1 : 0xbfffff;
    v3 = a4 - 4;
    if (v3 < 0) {
        v4 = 0;
        v5 = a1;
    } else {
        v5 = a1;
        v4 = 0;
        while ((uint64_t)v5 + 16 <= a2) {
            v6 = pshufb(*(uint128_u *)v5, u128(0xff0b0a09ff080706, 0xff050403ff020100));
            *(uint128_u *)(a3 + ((int64_t)v4 << 2)) = v6;
            v7 = v_sgt32x4(v6, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
            v8 = ((uint16_t)((v7 >> 103) & 1) << 12) | (((uint16_t)((v7 >> 95) & 1) << 11) | (((uint16_t)((v7 >> 87) & 1) << 10) | (((uint16_t)((v7 >> 79) & 1) << 9) | (((uint16_t)((v7 >> 71) & 1) << 8) | (((uint8_t)((v7 >> 63) & 1) << 7) | (((uint8_t)((v7 >> 55) & 1) << 6) | (((uint8_t)((v7 >> 47) & 1) << 5) | (((uint8_t)((v7 >> 39) & 1) << 4) | (((uint8_t)((v7 >> 31) & 1) << 3) | (((uint8_t)((v7 >> 23) & 1) << 2) | (((uint8_t)((v7 >> 15) & 1) << 1) | ((v7 >> 7) & 1))))))))))));
            v9 = ((uint16_t)((int128_t)v7 < 0) << 15) | (((uint16_t)((v7 >> 119) & 1) << 14) | (((uint16_t)((v7 >> 111) & 1) << 13) | v8));
            v10 = v9 == 0;
            if (v10) {
                v4 = v4 + 4;
                v5 = v5 + 12;
            } else {
                v11 = (uint32_t)(v10 ? (uint64_t)v9 : (uint64_t)ctz32((uint32_t)v9)) >> 2;
                v12 = v4 + v11;
                v13 = v5 + v11 * 3;
                v14 = (*(uint32_u *)v13 & 0xffffff) + ((uint32_t)*(uint8_t *)(v13 + 3) << 22);
                if ((int64_t)(uint64_t)v14 > v1) {
                    sub_141123260();
                    v15 = *(uint64_u *)&g_142398538;
                    if (v15 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v16 = 360;
                    v17 = (uint64_t)"OODLE ERROR : corruption : ((SINTa)off24 <= max_offset)\n";
                    ((fn_t)v15)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf_sse4.cpp", v16, v17) /* likely */;
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                *(uint32_u *)(a3 + ((int64_t)v12 << 2)) = v14;
                v4 = v12 + 1;
                v5 = v13 + 4;
            }
            if (v4 > v3) break;
        }
    }
    v18 = v4;
    if (v18 >= a4) {
        return (uint64_t)v5 - (uint64_t)a1;
    }
    v19 = v5 + 3;
    v20 = a3 + (v18 << 2);
    while ((uint64_t)v19 <= a2) {
        v21 = v5 + 3;
        v22 = ((((uint32_t)*(uint8_t *)(v5 + 2) << 8) | *(uint8_t *)(v5 + 1)) << 8) | *(uint8_t *)v5;
        if (v22 < 0xc00000) {
            v23 = v22;
            v19 = v19 + 3;
            v5 = v21;
        } else {
            if ((uint64_t)v21 >= a2) {
                sub_141123260();
                v24 = *(uint64_u *)&g_142398538;
                if (v24 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v25 = 382;
                v26 = (uint64_t)"OODLE ERROR : corruption : comp_ptr < comp_end\n";
                ((fn_t)v24)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf_sse4.cpp", v25, v26) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v23 = v22 + ((uint32_t)*(uint8_t *)v21 << 22);
            v19 = v19 + 4;
            v5 = v5 + 4;
        }
        if ((int64_t)(uint64_t)v23 <= v1) goto continue_14118e0c8;
        sub_141123260();
        v27 = *(uint64_u *)&g_142398538;
        if (v27 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v28 = 386;
        v29 = (uint64_t)"OODLE ERROR : corruption : ((SINTa)off24 <= max_offset)\n";
        ((fn_t)v27)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf_sse4.cpp", v28, v29) /* likely */;
        sub_141123240();
        return 0xffffffffffffffff;
    continue_14118e0c8:
        v30 = v4 + 1;
        *(uint32_u *)v20 = v23;
        if (v30 >= a4) {
            return (uint64_t)v5 - (uint64_t)a1;
        }
        v4 = v30;
        v20 = v20 + 4;
    }
    sub_141123260();
    v31 = *(uint64_u *)&g_142398538;
    if (v31 == 0) {
        sub_141123240();
        return 0xffffffffffffffff;
    }
    v32 = 377;
    v33 = (uint64_t)"OODLE ERROR : corruption : comp_ptr+3 <= comp_end\n";
    ((fn_t)v31)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf_sse4.cpp", v32, v33) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
