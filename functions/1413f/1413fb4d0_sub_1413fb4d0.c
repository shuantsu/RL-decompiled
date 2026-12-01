/* sub_1413fb4d0 @ 0x1413fb4d0
 * 543 bytes, 29 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fb51a (indirect)
 *   0x1413fb591 (indirect)
 *   0x1413fb62a sub_14137f970
 *   0x1413fb66e sub_14137f970
 *   0x1413fb69e sub_1413fc720
 *   0x1413fb6ae sub_1413fea70
 *   0x1413fb6e2 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413fb4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012e50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x6c_32 */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fb4d0 sub_1413fb4d0 (543 bytes)
// likely: that there is no result (heuristic)
void sub_1413fb4d0(uint64_t a1, struct class_142012e50 *a2)
{
    void *v1, *v9, *v16, *v17, *v20, *v26, *v28;
    uint64_t v2, v7, v10, v12, v13, v14, v15, v21, v22, v23, v24, v25, v27;
    uint32_t v3, v8, v18, v19;
    uint8_t v4, v11;
    uint16_t v5, v6;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    v1 = (void *)(uint64_t)a2->vt;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    *(uint32_u *)shadow_1 = 0;
    if ((uint32_t)((struct class_142012e50_vtbl *)v1)->vf18(a2) /* likely */ == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v2 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a2->f0x6c_32 + v3;
            v9 = *(ptr_u *)a2->f0x60_64;
            v10 = v8 + 1;
            v11 = *(uint8_t *)(v9 + v8);
            if (v4 != 0) {
                if (v5 != (((uint32_t)*(uint8_t *)(v9 + v10) << 8) | v11) - 1) {
                    v12 = v2 + 1;
                    *(uint16_u *)shadow_2 = v6;
                    *(uint16_u *)&shadow_2[2] = v5;
                    if (v12 >= v2) {
                        if (v12 > v7) {
                            v13 = (v12 >> 2) + v12;
                            sub_14137f970(&local_58, &local_58, v13);
                            v7 = local_48;
                        }
                    } else if (v12 < v7 >> 1) {
                        v14 = v12;
                        sub_14137f970(&local_58, &local_58, v14);
                        v7 = local_48;
                    }
                    v15 = local_58 - 4;
                    local_50 = v12;
                    v16 = (void *)(v15 + (v12 << 2));
                    if (v16 != NULL) {
                        *(uint32_u *)v16 = *(uint32_u *)shadow_2;
                    }
                    v4 = 0;
                    v2 = v12;
                    goto continue_b5;
                }
            } else {
                v4 = 1;
                v6 = ((uint16_t)*(uint8_t *)(v9 + v10) << 8) | v11;
            }
            v17 = (void *)a2->f0x60_64;
            v18 = a2->f0x6c_32;
            *(uint32_u *)shadow_1 = *(uint32_u *)shadow_1 + 1;
            v19 = v18 + v3;
            v20 = *(ptr_u *)v17;
            v3 = v3 + 8;
            v5 = ((uint16_t)*(uint8_t *)(v20 + (v19 + 1)) << 8) | *(uint8_t *)(v20 + v19);
        continue_b5:
            v21 = a2->vt->vf18(a2) /* likely */;
        } while (*(uint32_u *)shadow_1 < (uint32_t)v21);
        if (v4 != 0) {
            v22 = v2 + 1;
            *(uint16_u *)shadow_1 = v6;
            *(uint16_u *)&shadow_1[2] = v5;
            if (v22 >= v2) {
                if (v22 > v7) {
                    v23 = (v22 >> 2) + v22;
                    sub_14137f970(&local_58, &local_58, v23);
                }
            } else if (v22 < v7 >> 1) {
                v24 = v22;
                sub_14137f970(&local_58, &local_58, v24);
            }
            v25 = local_58 - 4;
            local_50 = v22;
            v26 = (void *)(v25 + (v22 << 2));
            if (v26 == NULL) {
                v2 = v22;
            } else {
                *(uint32_u *)v26 = *(uint32_u *)shadow_1;
                v2 = v22;
            }
        }
    }
    sub_1413fc720(&local_58, 0, v2);
    sub_1413fea70(shadow_0, &local_58);
    v27 = local_58;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v27) /* likely */;
    }
    return;
}
