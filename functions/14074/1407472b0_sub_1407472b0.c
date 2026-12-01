/* sub_1407472b0 @ 0x1407472b0
 * 771 bytes, 45 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407472c5 __chkstk
 *   0x140747338 sub_140728170
 *   0x14074736f sub_140740be0
 *   0x14074738f sub_140324960
 *   0x1407473d4 sub_140746280
 *   0x140747452 memcpy (import)
 *   0x140747554 sub_140324820
 *   0x140747574 sub_140324820
 *   0x140747593 __security_check_cookie
 * structure: 27 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1407472b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407472b0 sub_1407472b0 (771 bytes)
// likely: the result (heuristic)
uint64_t sub_1407472b0(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7, v9;
    void *v2, *v8, *v10, *v13, *v16, *v18, *v21, *v22;
    int32_t v3, v4, v5, v6, v20;
    int64_t v11, v14, v17, v19;
    uint8_t v12, v15;
    uint64_t local_35e8;
    uint8_t local_35e0[8];
    uint8_t local_35d8[256];
    uint64_t local_34d8;
    uint32_t local_34d0;
    uint32_t local_34cc;
    uint64_t local_34c8;
    uint32_t local_340c;
    uint32_t local_58;

    __chkstk();
    if (a4 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = 0;
    if (a1 == 0 || a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = a5;
    if (((v1 - 1) & 0xfffffffc) != 0 || v1 == 2) {
        return 0;
    }
    sub_140728170(local_35d8, a1);
    if (local_58 != 0) {
        v2 = NULL;
    } else {
        v3 = local_34d0;
        v4 = local_34cc;
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a3 = v4;
        *(uint32_u *)a4 = local_340c;
        if ((uint32_t)sub_140740be0(local_35d8) != 0) {
            v2 = NULL;
        } else {
            v5 = v3 * v1;
            v2 = (void *)sub_140324960((uint32_t)(v5 * v4), 8) /* likely */;
            if (v2 != NULL) {
                if (v4 >= 1) {
                    v6 = 0;
                    v7 = 0;
                    for (;;) {
                        local_35e8 = 0;
                        if ((uint32_t)sub_140746280(local_35d8, &local_35e8, local_35e0) != 0) break;
                        v8 = v2 + v6;
                        v9 = local_340c;
                        if (v1 != 4) {
                            if (v1 != 1) goto L_1407473fb;
                            if (v9 != v1) goto L_140747492;
                        } else if (v9 != 3) goto L_1407473fb;
                        memcpy(v8, local_35e8, (int64_t)v5) /* likely */;
                        goto continue_b36;
                    L_1407473fb:
                        if (v9 == 1) {
                            if (v1 != 3) {
                                if (v3 < 1) goto continue_b36;
                                v10 = (void *)local_35e8;
                                v11 = 0;
                                do {
                                    v12 = *(uint8_t *)(v10 + v11);
                                    *(uint8_t *)v8 = v12;
                                    *(uint8_t *)(v8 + 1) = v12;
                                    *(uint8_t *)(v8 + 2) = v12;
                                    *(uint8_t *)(v8 + 3) = 255;
                                    v11 = v11 + 1;
                                    v8 = v8 + 4;
                                } while (v11 < v3);
                                goto continue_b36;
                            }
                            if (v3 < 1) goto continue_b36;
                            v13 = (void *)local_35e8;
                            v14 = 0;
                            do {
                                v15 = *(uint8_t *)(v13 + v14);
                                *(uint8_t *)v8 = v15;
                                *(uint8_t *)(v8 + 1) = v15;
                                *(uint8_t *)(v8 + 2) = v15;
                                v14 = v14 + 1;
                                v8 = v8 + 3;
                            } while (v14 < v3);
                            goto continue_b36;
                        }
                    L_140747492:
                        if (v9 != 3) goto continue_b36;
                        if (v1 != 1) {
                            if (v3 < 1) goto continue_b36;
                            v16 = (void *)(local_35e8 + 2);
                            v17 = v3;
                            do {
                                *(uint8_t *)v8 = *(uint8_t *)(v16 - 2);
                                *(uint8_t *)(v8 + 1) = *(uint8_t *)(v16 - 1);
                                *(uint8_t *)(v8 + 2) = *(uint8_t *)v16;
                                v16 = v16 + 4;
                                v8 = v8 + 3;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        } else {
                            if (v3 < 1) goto continue_b36;
                            v18 = (void *)(local_35e8 + 2);
                            v19 = 0;
                            do {
                                *(uint8_t *)(v8 + v19) = (uint8_t)(((uint32_t)*(uint8_t *)v18 * 7471 + 0x8000 + ((uint32_t)*(uint8_t *)(v18 - 2) * 0x4c8b + (uint32_t)*(uint8_t *)(v18 - 1) * 0x9646)) >> 16);
                                v19 = v19 + 1;
                                v18 = v18 + 4;
                            } while (v19 < v3);
                        }
                    continue_b36:
                        v20 = v7 + 1;
                        if (v20 >= v4) goto L_b40;
                        v6 = v6 + v5;
                        v7 = v20;
                    }
                    sub_140324820(v2) /* likely */;
                    v2 = NULL;
                }
            }
        }
    }
L_b40:
    local_34c8 = 0;
    v21 = (void *)local_34d8;
    while (v21 != NULL) {
        v22 = *(ptr_u *)v21;
        sub_140324820(v21) /* likely */;
        v21 = v22;
    }
    return (uint64_t)v2;
}
