/* sub_140fc9c40 @ 0x140fc9c40
 * 545 bytes, 39 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc9c82 memset (import)
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f19338 g_141f19338 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140fc9c40(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc9c40 sub_140fc9c40 (545 bytes)
// likely: the result (heuristic)
int32_t sub_140fc9c40(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v7, v9, v11, v23;
    uint32_t v2, v4, v5, v6, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v22, v24;
    bool v13;
    uint8_t v21;

    v1 = (uint8_t)a2;
    v2 = (uint8_t)a1;
    v3 = (uint8_t)a1;
    v4 = (uint32_t)(v1 + 7) & 0xfffffff8;
    v5 = v4 * v2;
    if (v5 != 0) {
        memset(a3, 0, (uint64_t)v5 << 2) /* likely */;
    }
    v6 = a1 & 0xf00;
    if (v6 == 512) {
        if ((uint8_t)a2 < 4) {
            if ((uint8_t)a2 == 0) {
                return (uint64_t)v6;
            }
            v7 = 0;
            v8 = 1;
            v9 = 0;
            v10 = 0;
            v11 = v6;
        } else {
            v7 = 0;
            v8 = 1;
            v9 = 0;
            v12 = 0;
            v11 = v6;
            do {
                if ((uint32_t)v7 >= v2) {
                    return v11;
                }
                v13 = (uint8_t)a1 > 11;
                if (!v13) {
                    v11 = (uint32_t)(v3 - 1);
                    if ((*(uint32_u *)(g_141f19338 + (v11 << 2)) & v8) != 0) goto L_b11;
                }
                v14 = (uint32_t)v7 + 1;
                *(uint32_u *)(a3 + ((v4 * (uint32_t)v7 + v9) << 2)) = 0x3f800000;
                if (v14 >= v2) {
                    return v11;
                }
                if (v13) {
                    v7 = v14;
                    v11 = v3;
                } else {
                    v7 = v14;
                L_b11:
                    v11 = (uint32_t)(v3 - 1);
                    if ((*(uint32_u *)(g_141f19338 + (v11 << 2)) & rol32(v8, 1)) != 0) goto L_b15;
                }
                v15 = (uint32_t)v7 + 1;
                *(uint32_u *)(a3 + ((v4 * (uint32_t)v7 + v9) << 2) + 4) = 0x3f800000;
                if (v15 >= v2) {
                    return v11;
                }
                if (v13) {
                    v7 = v15;
                } else {
                    v7 = v15;
                L_b15:
                    if ((*(uint32_u *)(g_141f19338 + ((uint64_t)(uint32_t)(v3 - 1) << 2)) & rol32(v8, 2)) != 0) goto L_b19;
                }
                v16 = v7 + 1;
                *(uint32_u *)(a3 + ((v4 * (uint32_t)v7 + v9) << 2) + 8) = 0x3f800000;
                if (v16 >= v2) {
                    return (uint64_t)v16;
                }
                if (v13) {
                    v7 = v16;
                } else {
                    v7 = v16;
                L_b19:
                    if ((*(uint32_u *)(g_141f19338 + ((uint64_t)(uint32_t)(v3 - 1) << 2)) & rol32(v8, 3)) != 0) goto continue_b21;
                }
                *(uint32_u *)(a3 + ((v4 * (uint32_t)v7 + v9) << 2) + 12) = 0x3f800000;
                v7 = (uint32_t)v7 + 1;
            continue_b21:
                v8 = rol32(v8, 4);
                v17 = v1 - 3;
                v9 = v9 + 4;
                v18 = v12 + 4;
                v12 = v18;
                v11 = v17;
            } while (v12 < v17);
            if (v18 >= (uint8_t)a2) {
                return (uint64_t)v17;
            }
            v10 = v18;
            v11 = v17;
        }
        v19 = (uint8_t)a2;
        do {
            if ((uint32_t)v7 >= v2) {
                return v11;
            }
            if ((uint8_t)a1 <= 11) {
                v11 = (uint32_t)(v3 - 1);
                if ((*(uint32_u *)(g_141f19338 + (v11 << 2)) & v8) != 0) goto continue_b32;
            }
            *(uint32_u *)(a3 + ((((v19 + 7) & 0xfffffff8) * (uint32_t)v7 + v9) << 2)) = 0x3f800000;
            v7 = (uint32_t)v7 + 1;
        continue_b32:
            v20 = v10 + 1;
            v8 = rol32(v8, 1);
            v9 = v9 + 1;
            v10 = v20;
        } while (v10 < v19);
        return v11;
    }
    v21 = (uint8_t)a1 >= (uint8_t)a2 ? a2 : a1;
    if (v21 == 0) {
        v11 = v6;
    } else {
        v22 = 0;
        v23 = 0;
        do {
            v24 = v22 + 1;
            *(uint32_u *)(a3 + ((v4 * v22 + v23) << 2)) = 0x3f800000;
            v22 = v24;
            v23 = v23 + 1;
        } while (v22 < v21);
        v11 = v6;
    }
    return v11;
}
