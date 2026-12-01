/* class_141cc77e8::vf86 @ 0x14089aa30
 * name: class_141cc77e8::vf86 (vtable); C name class_141cc77e8__vf86
 * 350 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089aa7a sub_140842fe0
 *   0x14089aaa2 sub_140839320
 *   0x14089aac6 sub_14089ac80
 *   0x14089aad0 sub_140842fe0
 *   0x14089aae8 sub_140842fe0
 *   0x14089ab0a sub_140839320
 *   0x14089ab22 sub_140842fe0
 *   0x14089ab3f sub_140324820
 *   0x14089ab54 sub_140324820
 *   0x14089ab6f sub_140324820
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cc77e8 (slot 86, overrides sub_14089ac80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141cc77e8 vtable_141cc77e8 [code]
 *   slot 86 of 0x141cc7b38 vtable_141cc7b38 [code]
 * interface:
 *   signature: void class_141cc77e8__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc77e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

// 0x14089aa30 class_141cc77e8__vf86 (350 bytes)
// likely: that there is no result (heuristic)
void class_141cc77e8__vf86(struct class_141cc77e8 *this)
{
    bool v1;
    uint32_t v2, v3;
    void *v4, *v13, *v16;
    int32_t v5, v6, v7, v9, v10;
    uint64_t v8, v11, v12, v14, v15, v17;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)&local_28 == &this->f0x100_64;
    if (v1) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = this->f0x108_32;
        if (v5 < 1) {
            *(uint32_u *)local_20 = 0;
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else {
            sub_140842fe0(&local_28, (uint32_t)v5);
            v6 = this->f0x108_32;
            v4 = (void *)local_28;
            if (v6 < 1) {
                v3 = v6;
            } else {
                v7 = 0;
                do {
                    v8 = (int64_t)v7 * 72;
                    sub_140839320(v4 + v8, this->f0x100_64 + v8);
                    v9 = v7 + 1;
                    v10 = this->f0x108_32;
                    v7 = v9;
                } while (v7 < v10);
                v3 = v10;
            }
            *(uint32_u *)local_20 = v3;
            v2 = v3;
        }
    }
    sub_14089ac80(this);
    sub_140842fe0((void *)this + 256, 0);
    if (!v1) {
        if ((int32_t)v2 < 1) {
            sub_140842fe0((void *)this + 256, 0);
        } else {
            sub_140842fe0((void *)this + 256, v2);
            if ((int32_t)v3 >= 1) {
                v11 = 0;
                v12 = v3;
                do {
                    sub_140839320(this->f0x100_64 + v11, v4 + v11);
                    v11 = v11 + 72;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            this->f0x108_32 = v3;
            v2 = v3;
        }
    }
    if ((int32_t)v2 >= 1) {
        v13 = v4 + 16;
        v14 = (int32_t)v2;
        do {
            *(uint64_u *)(v13 + 8) = 0;
            v15 = *(uint64_u *)v13;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            *(uint64_u *)(v13 - 8) = 0;
            v16 = v13 - 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v13 = v13 + 72;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
