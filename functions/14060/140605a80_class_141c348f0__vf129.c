/* class_141c348f0::vf129 @ 0x140605a80
 * name: class_141c348f0::vf129 (vtable); C name class_141c348f0__vf129
 * 520 bytes, 35 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140605b0c sub_1405ef820
 *   0x140605b4c sub_140324820
 *   0x140605b58 sub_1405ce6b0
 *   0x140605b73 sub_140324820
 *   0x140605b7f sub_1405ce6b0
 *   0x140605bb3 sub_1405ef820
 *   0x140605bf9 sub_140324820
 *   0x140605c05 sub_1405ce6b0
 *   0x140605c20 sub_140324820
 *   0x140605c2c sub_1405ce6b0
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c348f0 (slot 129, introduced)
 * vtable slots:
 *   slot 129 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf129(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c348f0::vf86 at 0x1405f3ee2, through class_141c348f0::vf129
 * virtual caller (likely): class_141c348f0::vf18 at 0x1405fa7fb, through class_141c348f0::vf129
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32 */

struct s_140605a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a80_32) == 200, "");

struct s_1405ce6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140605a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a80_33) == 200, "");

// 0x140605a80 class_141c348f0__vf129 (520 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf129(struct class_141c348f0 *this)
{
    uint64_t v1, v3, v6, v8, v9, v16;
    int32_t v2, v5, v7, v11, v13, v15, v18, v20, v22, v23, v24;
    void *v4, *v10, *v12, *v17, *v19;
    struct s_140605a80_32 *v14;
    struct s_140605a80_33 *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    if ((int32_t)this->f0x158_32 < 1) {
        return;
    }
    shadow_1 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x150_64 + v1;
        v4 = (void *)(v3 + 32);
        v5 = *(uint32_u *)v4;
        if (v5 == 0 || v5 < 1) goto continue_b31;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v3 + 24) + v6;
            v9 = *(uint64_u *)v8;
            if (v9 == 0) {
                *(uint64_u *)(v8 + 8) = 0;
            } else {
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                sub_1405ef820(this, &local_58, 0);
                v10 = (void *)local_58;
                v11 = *(uint32_u *)local_50;
                if (v11 >= 1) {
                    v12 = v10;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)v12;
                        if (v14->f0xc0_64 != v9) goto continue_140605b2f;
                        *(uint64_u *)local_50 = 0;
                        if (v10 != NULL) {
                            sub_140324820(v10) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)(v8 + 16) = sub_1405ce6b0(v14);
                        goto L_b17;
                    continue_140605b2f:
                        v15 = v13 + 1;
                        v12 = v12 + 8;
                        v13 = v15;
                    } while (v13 < v11);
                }
                *(uint64_u *)local_50 = 0;
                if (v10 != NULL) {
                    sub_140324820(v10) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)(v8 + 16) = sub_1405ce6b0(0);
            }
        L_b17:
            v16 = *(uint64_u *)(v8 + 32);
            if (v16 == 0) {
                *(uint64_u *)(v8 + 40) = 0;
            } else {
                local_48 = 0;
                *(uint64_u *)local_40 = 0;
                sub_1405ef820(this, &local_48, 0);
                v17 = (void *)local_48;
                v18 = *(uint32_u *)local_40;
                if (v18 >= 1) {
                    v19 = v17;
                    v20 = 0;
                    do {
                        v21 = *(ptr_u *)v19;
                        if (v21->f0xc0_64 != v16) goto continue_140605bdc;
                        *(uint64_u *)local_40 = 0;
                        if (v17 != NULL) {
                            sub_140324820(v17) /* likely */;
                            local_48 = 0;
                        }
                        *(uint64_u *)(v8 + 48) = sub_1405ce6b0(v21);
                        goto continue_b29;
                    continue_140605bdc:
                        v22 = v20 + 1;
                        v19 = v19 + 8;
                        v20 = v22;
                    } while (v20 < v18);
                }
                *(uint64_u *)local_40 = 0;
                if (v17 != NULL) {
                    sub_140324820(v17) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)(v8 + 48) = sub_1405ce6b0(0);
            }
        continue_b29:
            v23 = v7 + 1;
            v6 = v6 + 64;
            v7 = v23;
        } while (v7 < *(int32_u *)v4);
        v2 = shadow_0;
        v1 = shadow_1;
    continue_b31:
        v24 = v2 + 1;
        shadow_0 = v24;
        v1 = v1 + 88;
        shadow_1 = v1;
        v2 = v24;
    } while (v2 < (int32_t)this->f0x158_32);
    return;
}
