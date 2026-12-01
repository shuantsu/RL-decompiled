/* sub_140706950 @ 0x140706950
 * 769 bytes, 69 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407069a9 sub_140650350
 *   0x140706c1f sqrt (import)
 * structure: 33 ifs, 0 switches, 1 loops, 29 gotos, 21 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f64@xmm0 sub_140706950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140706950_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706950_0) == 28, "");

struct s_140650350_0; /* likely: accessed elsewhere (types.h) */

// 0x140706950 sub_140706950 (769 bytes)
// likely: the result (heuristic)
double sub_140706950(struct s_140706950_0 *a1, struct s_140650350_0 *a2, void *a3)
{
    uint128_t v1, v29;
    float v2, v9, v17, v18, v19, v20, v21, v22, v25, v26;
    uint32_t v3, v4, v5, v6, v7, v8;
    bool v10, v11, v12, v13, v14;
    uint64_t v15, v30;
    void *v16, *v23, *v24;
    int32_t v27;
    double v28;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint128_t local_60;
    uint64_t local_50;

    v1 = a1->f0x0_32;
    local_60 = 0;
    local_50 = 0;
    sub_140650350(a2, &local_78, v1, &local_60, 0);
    v2 = as_f32(local_64);
    v3 = local_68;
    v4 = local_6c;
    v5 = local_70;
    v6 = local_74;
    v7 = local_78;
    v8 = 0;
    v9 = 0.0f;
    do {
        v10 = v8 == 0;
        if (!v10) {
            v11 = v8 == 1;
            if (!v11) {
                v12 = v8 == 2;
                if (!v12) {
                    v13 = v8 == 3;
                    if (!v13) {
                        v14 = v8 == 4;
                        if (!v14) {
                            if (v10) {
                                v15 = (uint64_t)&local_64;
                                goto L_b57;
                            }
                            if (v11) {
                                v15 = (uint64_t)&local_64;
                                v16 = (void *)a1 + 16;
                                v17 = as_f32(v4);
                                goto L_b53;
                            }
                            if (v12) {
                                v15 = (uint64_t)&local_64;
                                v16 = (void *)a1 + 8;
                                v18 = as_f32(v6);
                                goto L_b47;
                            }
                            if (!v13) {
                                if (v14) {
                                    v15 = (uint64_t)&local_64;
                                    v16 = (void *)a1 + 12;
                                    v19 = as_f32(v5);
                                } else {
                                    if (v10) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b58;
                                    }
                                    if (v11) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b52;
                                    }
                                    if (v12) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b46;
                                    }
                                    if (v13) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b40;
                                    }
                                    if (v14) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b34;
                                    }
                                    if (v10) {
                                        v16 = (void *)a1 + 24;
                                        v15 = (uint64_t)&local_64;
                                        v20 = v2;
                                        goto L_b59;
                                    }
                                    if (v11) {
                                        v16 = (void *)a1 + 24;
                                        v17 = v2;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b53;
                                    }
                                    if (v12) {
                                        v16 = (void *)a1 + 24;
                                        v18 = v2;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b47;
                                    }
                                    if (v13) {
                                        v16 = (void *)a1 + 24;
                                        v21 = v2;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b41;
                                    }
                                    if (!v14) {
                                        v22 = (a1->f0x18_f32 - v2) * (a1->f0x18_f32 - v2);
                                        if (v10) {
                                            v16 = (void *)a1 + 24;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b60;
                                        }
                                        if (v11) {
                                            v16 = (void *)a1 + 24;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b54;
                                        }
                                        if (v12) {
                                            v16 = (void *)a1 + 24;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b48;
                                        }
                                        if (v13) {
                                            v16 = (void *)a1 + 24;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b42;
                                        }
                                        if (v14) {
                                            v16 = (void *)a1 + 24;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b36;
                                        }
                                        v23 = a3 + 20;
                                        if (v10) {
                                            v16 = (void *)(uint64_t)v8;
                                            v15 = (uint64_t)&local_64;
                                            goto L_b61;
                                        }
                                        if (v11) {
                                            v16 = (void *)(uint64_t)(v8 - 1);
                                            v15 = (uint64_t)&local_64;
                                            goto L_b55;
                                        }
                                        if (v12) {
                                            v16 = (void *)(uint64_t)(v8 - 2);
                                            v15 = (uint64_t)&local_64;
                                            goto L_b49;
                                        }
                                        v16 = (void *)(uint64_t)(v8 - 3);
                                        if (v13) {
                                            v15 = (uint64_t)&local_64;
                                            goto L_b43;
                                        }
                                        if (v14) {
                                            v15 = (uint64_t)&local_64;
                                            goto L_b37;
                                        }
                                        v24 = v23;
                                        v15 = (uint64_t)&local_64;
                                        goto L_b62;
                                    }
                                    v16 = (void *)a1 + 24;
                                    v19 = v2;
                                    v15 = (uint64_t)&local_64;
                                }
                                v22 = (a1->f0xc_f32 - v19) * (*(float_u *)v16 - *(float_u *)v15);
                                v23 = a3 + 8;
                            L_b37:
                                v24 = v23;
                                v23 = a3 + 8;
                                goto L_b62;
                            }
                            v15 = (uint64_t)&local_64;
                            v16 = (void *)a1 + 20;
                            v21 = as_f32(v3);
                        L_b41:
                            v22 = (a1->f0x14_f32 - v21) * (*(float_u *)v16 - *(float_u *)v15);
                            v23 = a3 + 16;
                        L_b43:
                            v24 = v23;
                            v23 = a3 + 16;
                            goto L_b62;
                        }
                        v15 = (uint64_t)&local_70;
                        v16 = (void *)a1 + 12;
                    L_b34:
                        v25 = as_f32(v5);
                        v22 = (a1->f0xc_f32 - v25) * (*(float_u *)v16 - *(float_u *)v15);
                    L_b36:
                        v24 = a3 + 8;
                        v23 = a3 + 8;
                        goto L_b62;
                    }
                    v15 = (uint64_t)&local_68;
                    v16 = (void *)a1 + 20;
                L_b40:
                    v26 = as_f32(v3);
                    v22 = (a1->f0x14_f32 - v26) * (*(float_u *)v16 - *(float_u *)v15);
                L_b42:
                    v24 = a3 + 16;
                    v23 = a3 + 16;
                    goto L_b62;
                }
                v15 = (uint64_t)&local_74;
                v16 = (void *)a1 + 8;
            L_b46:
                v18 = as_f32(v6);
            L_b47:
                v22 = (a1->f0x8_f32 - v18) * (*(float_u *)v16 - *(float_u *)v15);
            L_b48:
                v23 = a3 + 4;
            L_b49:
                v24 = v23;
                v23 = a3 + 4;
                goto L_b62;
            }
            v15 = (uint64_t)&local_6c;
            v16 = (void *)a1 + 16;
        L_b52:
            v17 = as_f32(v4);
        L_b53:
            v22 = (a1->f0x10_f32 - v17) * (*(float_u *)v16 - *(float_u *)v15);
        L_b54:
            v23 = a3 + 12;
        L_b55:
            v24 = v23;
            v23 = a3 + 12;
            goto L_b62;
        }
        v15 = (uint64_t)&local_78;
    L_b57:
        v16 = (void *)a1 + 4;
    L_b58:
        v20 = as_f32(v7);
    L_b59:
        v22 = (*(float_u *)v16 - *(float_u *)v15) * (a1->f0x4_f32 - v20);
    L_b60:
        v23 = a3;
    L_b61:
        v24 = v23;
        v23 = a3;
    L_b62:
        if (v22 > *(float_u *)v23 * *(float_u *)v24) {
            v9 = v9 + v22;
        }
        v27 = v8 + 1;
        v8 = v27;
    } while ((int32_t)v8 < 6);
    v28 = (double)v9;
    if (0.0 > v28) {
        v29 = sqrt(v24, v16, v15, v2) /* likely */;
        v30 = insert128(v29, as_u32((float)as_f64((uint64_t)v29)), 0, 32);
    } else {
        v30 = v_fconvert64to32x2(v_fsqrt64x2((uint128_t)as_u64(v28)));
    }
    return as_f64(v30);
}
