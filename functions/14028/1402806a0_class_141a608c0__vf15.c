/* class_141a608c0::vf15 @ 0x1402806a0
 * name: class_141a608c0::vf15 (vtable); C name class_141a608c0__vf15
 * 605 bytes, 39 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140280727 sub_1402c4250
 *   0x14028079f sub_1402c4290
 *   0x140280832 (indirect)
 *   0x140280893 sub_14026ed60
 *   0x1402808bf (indirect)
 *   0x1402808df sub_1402c4290
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a608c0 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x5c_32, f0x68_64 */

// 0x1402806a0 class_141a608c0__vf15 (605 bytes)
// likely: that there is no result (heuristic)
void class_141a608c0__vf15(struct class_141a608c0 *this, uint64_t a2)
{
    uint64_t v1, v3, v4, v7, v9, v11, v12, v13, v16, v17, v19, v22, v25, v27;
    void *v2, *v10;
    int32_t v5, v6, v8, v15, v18, v20, v21, v23, v24, v26, v28;
    uint32_t v14;
    uint8_t local_58[4];
    uint8_t local_54[8];
    uint64_t local_48;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_40 = 1;
    local_48 = 0;
    *(uint64_u *)local_54 = 0;
    if ((int32_t)this->f0xc_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        do {
            v7 = this->f0x18_64 + v3;
            if ((uint32_t)v4 == (uint32_t)v5) {
                if ((uint32_t)v4 != 0) {
                    v8 = v4 << 1;
                } else {
                    v8 = 1;
                }
                if (v5 < v8) {
                    if (v8 == 0) {
                        v9 = 0;
                    } else {
                        v9 = sub_1402c4250((int64_t)v8 << 5, 16) /* likely */;
                        v4 = *(uint32_u *)local_54;
                        v2 = (void *)local_48;
                    }
                    if ((int32_t)v4 >= 1) {
                        v10 = (void *)(v9 + 16);
                        v11 = (int32_t)v4;
                        do {
                            if ((uint64_t)v10 != 16) {
                                v12 = 0xfffffffffffffff0 - v9 + (uint64_t)v10 + (uint64_t)v2;
                                *(uint64_u *)(v10 - 16) = *(uint64_u *)v12;
                                *(uint64_u *)(v10 - 8) = *(uint64_u *)(v12 + 8);
                                *(uint64_u *)v10 = *(uint64_u *)(v12 + 16);
                                *(uint64_u *)(v10 + 8) = *(uint64_u *)(v12 + 24);
                                v2 = (void *)local_48;
                            }
                            v10 = v10 + 32;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                        v4 = *(uint32_u *)local_54;
                    }
                    if (v2 != NULL && local_40 != 0) {
                        sub_1402c4290(v2);
                        v4 = *(uint32_u *)local_54;
                    }
                    local_40 = 1;
                    local_48 = v9;
                    *(uint32_u *)&local_54[4] = v8;
                    v2 = (void *)v9;
                    v5 = v8;
                }
            }
            v13 = ((int64_t)(int32_t)v4 << 5) + (uint64_t)v2;
            shadow_0 = v13;
            if (v13 != 0) {
                *(uint64_u *)v13 = *(uint64_u *)v7;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)(v7 + 8);
                *(uint64_u *)(v13 + 16) = *(uint64_u *)(v7 + 16);
                *(uint64_u *)(v13 + 24) = *(uint64_u *)(v7 + 24);
                v4 = *(uint32_u *)local_54;
                v5 = *(uint32_u *)&local_54[4];
                v2 = (void *)local_48;
            }
            v14 = (uint32_t)v4 + 1;
            *(uint32_u *)local_54 = v14;
            v15 = v6 + 1;
            v3 = v3 + 32;
            v4 = v14;
            v6 = v15;
        } while (v6 < (int32_t)this->f0xc_32);
        v1 = v14;
    }
    if ((int32_t)v1 >= 1) {
        v16 = shadow_1;
        v17 = 0;
        v18 = 0;
        do {
            v19 = v17 + (uint64_t)v2;
            this->vt->vf2__purecall(this, *(uint64_u *)v19, *(uint64_u *)(v19 + 8), v16) /* likely */;
            v20 = v18 + 1;
            v21 = *(uint32_u *)local_54;
            v2 = (void *)local_48;
            v17 = v17 + 32;
            v18 = v20;
        } while (v18 < v21);
        v1 = (uint32_t)v21;
    }
    if ((int32_t)this->f0x5c_32 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            *(uint32_u *)(v22 + this->f0x68_64) = 0xffffffff;
            v24 = v23 + 1;
            v22 = v22 + 4;
            v23 = v24;
        } while (v23 < (int32_t)this->f0x5c_32);
        v1 = *(uint32_u *)local_54;
        v2 = (void *)local_48;
    }
    if ((int32_t)v1 >= 2) {
        sub_14026ed60(local_58, &shadow_0, 0, (uint32_t)(v1 - 1));
        v1 = *(uint32_u *)local_54;
        v2 = (void *)local_48;
    }
    if ((int32_t)v1 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = v25 + (uint64_t)v2;
            this->vt->vf1__purecall(this, *(uint64_u *)v27, *(uint64_u *)(v27 + 8)) /* likely */;
            v28 = v26 + 1;
            v2 = (void *)local_48;
            v25 = v25 + 32;
            v26 = v28;
        } while (v26 < *(int32_u *)local_54);
    }
    if (v2 != NULL && local_40 != 0) {
        sub_1402c4290(v2);
    }
    return;
}
