/* sub_1403ea210 @ 0x1403ea210
 * 522 bytes, 30 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ea232 sub_1403e9ed0
 *   0x1403ea264 sub_1403e9460
 *   0x1403ea27f (indirect)
 *   0x1403ea293 (indirect)
 *   0x1403ea2b8 sub_140397ce0
 *   0x1403ea2e7 sub_1402d7bd0
 *   0x1403ea307 sub_140324c10
 *   0x1403ea33f sub_140324c10
 *   0x1403ea35c memcpy (import)
 *   0x1403ea36c sub_140397ce0
 *   0x1403ea383 (indirect)
 *   0x1403ea397 sub_140324820
 *   0x1403ea3c2 sub_140324820
 *   0x1403ea3e2 sub_140324820
 *   0x1403ea3fd sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1403ea210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1403ea210 sub_1403ea210 (522 bytes)
// likely: the result (heuristic)
int32_t sub_1403ea210(struct class_141e4bf40 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3, *v7, *v11;
    int32_t v4, v5, v6, v8, v10, v13, v15;
    uint64_t v9, v12, v14, v16, v17, v18, v19, v20, v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    sub_1403e9ed0(&local_38, &shadow_1);
    v1 = *(uint32_u *)local_30;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1403e9460(a1, v1 != 0 ? local_38 : (uint64_t)&g_141a682c0);
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t)VCALL(v3, 1)(v3) /* likely */ & 8) != 0) {
            v2 = 0;
        } else if (((uint8_t)VCALL(v3, 1)(v3) /* likely */ & 1) != 0) {
            v2 = 0;
        } else {
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if ((uint32_t)sub_140397ce0(&shadow_1, &local_48, 0) != 0) {
                do {
                    v4 = *(uint32_u *)local_50;
                    v5 = v4 + 1;
                    *(uint32_u *)local_50 = v5;
                    v6 = *(uint32_u *)&local_50[4];
                    if (v5 <= v6) {
                        v7 = (void *)local_58;
                    } else {
                        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
                        *(uint32_u *)&local_50[4] = v8;
                        v7 = (void *)local_58;
                        if (v7 != NULL || v8 >= 1) {
                            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 4), 8) /* likely */;
                            local_58 = (uint64_t)v7;
                        }
                    }
                    v9 = ((int64_t)v4 << 4) + (uint64_t)v7;
                    shadow_3 = v9;
                    v10 = *(uint32_u *)local_40;
                    *(uint64_u *)v9 = 0;
                    v11 = (void *)(v9 + 8);
                    *(uint32_u *)v11 = v10;
                    *(uint32_u *)(v9 + 12) = v10;
                    if (v10 < 1) {
                        v12 = 0;
                    } else {
                        v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                        *(uint64_u *)v9 = v12;
                    }
                    v13 = *(uint32_u *)v11;
                    if (v13 != 0) {
                        memcpy(v12, local_48, (int64_t)v13 << 1) /* likely */;
                    }
                } while ((uint32_t)sub_140397ce0(&shadow_1, &local_48, 0) != 0);
            }
            v2 = (uint8_t)VCALL(v3, 5)(v3, &local_58) /* likely */;
            *(uint64_u *)local_40 = 0;
            v14 = local_48;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_48 = 0;
            }
            v15 = *(uint32_u *)local_50;
            if (v15 >= 1) {
                v16 = 0;
                v17 = v15;
                do {
                    v18 = local_58 + v16;
                    *(uint64_u *)(v18 + 8) = 0;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                        *(uint64_u *)v18 = 0;
                    }
                    v16 = v16 + 16;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            *(uint64_u *)local_50 = 0;
            v20 = local_58;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_58 = 0;
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return v2;
}
