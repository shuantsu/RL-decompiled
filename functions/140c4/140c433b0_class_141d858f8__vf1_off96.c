/* class_141d858f8::vf1_off96 @ 0x140c433b0
 * name: class_141d858f8::vf1_off96 (vtable); C name class_141d858f8__vf1_off96
 * 644 bytes, 36 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c433fc (indirect)
 *   0x140c4342d (indirect)
 *   0x140c4347b sub_140324c10
 *   0x140c434ab memcpy (import)
 *   0x140c434ba sub_1403ec2b0
 *   0x140c434f4 (indirect)
 *   0x140c4350a sub_140324820
 *   0x140c43523 sub_140324820
 *   0x140c4353a (indirect)
 *   0x140c4355b sub_14030ad50
 *   0x140c43571 sub_140324820
 *   0x140c435b3 memmove (import)
 *   0x140c435c7 sub_1402d7bd0
 *   0x140c435ea sub_140324c10
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d858f8 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d85b68 vtable_141d85b68 [code]
 * interface:
 *   signature: void class_141d858f8__vf1_off96(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c433b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c433b0_32) == 72, "");

// 0x140c433b0 class_141d858f8__vf1_off96 (644 bytes)
// likely: that there is no result (heuristic)
void class_141d858f8__vf1_off96(struct class_141c070c0 *this)
{
    void *v1, *v6, *v7, *v9, *v11, *v12, *v13, *v21, *v24, *v28, *v32;
    uint64_t v2, v8, v15, v18, v20, v22, v23, v26, v27, v29, v30, v34;
    int32_t v3, v5, v14, v17, v31, v33, v35;
    int64_t v4, v25;
    struct s_140c433b0_32 *v10;
    bool v16;
    uint32_t v19, v36;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)this + 16;
    if (*(int32_u *)v1 < 1) {
        return;
    }
    shadow_0 = 1;
    v2 = 0;
    v3 = 1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)this + 8;
        v7 = *(ptr_u *)(*(uint64_u *)v6 + v2 + 48);
        if ((uint32_t)VCALL(v7, 9)(v7) /* likely */ == 0) goto continue_b34;
        v8 = *(uint64_u *)v6 + v2;
        v9 = (void *)(v8 + 48);
        v10 = *(ptr_u *)v9;
        if (*(uint64_u *)(v8 + 24) != 0) {
            v11 = (void *)(v8 + 16);
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                if ((uint32_t)VCALL(v12, 14)(v12) /* likely */ == 0) {
                    *(uint128_u *)local_68 = 0;
                    *(uint128_u *)local_58 = 0;
                    *(uint64_u *)local_48 = 0;
                    if ((uint64_t)local_68 != v8) {
                        v13 = (void *)(v8 + 8);
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)&local_68[12] = v14;
                        *(uint32_u *)&local_68[8] = v14;
                        v15 = *(uint64_u *)local_68;
                        if (v15 == 0) {
                            if (v14 < 1) {
                                v16 = v14 == 0;
                                v17 = v14;
                                v18 = 0;
                                goto L_b10;
                            }
                        }
                        v18 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                        *(uint64_u *)local_68 = v18;
                        v19 = *(uint32_u *)&local_68[8];
                        v16 = v19 == 0;
                        v17 = v19;
                    L_b10:
                        if (!v16) {
                            if (*(uint32_u *)v13 == 0) {
                                v20 = (uint64_t)&g_141a682c0;
                            } else {
                                v20 = *(uint64_u *)v8;
                            }
                            memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
                        }
                    }
                    sub_1403ec2b0(local_58, (void *)v10 + 48);
                    *(uint32_u *)local_48 = v10->f0x40_32;
                    *(uint32_u *)&local_48[4] = v10->f0x44_32;
                    v21 = *(ptr_u *)v11;
                    shadow_2 = 0;
                    VCALL(v21, 69)(v21, 0, v11, local_68, 0) /* likely */;
                    *(uint64_u *)&local_58[8] = 0;
                    v22 = *(uint64_u *)local_58;
                    if (v22 != 0) {
                        sub_140324820(v22) /* likely */;
                        *(uint64_u *)local_58 = 0;
                    }
                    *(uint64_u *)&local_68[8] = 0;
                    v23 = *(uint64_u *)local_68;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                    }
                }
            }
        }
        v24 = *(ptr_u *)v9;
        if (v24 != NULL) {
            VCALL(v24, 0)(v24, 1) /* likely */;
        }
        v25 = v3;
        if (v4 < v25) {
            v26 = v2;
            v27 = v25 - v4;
            do {
                v28 = *(ptr_u *)v6;
                sub_14030ad50(v28 + 16 + v26);
                v29 = v26 + (uint64_t)v28;
                *(uint64_u *)(v29 + 8) = 0;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    *(uint64_u *)v29 = 0;
                }
                v26 = v26 + 56;
                v27 = v27 - 1;
            } while (v27 != 0);
            v3 = shadow_0;
        }
        v31 = ~v5 + *(uint32_u *)v1;
        if (v31 != 0) {
            memmove((int64_t)v5 * 56 + *(uint64_u *)v6, v25 * 56 + *(uint64_u *)v6, (int64_t)v31 * 56) /* likely */;
        }
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
        v32 = (void *)this + 20;
        v33 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v1, *(uint32_u *)v32, 56);
        if ((uint32_t)v33 != *(uint32_u *)v32) {
            *(uint32_u *)v32 = v33;
            v34 = *(uint64_u *)v6;
            if (v34 != 0 || v33 >= 1) {
                *(uint64_u *)v6 = sub_140324c10(v34, (uint32_t)(v33 * 56), 8) /* likely */;
            }
        }
        v5 = v5 - 1;
        v3 = v3 - 1;
        v4 = v4 - 1;
        v2 = v2 - 56;
    continue_b34:
        v35 = v5 + 1;
        v36 = v3 + 1;
        shadow_0 = v36;
        v2 = v2 + 56;
        v3 = v36;
        v4 = v4 + 1;
        v5 = v35;
    } while (v5 < *(int32_u *)v1);
    return;
}
