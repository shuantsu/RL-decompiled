/* sub_1405458a0 @ 0x1405458a0
 * 549 bytes, 30 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405458fa sub_140324c10
 *   0x14054595e sub_140324c10
 *   0x140545970 sub_140534d20
 *   0x140545a3e memmove (import)
 *   0x140545a53 sub_1402d7bd0
 *   0x140545a7a sub_140324c10
 *   0x140545aa0 sub_140324820
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405458a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bebb60; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0xa0_64, f0xa8_32 */

// 0x1405458a0 sub_1405458a0 (549 bytes)
// likely: the result (heuristic)
uint64_t sub_1405458a0(struct class_141bebb60 *a1)
{
    int32_t v1, v4, v5, v7, v10, v11, v16, v17, v19, v27, v28;
    void *v2, *v20;
    uint32_t v3, v25, v26;
    uint64_t v6, v8, v9, v12, v14, v15, v18, v21, v22, v23, v24;
    int64_t v13;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 == &a1->f0x60_64) {
        v1 = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = a1->f0x68_32;
        *(uint32_u *)local_20 = 0;
        if (v4 < 1) {
            v1 = 0;
            v2 = NULL;
            v3 = 0;
        } else {
            *(uint32_u *)&local_20[4] = v4;
            v2 = (void *)sub_140324c10(0, (uint32_t)(v4 * 24), 8) /* likely */;
            local_28 = (uint64_t)v2;
            v5 = a1->f0x68_32;
            if (v5 < 1) {
                v1 = v5;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = a1->f0x60_64 + v6;
                    v9 = v6 + (uint64_t)v2;
                    *(uint128_u *)v9 = *(uint128_u *)v8;
                    *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
                    v10 = v7 + 1;
                    v11 = a1->f0x68_32;
                    v6 = v6 + 24;
                    v7 = v10;
                } while (v7 < v11);
                v1 = v11;
            }
            *(uint32_u *)local_20 = v1;
            v3 = v4;
        }
    }
    a1->f0x68_32 = 0;
    if (a1->f0x6c_32 != 0) {
        a1->f0x6c_32 = 0;
        v12 = a1->f0x60_64;
        if (v12 != 0) {
            a1->f0x60_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    v13 = sub_140534d20((void *)a1 + 96, a1->f0xa8_32);
    if ((int32_t)a1->f0xa8_32 >= 1) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v13 = *(uint64_u *)(v14 + a1->f0xa0_64 + 12);
            *(uint64_u *)(v15 + a1->f0x60_64 + 8) = v13;
            v17 = v16 + 1;
            v14 = v14 + 20;
            v15 = v15 + 24;
            v16 = v17;
        } while (v16 < (int32_t)a1->f0xa8_32);
    }
    if ((int32_t)a1->f0x68_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            if (v1 < 1) {
                v13 = 0;
                goto continue_b26;
            }
            v20 = v2 + 8;
            v21 = 0;
            v22 = 0;
            do {
                v23 = *(uint64_u *)v20;
                if (v23 == 0) goto continue_1405459f3;
                v24 = a1->f0x60_64 + v18;
                if (v23 != *(uint64_u *)(v24 + 8)) goto continue_1405459f3;
                *(uint64_u *)v24 = *(uint64_u *)(v2 + v21 * 24);
                v25 = v1 - (uint32_t)v22;
                if (v25 != 1) {
                    memmove(v2 + (int64_t)(int32_t)v22 * 24, v2 + (int64_t)(int32_t)(v22 + 1) * 24, (int64_t)(int32_t)(v25 - 1) * 24, v21) /* likely */;
                }
                v26 = v1 - 1;
                *(uint32_u *)local_20 = v26;
                v13 = sub_1402d7bd0(v26, v3, 24);
                if ((uint32_t)v13 == v3) {
                    v1 = v26;
                    goto continue_b26;
                }
                v3 = v13;
                *(uint32_u *)&local_20[4] = v13;
                if (v2 == NULL && (int32_t)v13 < 1) {
                    v1 = v26;
                    goto continue_b26;
                }
                v13 = sub_140324c10(v2, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
                local_28 = v13;
                v1 = v26;
                v2 = (void *)(uint64_t)v13;
                goto continue_b26;
            continue_1405459f3:
                v27 = (uint32_t)v22 + 1;
                v20 = v20 + 24;
                v21 = v21 + 1;
                v22 = (uint32_t)v27;
            } while (v27 < v1);
            v13 = (uint32_t)v27;
        continue_b26:
            v28 = v19 + 1;
            v18 = v18 + 24;
            v19 = v28;
        } while (v19 < (int32_t)a1->f0x68_32);
    }
    if (v2 != NULL) {
        v13 = sub_140324820(v2) /* likely */;
    }
    return v13;
}
