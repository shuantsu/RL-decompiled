/* class_141ccc898::vf105 @ 0x140876df0
 * name: class_141ccc898::vf105 (vtable); C name class_141ccc898__vf105
 * 477 bytes, 35 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140876e2b sub_140876610
 *   0x140876ec1 sub_1402d7bd0
 *   0x140876ee2 sub_140324c10
 *   0x140876f56 sub_1402d7bd0
 *   0x140876f77 sub_140324c10
 *   0x140876fa7 sub_140324820
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1be8 u"Object"
 * class: class_141ccc898 (slot 105, overrides class_141ccc040::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: i32@rax class_141ccc898__vf105(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf99 at 0x140864451, through class_141ccc040::vf105
 */
struct s_140876df0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876df0_1) == 16, "");

struct class_141ccc898; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

// 0x140876df0 class_141ccc898__vf105 (477 bytes)
// likely: the result (heuristic)
int32_t class_141ccc898__vf105(struct class_141ccc898 *this, struct s_140876df0_1 *a2)
{
    void *v1, *v10, *v12, *v23;
    int32_t v2, v11, v13, v14, v15, v16, v19, v20, v22, v24, v25, v26, v27;
    uint32_t v3, v7, v8, v21;
    uint64_t v4, v5, v6, v9, v17, v18, v28, v29;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Object");
    v1 = (void *)local_38;
    v2 = *(uint32_u *)local_30;
    if (v2 < 1) {
        v3 = 0;
    } else {
        shadow_2 = (uint32_t)v2;
        v4 = (uint32_t)v2;
        v3 = 0;
        do {
            if (*(uint64_u *)v1 == 0) {
                v5 = v4;
                goto continue_b30;
            }
            if ((int32_t)this->f0x148_32 < 1) {
                v5 = v4;
                goto continue_b30;
            }
            v6 = 0;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = this->f0x140_64 + v6;
                v10 = (void *)(v9 + 8);
                if ((*(uint8_t *)v10 & 2) != 0 || *(uint64_u *)v9 != *(uint64_u *)*(uint64_u *)v1) goto continue_b17;
                v11 = a2->f0x8_32;
                if (v11 >= 1) {
                    v12 = (void *)a2->f0x0_64;
                    v13 = 0;
                    do {
                        if (*(uint32_u *)v12 == v7) goto L_b16;
                        v14 = v13 + 1;
                        v12 = v12 + 4;
                        v13 = v14;
                    } while (v13 < v11);
                }
                v15 = v11 + 1;
                a2->f0x8_32 = v15;
                v16 = a2->f0xc_32;
                if (v15 > v16) {
                    v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 4);
                    a2->f0xc_32 = v17;
                    v18 = a2->f0x0_64;
                    if (v18 != 0 || (int32_t)v17 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a2->f0x0_64 + ((int64_t)v11 << 2)) = v7;
            L_b16:
                if ((*(uint8_t *)v10 & 1) != 0) {
                    v8 = 1;
                    v3 = 1;
                    goto continue_b17;
                }
                v3 = 1;
            L_b29:
                v5 = shadow_2;
                break;
            continue_b17:
                v19 = v7 + 1;
                v20 = this->f0x148_32;
                if (v19 >= v20) {
                    v5 = shadow_2;
                    if (v8 != 0 || v20 < 1) break;
                    v21 = v20 - 1;
                    v22 = a2->f0x8_32;
                    if (v22 >= 1) {
                        v23 = (void *)a2->f0x0_64;
                        v24 = 0;
                        do {
                            if (*(uint32_u *)v23 == v21) goto L_b29;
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
                    }
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)v22 << 2)) = v21;
                    goto L_b29;
                }
                v6 = v6 + 16;
                v7 = v19;
            }
        continue_b30:
            v4 = v5 - 1;
            shadow_2 = v4;
            v1 = v1 + 8;
        } while (v5 != 1);
        v1 = (void *)local_38;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v3;
}
