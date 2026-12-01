/* class_141cc7b38::vf99 @ 0x140861d90
 * name: class_141cc7b38::vf99 (vtable); C name class_141cc7b38__vf99
 * 915 bytes, 49 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140861e33 sub_140324c10
 *   0x140861ebc sub_1402d7bd0
 *   0x140861ee0 sub_140324c10
 *   0x140861fa3 sub_1402d7bd0
 *   0x140861fc7 sub_140324c10
 *   0x140862020 sub_140324c10
 *   0x140862034 rand (import)
 *   0x140862083 sub_1402d7bd0
 *   0x1408620ab sub_140324c10
 *   0x140862100 sub_140324820
 * structure: 27 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cc7b38 (slot 99, overrides class_141cc77e8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc7b38 vtable_141cc7b38 [code]
 * interface:
 *   signature: void class_141cc7b38__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc7b38; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0x100_64, f0x108_32, f0x168_8, f0x168_32, f0x170_64, f0x178_32, f0x180_64, f0x188_32, f0x18c_32 */

// 0x140861d90 class_141cc7b38__vf99 (915 bytes)
// likely: that there is no result (heuristic)
void class_141cc7b38__vf99(struct class_141cc7b38 *this)
{
    uint64_t v1, v3, v5, v9, v13, v15, v18, v19, v21, v23, v25, v26, v30, v31, v32, v33;
    int32_t v2, v4, v6, v10, v12, v14, v16, v17, v20, v22, v24, v27, v28, v29, v34, v35;
    uint32_t v7;
    void *v8;
    uint8_t v11;
    uint64_t local_38;
    uint8_t local_30[8];

    if ((int32_t)this->f0xf8_32 >= 2 && (*(uint8_t *)(this->f0xf0_64 + 80) & 1) != 0) {
        if ((int32_t)this->f0x188_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = this->f0x100_64 + (int64_t)*(int32_u *)(v1 + this->f0x180_64) * 72 + 32;
                *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffd;
                v4 = v2 + 1;
                v1 = v1 + 4;
                v2 = v4;
            } while (v2 < (int32_t)this->f0x188_32);
        }
        this->f0x188_32 = 0;
        if (this->f0x18c_32 != 0) {
            this->f0x18c_32 = 0;
            v5 = this->f0x180_64;
            if (v5 != 0) {
                this->f0x180_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
    }
    if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) == 0) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)this->f0x108_32 < 1) {
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        v9 = 0;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(this->f0x100_64 + v9 + 32);
            if ((v11 & 2) != 0 || ((v11 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto continue_b19;
            v12 = v6 + 1;
            *(uint32_u *)local_30 = v12;
            if (v12 > (int32_t)v7) {
                v13 = sub_1402d7bd0((uint32_t)v12, v7, 4);
                v7 = v13;
                *(uint32_u *)&local_30[4] = v13;
                if (v8 != NULL || (int32_t)v13 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v13 << 2), 8) /* likely */;
                    local_38 = (uint64_t)v8;
                }
            }
            *(uint32_u *)(v8 + ((int64_t)v6 << 2)) = v10;
            v6 = v12;
        continue_b19:
            v14 = v10 + 1;
            v9 = v9 + 72;
            v10 = v14;
        } while (v10 < (int32_t)this->f0x108_32);
    }
    if ((uint8_t)(this->f0x168_32 & 3) == 3) {
        if (v6 <= 0) {
            if ((int32_t)this->f0x188_32 >= 1) {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = *(uint32_u *)(this->f0x180_64 + v15);
                    v18 = (int64_t)v17 * 72;
                    v19 = this->f0x100_64 + v18 + 32;
                    *(uint32_u *)v19 = *(uint32_u *)v19 & 0xfffffffd;
                    if ((*(uint8_t *)(this->f0x100_64 + v18 + 32) & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0) goto continue_b31;
                    v20 = v6 + 1;
                    *(uint32_u *)local_30 = v20;
                    if (v20 > (int32_t)v7) {
                        v21 = sub_1402d7bd0((uint32_t)v20, v7, 4);
                        v7 = v21;
                        *(uint32_u *)&local_30[4] = v21;
                        if (v8 != NULL || (int32_t)v21 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v21 << 2), 8) /* likely */;
                            local_38 = (uint64_t)v8;
                        }
                    }
                    *(uint32_u *)(v8 + ((int64_t)v6 << 2)) = v17;
                    v6 = v20;
                continue_b31:
                    v22 = v16 + 1;
                    v15 = v15 + 4;
                    v16 = v22;
                } while (v16 < (int32_t)this->f0x188_32);
            }
            this->f0x188_32 = 0;
            if (this->f0x18c_32 != 0) {
                this->f0x18c_32 = 0;
                v23 = this->f0x180_64;
                if (v23 != 0) {
                    this->f0x180_64 = sub_140324c10(v23, 0, 8) /* likely */;
                }
            }
        }
    }
    if (v6 >= 1) {
        v24 = *(uint32_u *)(v8 + ((int64_t)((int32_t)rand() /* likely */ % v6) << 2));
        v25 = (int64_t)v24 * 72;
        v26 = v25 + this->f0x100_64 + 32;
        *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
        if ((this->f0x168_8 & 2) != 0) {
            v27 = this->f0x188_32;
            v28 = v27 + 1;
            this->f0x188_32 = v28;
            v29 = this->f0x18c_32;
            if (v28 > v29) {
                v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 4);
                this->f0x18c_32 = v30;
                v31 = this->f0x180_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    this->f0x180_64 = sub_140324c10(v31, (uint32_t)(v30 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(this->f0x180_64 + ((int64_t)v27 << 2)) = v24;
            v32 = v25 + this->f0x100_64 + 32;
            *(uint32_u *)v32 = *(uint32_u *)v32 | 2;
        }
        if ((int32_t)this->f0x178_32 >= 1) {
            v33 = 0;
            v34 = 0;
            do {
                *(uint32_u *)(v33 + this->f0x170_64) = v24 + 1;
                v35 = v34 + 1;
                v33 = v33 + 4;
                v34 = v35;
            } while (v34 < (int32_t)this->f0x178_32);
        }
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
