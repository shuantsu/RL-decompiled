/* sub_140da47b0 @ 0x140da47b0
 * 648 bytes, 38 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da4a00 enum AKRESULT AK::SoundEngine::SetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int)
 *   0x140da4a12 enum AKRESULT AK::SoundEngine::SetGameObjectOutputBusVolume(uint64_t, uint64_t, float)
 *   0x140da4a1f __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140da47b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da9020_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140da47b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da47b0_1) == 12, "");

// 0x140da47b0 sub_140da47b0 (648 bytes)
// likely: that there is no result (heuristic)
void sub_140da47b0(void *a1, struct s_140da47b0_1 *a2)
{
    int32_t v1, v4, v9, v13, v17, v21, v26;
    int64_t v2;
    uint64_t v3, v6, v7, v11, v15, v19, v22, v23, v24, v27, v28;
    uint128_t v5;
    uint32_t v8, v10, v12, v14, v16, v18, v20, v25;
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        if (v1 < 4) {
            v2 = 0;
            v3 = 0;
            v4 = 0x80000000;
            v5 = 0x3f800000;
        } else {
            v3 = 0;
            v6 = 0;
            v4 = 0x80000000;
            v5 = 0x3f800000;
            v2 = 0;
            do {
                if ((uint32_t)v3 > 3) goto L_b35;
                v7 = a2->f0x0_64 + v6;
                v8 = *(uint32_u *)(v7 + 28);
                if (v8 != 0) {
                    v9 = *(uint32_u *)(v7 + 16);
                    if (v9 >= v4) {
                        if (v9 > v4) {
                            v3 = 0;
                            v5 = 0x3f800000;
                            v4 = v9;
                        }
                        v10 = (uint32_t)v3 + 1;
                        v11 = (uint64_t)local_a8 + ((uint64_t)(uint32_t)v3 << 4);
                        *(uint32_u *)(v11 + 56) = v8;
                        *(uint32_u *)(v11 + 60) = *(uint32_u *)(v7 + 20);
                        *(uint64_u *)(v11 + 48) = 0xffffffffffffffff;
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v7 + 24)), 0, 32);
                        if (v10 > 3) {
                            v3 = v10;
                            goto L_b35;
                        }
                        v3 = v10;
                    }
                }
                v12 = *(uint32_u *)(v7 + 60);
                if (v12 != 0) {
                    v13 = *(uint32_u *)(v7 + 48);
                    if (v13 >= v4) {
                        if (v13 > v4) {
                            v3 = 0;
                            v5 = 0x3f800000;
                            v4 = v13;
                        }
                        v14 = (uint32_t)v3 + 1;
                        v15 = (uint64_t)local_a8 + ((uint64_t)(uint32_t)v3 << 4);
                        *(uint32_u *)(v15 + 56) = v12;
                        *(uint32_u *)(v15 + 60) = *(uint32_u *)(v7 + 52);
                        *(uint64_u *)(v15 + 48) = 0xffffffffffffffff;
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v7 + 56)), 0, 32);
                        if (v14 > 3) {
                            v3 = v14;
                            goto L_b35;
                        }
                        v3 = v14;
                    }
                }
                v16 = *(uint32_u *)(v7 + 92);
                if (v16 != 0) {
                    v17 = *(uint32_u *)(v7 + 80);
                    if (v17 >= v4) {
                        if (v17 > v4) {
                            v3 = 0;
                            v5 = 0x3f800000;
                            v4 = v17;
                        }
                        v18 = (uint32_t)v3 + 1;
                        v19 = (uint64_t)local_a8 + ((uint64_t)(uint32_t)v3 << 4);
                        *(uint32_u *)(v19 + 56) = v16;
                        *(uint32_u *)(v19 + 60) = *(uint32_u *)(v7 + 84);
                        *(uint64_u *)(v19 + 48) = 0xffffffffffffffff;
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v7 + 88)), 0, 32);
                        if (v18 > 3) {
                            v3 = v18;
                            goto L_b35;
                        }
                        v3 = v18;
                    }
                }
                v20 = *(uint32_u *)(v7 + 124);
                if (v20 == 0) goto continue_b25;
                v21 = *(uint32_u *)(v7 + 112);
                if (v21 < v4) goto continue_b25;
                if (v21 > v4) {
                    v3 = 0;
                    v5 = 0x3f800000;
                    v4 = v21;
                }
                v22 = (uint64_t)local_a8 + ((uint64_t)(uint32_t)v3 << 4);
                *(uint32_u *)(v22 + 56) = v20;
                *(uint32_u *)(v22 + 60) = *(uint32_u *)(v7 + 116);
                *(uint64_u *)(v22 + 48) = 0xffffffffffffffff;
                v3 = (uint32_t)v3 + 1;
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v7 + 120)), 0, 32);
            continue_b25:
                v2 = v2 + 4;
                v6 = v6 + 128;
            } while (v2 < (int64_t)v1 - 3);
        }
        if (v2 < v1) {
            v23 = v2 << 5;
            while ((uint32_t)v3 <= 3) {
                v24 = a2->f0x0_64 + v23;
                v25 = *(uint32_u *)(v24 + 28);
                if (v25 == 0) goto continue_b34;
                v26 = *(uint32_u *)(v24 + 16);
                if (v26 < v4) goto continue_b34;
                if (v26 > v4) {
                    v3 = 0;
                    v5 = 0x3f800000;
                    v4 = v26;
                }
                v27 = (uint64_t)local_a8 + ((uint64_t)(uint32_t)v3 << 4);
                *(uint32_u *)(v27 + 56) = v25;
                *(uint32_u *)(v27 + 60) = *(uint32_u *)(v24 + 20);
                *(uint64_u *)(v27 + 48) = 0xffffffffffffffff;
                v3 = (uint32_t)v3 + 1;
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v24 + 24)), 0, 32);
            continue_b34:
                v2 = v2 + 1;
                if (v2 >= v1) break;
                v23 = v23 + 32;
            }
        }
    L_b35:
        v28 = (uint64_t)local_78;
    } else {
        v28 = 0;
        v3 = 0;
        v5 = 0x3f800000;
    }
    AK__SoundEngine__SetGameObjectAuxSendValues(a1, v28, v3);
    AK__SoundEngine__SetGameObjectOutputBusVolume(a1, 0xffffffffffffffff, v5);
    return;
}
