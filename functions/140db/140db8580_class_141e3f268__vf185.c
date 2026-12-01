/* class_141e3f268::vf185 @ 0x140db8580
 * name: class_141e3f268::vf185 (vtable); C name class_141e3f268__vf185
 * 725 bytes, 36 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db85fc (indirect)
 *   0x140db861e (indirect)
 *   0x140db8649 (indirect)
 *   0x140db867e (indirect)
 *   0x140db86b1 sub_14038f5c0
 *   0x140db86d3 (indirect)
 *   0x140db8769 sub_14038f780
 *   0x140db877c (indirect)
 *   0x140db87a0 (indirect)
 *   0x140db87b1 (indirect)
 *   0x140db87e5 sub_140396550
 *   0x140db87f8 (indirect)
 *   0x140db8809 (indirect)
 *   0x140db881c (indirect)
 *   0x140db8835 __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3b870 u"This application cannot be run over a remote desktop configu..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e3f268 (slot 185, overrides _purecall) [likely]
 * vtable slots:
 *   slot 185 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf185(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140db8580 class_141e3f268__vf185 (725 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf185(struct class_141e3f268 *this, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v9, v15, v19, v20, v21, v23, v26, v33, v34;
    void *v5, *v6, *v8, *v10, *v11, *v13, *v14, *v17, *v18, *v30, *v31, *v32, *v35, *v36;
    int32_t v7, v12, v24, v25, v27, v28;
    uint64_t v16, v22;
    uint128_t v29;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_178[304];

    local_1b8 = a3;
    local_1b0 = (uint64_t)a2;
    local_1a8 = (uint64_t)this;
    local_1c0 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        local_1c8 = 0;
        v5 = (void *)this->f0x98_64;
        v6 = *(ptr_u *)v5;
        local_1c8 = 0;
        v7 = (uint32_t)VTCALL(v6, 7)(v5, v1, &local_1c8) /* likely */;
        if (v7 != -2005270526) {
            if (v7 >= 0) {
                v8 = (void *)local_1c8;
                VCALL(v8, 8)(v8, local_178) /* likely */;
                v9 = 0;
                for (;;) {
                    local_1d0 = 0;
                    v10 = (void *)local_1c8;
                    v11 = *(ptr_u *)v10;
                    local_1d0 = 0;
                    v12 = (uint32_t)VTCALL(v11, 7)(v10, v9, &local_1d0) /* likely */;
                    if (v12 == -2005270526) {
                        v13 = (void *)local_1d0;
                        if (v13 == NULL) break;
                        VCALL(v13, 2)(v13) /* likely */;
                        break;
                    }
                    if (v12 >= 0) {
                        local_1d8 = 0;
                        v14 = (void *)local_1d0;
                        v15 = (uint32_t)VCALL(v14, 8)(v14, 28, 0, &local_1d8, 0) /* likely */;
                        if (v15 != 0x887a0002) {
                            if (v15 != 0x887a0022) {
                                v16 = local_1d8;
                                v17 = (void *)sub_14038f5c0(mulhi_u64(v16, 28) != 0 ? 0xffffffffffffffff : v16 * 28) /* likely */;
                                v18 = (void *)local_1d0;
                                VCALL(v18, 8)(v18, 28, 0, &local_1d8, v17) /* likely */;
                                v19 = local_1d8;
                                if (v19 != 0) {
                                    v20 = *(uint32_u *)a2;
                                    v21 = *(uint32_u *)local_1b8;
                                    v22 = v19;
                                    do {
                                        v23 = *(uint32_u *)v17;
                                        v24 = v20 - v23;
                                        v25 = v20 - v2;
                                        v26 = *(uint32_u *)(v17 + 4);
                                        v27 = v21 - v26;
                                        v28 = v21 - v3;
                                        if (v4 == 0 || ((int32_t)(v24 < 0 ? v23 - v20 : (uint32_t)v24) <= (int32_t)(v25 < 0 ? v2 - v20 : (uint32_t)v25) && (int32_t)(v27 < 0 ? v26 - v21 : (uint32_t)v27) <= (int32_t)(v28 < 0 ? v3 - v21 : (uint32_t)v28))) {
                                            v29 = *(uint128_u *)v17;
                                            v2 = v29;
                                            v3 = v_shuffle8x16(v29, v29, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                                            v4 = 1;
                                        }
                                        v17 = v17 + 28;
                                        v22 = v22 - 1;
                                    } while (v22 != 0);
                                    a2 = (void *)local_1b0;
                                }
                                sub_14038f780();
                                v30 = (void *)local_1d0;
                                if (v30 == NULL) goto continue_b18;
                                VCALL(v30, 2)(v30) /* likely */;
                                goto continue_b18;
                            }
                            sub_140396550(*(uint64_u *)&g_1423b8e68, 792, u"This application cannot be run over a remote desktop configuration") /* likely */;
                        }
                    }
                    v31 = (void *)local_1d0;
                    if (v31 == NULL) goto L_b29;
                    VCALL(v31, 2)(v31) /* likely */;
                    goto L_b29;
                continue_b18:
                    if (v9 != -1) break;
                    v9 = v9 + 1;
                }
                v32 = (void *)local_1c8;
                if (v32 != NULL) {
                    VCALL(v32, 2)(v32) /* likely */;
                }
                v33 = local_1c0;
                v34 = v33 + 1;
                local_1c0 = v34;
                if (v33 != -1) goto L_b34;
                goto continue_140db87c8;
            }
        L_b29:
            v35 = (void *)local_1c8;
            if (v35 != NULL) {
                VCALL(v35, 2)(v35) /* likely */;
            }
            return;
        }
        v36 = (void *)local_1c8;
        if (v36 != NULL) {
            VCALL(v36, 2)(v36) /* likely */;
        }
    L_b34:
        *(uint32_u *)a2 = v2;
        *(uint32_u *)local_1b8 = v3;
        break;
    continue_140db87c8:
        this = (struct class_141e3f268 *)local_1a8;
        v1 = v34;
    }
    return;
}
