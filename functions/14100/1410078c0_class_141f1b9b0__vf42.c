/* class_141f1b9b0::vf42 @ 0x1410078c0
 * name: class_141f1b9b0::vf42 (vtable); C name class_141f1b9b0__vf42
 * 660 bytes, 46 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007955 (indirect)
 *   0x141007a27 sub_1410076d0
 *   0x141007a37 (indirect)
 *   0x141007b1f (indirect)
 *   0x141007b3a sub_1410076d0
 * structure: 23 ifs, 0 switches, 5 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238feb0 g_14238feb0 read|addr|indexed 4
 * class: class_141f1b9b0 (slot 42, introduced; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 42 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 42 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 42 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 42 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 42 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f1b9b0__vf42(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x1410078c0 class_141f1b9b0__vf42 (660 bytes)
// likely: that there is no result (heuristic)
void class_141f1b9b0__vf42(struct class_141f1b9b0 *this, uint64_t a2, uint128_t a3)
{
    void *v1, *v8, *v18, *v24;
    uint64_t v2, v5, v9, v11, v13, v15, v19, v21, v23, v26, v28;
    uint8_t v3, v4, v10, v14, v20, v25;
    uint32_t v6, v12, v16, v22, v27;
    uint128_t v7;
    float v17, v29;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)a2 > 5) {
        if ((uint32_t)(a2 - 8) > 18) {
            if ((uint32_t)(a2 - 35) < 3) {
                v1 = (void *)this->f0x88_64;
                shadow_1 = 0;
                if (v1 == NULL) {
                    v2 = 0;
                    v3 = a2;
                } else {
                    v4 = *(uint8_t *)v1;
                    v5 = 0;
                    for (;;) {
                        v6 = v5 + 1;
                        v3 = a2;
                        if (*(uint8_t *)(v1 + v6) == (uint8_t)a2) break;
                        if (v6 >= v4) {
                            v2 = 0;
                            goto L_b42;
                        }
                        v5 = v6;
                    }
                    v2 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v1 + (v5 << 2);
                }
            L_b42:
                shadow_1 = *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_1);
                if (!f32_lessgreater(as_f32((uint32_t)a3) - as_f32(shadow_1), 0.0f)) {
                    return;
                }
                v7 = 0;
            } else {
                v8 = (void *)this->f0x88_64;
                shadow_1 = *(uint32_u *)(g_14238feb0 + ((int64_t)(int32_t)a2 << 2));
                if ((uint32_t)(a2 - 41) >= 2) {
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v10 = *(uint8_t *)v8;
                        v11 = 0;
                        for (;;) {
                            v12 = v11 + 1;
                            if (*(uint8_t *)(v8 + v12) == (uint8_t)a2) break;
                            if (v12 >= v10) {
                                v9 = 0;
                                goto L_b24;
                            }
                            v11 = v12;
                        }
                        v9 = (((uint64_t)v10 + 4) & 0xfffffffc) + (uint64_t)v8 + (v11 << 2);
                    }
                L_b24:
                    if (!f32_lessgreater(*(float_u *)(v9 != 0 ? v9 : (uint64_t)&shadow_1), as_f32((uint32_t)a3))) {
                        return;
                    }
                    shadow_1 = a3;
                    sub_1410076d0((void *)this + 136, a2, shadow_1);
                    this->vt->vf48_DumpTempAllocsToFile(this, 0, 0) /* likely */;
                    return;
                }
                if (v8 == NULL) {
                    v13 = 0;
                    v3 = a2;
                } else {
                    v14 = *(uint8_t *)v8;
                    v15 = 0;
                    for (;;) {
                        v16 = v15 + 1;
                        v3 = a2;
                        if (*(uint8_t *)(v8 + v16) == (uint8_t)a2) break;
                        if (v16 >= v14) {
                            v13 = 0;
                            goto L_b33;
                        }
                        v15 = v16;
                    }
                    v13 = (((uint64_t)v14 + 4) & 0xfffffffc) + (uint64_t)v8 + (v15 << 2);
                }
            L_b33:
                v17 = *(float_u *)(v13 != 0 ? v13 : (uint64_t)&shadow_1);
                if (!f32_lessgreater(v17, as_f32((uint32_t)a3))) {
                    return;
                }
                v7 = (uint128_t)as_u32(v17);
            }
            this->vt->vf61(this, v7) /* likely */;
            goto L_b44;
        }
        v18 = (void *)this->f0x88_64;
        shadow_1 = 0;
        if (v18 == NULL) {
            v19 = 0;
            v3 = a2;
        } else {
            v20 = *(uint8_t *)v18;
            v21 = 0;
            for (;;) {
                v22 = v21 + 1;
                v3 = a2;
                if (*(uint8_t *)(v18 + v22) == (uint8_t)a2) {
                    v23 = v20;
                    break;
                }
                if (v22 >= v20) {
                    v19 = 0;
                    goto L_b7;
                }
                v21 = v22;
            }
            v19 = ((uint64_t)(uint32_t)(v23 + 4) & 0xfffffffc) + (uint64_t)v18 + (v21 << 2);
        }
    } else {
        v24 = (void *)this->f0x88_64;
        v3 = a2;
        shadow_1 = 0;
        if (v24 == NULL) {
            v19 = 0;
        } else {
            v25 = *(uint8_t *)v24;
            v26 = 0;
            for (;;) {
                v27 = v26 + 1;
                if (*(uint8_t *)(v24 + v27) == (uint8_t)a2) {
                    v28 = v25;
                    break;
                }
                if (v27 >= v25) {
                    v19 = 0;
                    goto L_b7;
                }
                v26 = v27;
            }
            v19 = ((uint64_t)(uint32_t)(v28 + 4) & 0xfffffffc) + (uint64_t)v24 + (v26 << 2);
        }
    }
L_b7:
    shadow_1 = *(uint32_u *)(v19 != 0 ? v19 : (uint64_t)&shadow_1);
    v29 = as_f32((uint32_t)a3) - as_f32(shadow_1);
    if (!f32_lessgreater(v29, 0.0f)) {
        return;
    }
    this->vt->vf21(this, 0.0, a2, insert128(a3, as_u32(v29), 0, 32), a3) /* likely */;
L_b44:
    shadow_1 = a3;
    sub_1410076d0((void *)this + 136, v3, shadow_1);
    return;
}
