/* sub_141444460 @ 0x141444460
 * 883 bytes, 25 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414444e4 (indirect)
 *   0x141444534 (indirect)
 *   0x1414445b7 (indirect)
 *   0x141444691 (indirect)
 *   0x14144473b (indirect)
 *   0x141444752 (indirect)
 *   0x141444793 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141444460(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141442740_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141444460 sub_141444460 (883 bytes)
// likely: the result (heuristic)
int32_t sub_141444460(uint64_t a1, void *a2)
{
    void *v1, *v11;
    uint64_t v2, v14;
    uint32_t v3;
    uint8_t v4, v10;
    float v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = *(ptr_u *)a2;
    local_128 = 0x501502f9;
    local_124 = 0xd01502f9;
    local_120 = 0xd01502f9;
    local_118 = (uint32_t)VTCALL(v1, 6)(a2) /* likely */;
    local_e8 = 0x3f800000;
    local_114 = 0;
    local_10c = 0;
    local_104 = 0;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    v2 = VCALL(a2, 8)(a2, &local_118, &local_e0, &local_c8) /* likely */;
    if ((uint32_t)v2 == 0) {
        v3 = 1;
    } else {
        v4 = 1;
        v5 = 10000000000.0f;
        v6 = 10000000000.0f;
        v7 = -10000000000.0f;
        v8 = -10000000000.0f;
        v9 = 10000000000.0f;
        v10 = 1;
        while (v4 != 0 || (uint32_t)v2 != 2) {
            v11 = *(ptr_u *)a2;
            if (local_c8 == local_c4) {
                VTCALL(v11, 10)(a2, &local_118) /* likely */;
            } else {
                v12 = as_f32(local_e0);
                v13 = as_f32(local_dc);
                v14 = VTCALL(v11, 9)(a2, &local_118, &local_e0) /* likely */;
                if ((uint32_t)v14 == 0) {
                    v15 = v12;
                    v16 = v13;
                    v17 = 0.0f;
                } else {
                    v15 = v12;
                    v16 = v13;
                    v18 = 0.0f;
                    do {
                        v19 = as_f32(local_e0);
                        v20 = as_f32(local_dc);
                        v5 = f32_min_x86(v19, v5);
                        v6 = f32_min_x86(v20, v6);
                        v7 = f32_max_x86(v19, v7);
                        v8 = f32_max_x86(v20, v8);
                        v21 = v18 + (v20 * v15 - v19 * v16);
                        if ((uint32_t)v14 != 2) {
                            v15 = v19;
                            v16 = v20;
                            v18 = v21;
                        } else {
                            v15 = as_f32(local_d8);
                            v16 = as_f32(local_d4);
                            v5 = f32_min_x86(v15, v5);
                            v6 = f32_min_x86(v16, v6);
                            v7 = f32_max_x86(v15, v7);
                            v8 = f32_max_x86(v16, v8);
                            v18 = v21 + (v16 * v19 - v15 * v20);
                        }
                        v14 = VCALL(a2, 9)(a2, &local_118, &local_e0, v19) /* likely */;
                    } while ((uint32_t)v14 != 0);
                    v17 = v18;
                }
                if (f32_unordered(v15, v12)) {
                    v5 = f32_min_x86(v12, v5);
                    v6 = f32_min_x86(v13, v6);
                    v7 = f32_max_x86(v12, v7);
                    v8 = f32_max_x86(v13, v8);
                    v17 = v17 + (v15 * v13 - v16 * v12);
                } else if (f32_lessgreater(v15, v12)) {
                    v5 = f32_min_x86(v12, v5);
                    v6 = f32_min_x86(v13, v6);
                    v7 = f32_max_x86(v12, v7);
                    v8 = f32_max_x86(v13, v8);
                    v17 = v17 + (v15 * v13 - v16 * v12);
                } else if (f32_unordered(v16, v13)) {
                    v5 = f32_min_x86(v12, v5);
                    v6 = f32_min_x86(v13, v6);
                    v7 = f32_max_x86(v12, v7);
                    v8 = f32_max_x86(v13, v8);
                    v17 = v17 + (v15 * v13 - v16 * v12);
                } else if (f32_lessgreater(v16, v13)) {
                    v5 = f32_min_x86(v12, v5);
                    v6 = f32_min_x86(v13, v6);
                    v7 = f32_max_x86(v12, v7);
                    v8 = f32_max_x86(v13, v8);
                    v17 = v17 + (v15 * v13 - v16 * v12);
                }
                if (v9 > v5 || as_f32(local_128) > v6 || v7 > as_f32(local_124) || v8 > as_f32(local_120)) {
                    local_128 = as_u32(v6);
                    local_124 = as_u32(v7);
                    local_120 = as_u32(v8);
                    v9 = v5;
                    v10 = v17 > 0.0f;
                }
            }
            v2 = VCALL(a2, 8)(a2, &local_118, &local_e0, &local_c8) /* likely */;
            if ((uint32_t)v2 == 0) break;
            v4 = 0;
        }
        v3 = v10;
    }
    return v3;
}
