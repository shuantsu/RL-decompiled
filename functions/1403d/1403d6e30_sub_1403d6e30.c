/* sub_1403d6e30 @ 0x1403d6e30
 * 469 bytes, 20 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6ed7 sub_140398300
 *   0x1403d6f09 sub_1402d7bd0
 *   0x1403d6f2a sub_140324c10
 *   0x1403d6f4d memcpy (import)
 *   0x1403d6f6a sub_140324820
 *   0x1403d6fe0 sub_140396550
 *   0x1403d6fee sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c0 u"/%u"
 *   0x141b794c8 u"%u"
 *   0x141b794d0 u"TaskBlock: %u tasks [%s], %u stolen; idle: %u signalled, %u ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1403d6e30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d6e30 sub_1403d6e30 (469 bytes)
// likely: that there is no result (heuristic)
void sub_1403d6e30(void *a1)
{
    void *v1, *v2;
    uint64_t v3, v16, v21, v22;
    uint32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v23;
    int64_t v9;
    bool v18;
    int32_t v19, v20;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = a1 + 1376;
    v2 = a1 + 1496;
    shadow_3 = (uint64_t)v2;
    if (v1 == v2) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v3 = 0;
        do {
            v11 = *(uint32_u *)v1;
            v12 = v4 + v11;
            v13 = v5 + *(uint32_u *)(v1 + 4);
            v14 = v6 + *(uint32_u *)(v1 + 8);
            shadow_2 = v14;
            shadow_1 = v7 + *(uint32_u *)(v1 + 12);
            shadow_0 = v8 + *(uint32_u *)(v1 + 16);
            if ((uint32_t)v9 == 0) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = v9 - 1;
                v16 = (uint32_t)v9;
            }
            sub_140398300(&local_68, v15 != 0 ? (uint64_t)u"/%u" : (uint64_t)u"%u", v11) /* likely */;
            v17 = *(uint32_u *)local_60;
            if (v17 == 0) {
                v6 = v14;
            } else {
                v18 = (uint32_t)v16 == 0;
                v19 = (v18 ? v17 : v17 - 1) + (uint32_t)v16;
                *(uint32_u *)local_50 = v19;
                if (v19 <= (int32_t)v10) {
                    v20 = v17;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v19, v10, 2);
                    *(uint32_u *)&local_50[4] = v21;
                    if (v3 != 0 || (int32_t)v21 >= 1) {
                        v3 = sub_140324c10(v3, (uint32_t)(v21 << 1), 8) /* likely */;
                        local_58 = v3;
                    }
                    v20 = *(uint32_u *)local_60;
                    v10 = v21;
                }
                memcpy(v3 + ((int64_t)(int32_t)(v18 ? (uint32_t)v16 : (uint32_t)(v16 - 1)) << 1), local_68, (int64_t)v20 << 1) /* likely */;
                v6 = shadow_2;
                v9 = (uint32_t)v19;
            }
            *(uint64_u *)local_60 = 0;
            v22 = local_68;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_68 = 0;
            }
            v1 = v1 + 20;
            v23 = shadow_0;
            v4 = v12;
            v5 = v13;
            v7 = shadow_1;
            v8 = v23;
        } while ((uint64_t)v1 != shadow_3);
        if (v12 != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"TaskBlock: %u tasks [%s], %u stolen; idle: %u signalled, %u backstop, %u backstop found work", v12, (uint32_t)v9 != 0 ? v3 : (uint64_t)&g_141a682c0, v13, v6, shadow_1, v23) /* likely */;
        }
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
