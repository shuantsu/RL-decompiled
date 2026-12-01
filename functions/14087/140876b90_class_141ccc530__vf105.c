/* class_141ccc530::vf105 @ 0x140876b90
 * name: class_141ccc530::vf105 (vtable); C name class_141ccc530__vf105
 * 601 bytes, 46 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140876bc5 sub_140876610
 *   0x140876c76 sub_1403a6150
 *   0x140876cb2 sub_1402d7bd0
 *   0x140876cd3 sub_140324c10
 *   0x140876d61 sub_1402d7bd0
 *   0x140876d82 sub_140324c10
 *   0x140876dc8 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1de8 u"Object"
 * class: class_141ccc530 (slot 105, overrides class_141ccc040::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ccc530 vtable_141ccc530 [code]
 * interface:
 *   signature: i32@rax class_141ccc530__vf105(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf99 at 0x140864451, through class_141ccc040::vf105
 */
struct s_140876b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876b90_1) == 16, "");

struct class_141ccc530; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

struct s_140876b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140876b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876b90_32) == 88, "");

struct s_140876b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140876b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876b90_33) == 136, "");

struct s_140876b90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876b90_34) == 8, "");

// 0x140876b90 class_141ccc530__vf105 (601 bytes)
// likely: the result (heuristic)
int32_t class_141ccc530__vf105(struct class_141ccc530 *this, struct s_140876b90_1 *a2)
{
    void *v1, *v5, *v10, *v15, *v23;
    int32_t v2, v14, v16, v17, v18, v19, v22, v24, v25, v26, v27, v30;
    uint32_t v3, v7, v9;
    uint64_t v4, v6, v8, v12, v20, v21, v28, v29;
    struct s_140876b90_33 *v11;
    struct s_140876b90_34 *v13;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    sub_140876610(this, &local_50, u"Object");
    v1 = (void *)local_50;
    v2 = *(uint32_u *)local_48;
    if (v2 < 1) {
        v3 = 0;
    } else {
        shadow_2 = (uint64_t)v1;
        shadow_3 = (uint32_t)v2;
        v4 = (uint32_t)v2;
        v3 = 0;
        do {
            v5 = *(ptr_u *)v1;
            if (v5 == NULL || *(uint64_u *)v5 == 0) {
                v6 = v4;
                goto continue_b41;
            }
            if ((int32_t)this->f0x148_32 < 1) {
                v6 = v4;
                goto continue_b41;
            }
            v7 = 0;
            v8 = 0;
            v9 = 0;
            for (;;) {
                if (v7 == 0) {
                    v10 = (void *)this->f0x140_64;
                    if (*(uint64_u *)(v10 + v8) != 634) {
                        v11 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)v1 + 80);
                        if (v11 == NULL) goto continue_b25;
                        for (;;) {
                            v12 = *(uint64_u *)(v10 + v8);
                            if (v11->f0x38_32 == -1) {
                                v13 = (struct s_140876b90_34 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
                            } else {
                                v13 = (void *)v11 + 72;
                            }
                            if (v13->f0x0_64 != v12) {
                                v10 = (void *)this->f0x140_64;
                            } else {
                                v14 = a2->f0x8_32;
                                if (v14 >= 1) {
                                    v15 = (void *)a2->f0x0_64;
                                    v16 = 0;
                                    do {
                                        if (*(uint32_u *)v15 == v9) goto L_b22;
                                        v17 = v16 + 1;
                                        v15 = v15 + 4;
                                        v16 = v17;
                                    } while (v16 < v14);
                                }
                                v18 = v14 + 1;
                                a2->f0x8_32 = v18;
                                v19 = a2->f0xc_32;
                                if (v18 > v19) {
                                    v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 4);
                                    a2->f0xc_32 = v20;
                                    v21 = a2->f0x0_64;
                                    if (v21 != 0 || (int32_t)v20 >= 1) {
                                        a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(a2->f0x0_64 + ((int64_t)v14 << 2)) = v9;
                            L_b22:
                                v10 = (void *)this->f0x140_64;
                                if (*(uint8_t *)(v10 + v8 + 8) == 0) {
                                    v7 = 1;
                                    v3 = 1;
                                    break;
                                }
                                v3 = 1;
                            }
                            v11 = (struct s_140876b90_33 *)v11->f0x80_64;
                            if (v11 == NULL) break;
                        }
                        v1 = (void *)shadow_2;
                        goto continue_b25;
                    }
                    v22 = a2->f0x8_32;
                    if (v22 >= 1) {
                        v23 = (void *)a2->f0x0_64;
                        v24 = 0;
                        do {
                            if (*(uint32_u *)v23 == v9) goto L_b40;
                            v25 = v24 + 1;
                            v23 = v23 + 4;
                            v24 = v25;
                        } while (v24 < v22);
                    }
                    v26 = v22 + 1;
                    a2->f0x8_32 = v26;
                    v27 = a2->f0xc_32;
                    if (v26 > v27) {
                        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 4);
                        a2->f0xc_32 = v28;
                        v29 = a2->f0x0_64;
                        if (v29 != 0 || (int32_t)v28 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 2), 8) /* likely */;
                        }
                        v1 = (void *)shadow_2;
                    }
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)v22 << 2)) = v9;
                }
            L_b40:
                v6 = shadow_3;
                break;
            continue_b25:
                v30 = v9 + 1;
                if (v30 >= (int32_t)this->f0x148_32) goto L_b40;
                v8 = v8 + 12;
                v9 = v30;
            }
        continue_b41:
            v1 = v1 + 8;
            shadow_2 = (uint64_t)v1;
            v4 = v6 - 1;
            shadow_3 = v4;
        } while (v6 != 1);
        v1 = (void *)local_50;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v3;
}
