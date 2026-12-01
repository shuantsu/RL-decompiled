/* sub_140e60540 @ 0x140e60540
 * 813 bytes, 41 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e60584 sub_140e53bb0
 *   0x140e60651 memmove (import)
 *   0x140e606cb sub_140324820
 *   0x140e606e7 sub_140324820
 *   0x140e60723 memmove (import)
 *   0x140e60743 sub_1402d7bd0
 *   0x140e6077f sub_140324c10
 *   0x140e607bf sub_140e5ccb0
 *   0x140e60807 sub_1403963c0
 *   0x140e60811 sub_140e2f7a0
 *   0x140e6081e sub_1405cb2f0
 *   0x140e6084a (indirect)
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54b98 u"Primitive %d/%d (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142512958 g_142512958 read 8
 * interface:
 *   signature: void sub_140e60540(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73758; /* likely: a class, its layout is in types.h; fields used here: f0xfc_8, f0x270_64, f0x278_32, f0x27c_32, f0x280_32, f0x284_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e60540 sub_140e60540 (813 bytes)
// likely: that there is no result (heuristic)
void sub_140e60540(struct class_141e73758 *a1)
{
    int32_t v1, v2, v5, v7, v10, v13, v15, v17, v24, v26, v28, v29;
    uint64_t v3, v14, v16, v18, v19, v20, v22, v23, v25, v27, v30, v31;
    void *v4, *v6, *v12, *v21;
    int64_t v8;
    uint32_t v9, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0xfc_8 & 0x40) != 0) {
        v1 = a1->f0x278_32;
        if (v1 >= 2) {
            sub_140e53bb0((void *)a1 + 624, 1, (uint32_t)(v1 - 1), 1);
        }
    }
    a1->f0x284_32 = a1->f0x284_32 | 1;
    a1->f0x280_32 = a1->f0x280_32 + 1;
    for (;;) {
        for (;;) {
            v2 = a1->f0x280_32;
            if (v2 >= 0) {
                if (v2 < (int32_t)a1->f0x278_32) {
                    v3 = (int64_t)v2 * 112 + a1->f0x270_64;
                    v4 = (void *)(v3 + 24);
                    v5 = *(uint32_u *)v4;
                    if (v5 != 0) {
                        v6 = (void *)(v3 + 16);
                        v7 = 0;
                        v8 = 0;
                        v9 = *(uint64_u *)*(uint64_u *)v6 != 0;
                        v10 = 0;
                        do {
                            v11 = v7 + 1;
                            v8 = v8 + 1;
                            if (v8 < v5) {
                                v12 = (void *)(*(uint64_u *)v6 + (v8 << 3));
                                while (v9 == (*(uint64_u *)v12 != 0)) {
                                    v11 = v11 + 1;
                                    v8 = v8 + 1;
                                    if (v8 >= v5) break;
                                    v12 = v12 + 8;
                                }
                            }
                            v13 = v11 - v7;
                            if (v9 == 0) goto continue_b17;
                            if (v10 != v7) {
                                v14 = *(uint64_u *)v6;
                                memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v7 << 3), (int64_t)v13 << 3) /* likely */;
                            }
                            v10 = v10 + v13;
                        continue_b17:
                            v7 = v11;
                            v9 = v9 ^ 1;
                        } while (v8 < v5);
                        *(uint32_u *)v4 = v10;
                        if (v5 != v10) {
                            v15 = a1->f0x280_32;
                            v16 = (int64_t)v15 * 112;
                            if (*(uint32_u *)(a1->f0x270_64 + v16 + 24) != 0) continue;
                            v17 = v15 + 1;
                            if (v15 < v17) {
                                v18 = v16;
                                v19 = v17 - (int64_t)v15;
                                do {
                                    v20 = a1->f0x270_64 + v18;
                                    *(uint64_u *)(v20 + 24) = 0;
                                    v21 = (void *)(v20 + 16);
                                    v22 = *(uint64_u *)v21;
                                    if (v22 != 0) {
                                        sub_140324820(v22) /* likely */;
                                        *(uint64_u *)v21 = 0;
                                    }
                                    *(uint64_u *)(v20 + 8) = 0;
                                    v23 = *(uint64_u *)v20;
                                    if (v23 != 0) {
                                        sub_140324820(v23) /* likely */;
                                        *(uint64_u *)v20 = 0;
                                    }
                                    v18 = v18 + 112;
                                    v19 = v19 - 1;
                                } while (v19 != 0);
                            }
                            v24 = a1->f0x278_32 + ~v15;
                            if (v24 != 0) {
                                v25 = a1->f0x270_64;
                                memmove(v25 + v16, (int64_t)v17 * 112 + v25, (int64_t)v24 * 112) /* likely */;
                            }
                            a1->f0x278_32 = a1->f0x278_32 - 1;
                            v26 = (uint32_t)sub_1402d7bd0(a1->f0x278_32, a1->f0x27c_32, 112);
                            if ((uint32_t)v26 == a1->f0x27c_32) continue;
                            a1->f0x27c_32 = v26;
                            v27 = a1->f0x270_64;
                            if (v27 != 0 || v26 >= 1) break;
                            continue;
                        }
                    }
                }
            }
            v28 = a1->f0x280_32;
            if (v28 >= 0) {
                if (v28 < (int32_t)a1->f0x278_32) {
                    sub_140e5ccb0(a1, a1->f0x270_64 + 16 + (int64_t)v28 * 112, 1) /* likely */;
                    v29 = a1->f0x280_32;
                    v30 = (int64_t)v29 * 112 + a1->f0x270_64;
                    if (*(uint32_u *)(v30 + 8) == 0) {
                        v31 = (uint64_t)&g_141a682c0;
                    } else {
                        v31 = *(uint64_u *)v30;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Primitive %d/%d (%s)", (uint32_t)(v29 + 1), a1->f0x278_32, v31) /* likely */;
                    return;
                }
            }
            sub_140e2f7a0(a1);
            sub_1405cb2f0(a1, 1);
            shadow_0 = (uint64_t)a1;
            a1->vt->vf69(a1, *(uint64_u *)&g_142512958, (void *)a1 + 656, &shadow_0, 0) /* likely */;
            return;
        }
        a1->f0x270_64 = sub_140324c10(v27, (uint32_t)(v26 * 112), 8) /* likely */;
    }
}
