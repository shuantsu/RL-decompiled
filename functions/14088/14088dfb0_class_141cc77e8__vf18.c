/* class_141cc77e8::vf18 @ 0x14088dfb0
 * name: class_141cc77e8::vf18 (vtable); C name class_141cc77e8__vf18
 * 745 bytes, 35 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e022 sub_1402d7bd0
 *   0x14088e049 sub_140324c10
 *   0x14088e094 sub_140398300
 *   0x14088e0d3 sub_140324c10
 *   0x14088e0fe memcpy (import)
 *   0x14088e113 sub_140324820
 *   0x14088e17a sub_140324820
 *   0x14088e199 sub_140324820
 *   0x14088e1df memmove (import)
 *   0x14088e1fe sub_1402d7bd0
 *   0x14088e22d sub_140324c10
 *   0x14088e257 (indirect)
 *   0x14088e263 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cbdbd8 u"Link %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cc77e8 (slot 18, overrides sub_14088dcd0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141cc77e8 vtable_141cc77e8 [code]
 *   slot 18 of 0x141cc7b38 vtable_141cc7b38 [code]
 * interface:
 *   signature: void class_141cc77e8__vf18(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc77e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32, f0x160_32 */

// 0x14088dfb0 class_141cc77e8__vf18 (745 bytes)
// likely: that there is no result (heuristic)
void class_141cc77e8__vf18(struct class_141cc77e8 *this)
{
    int32_t v1, v2, v3, v5, v13, v18, v19, v20, v21, v27, v30;
    uint64_t v4, v6, v7, v8, v9, v11, v12, v14, v16, v17, v22, v23, v24, v25, v26, v29, v31;
    void *v10, *v28;
    uint32_t v15;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = this->f0x160_32;
    if (v1 > 0) {
        v2 = v1;
    } else {
        this->f0x160_32 = 1;
        v2 = 1;
    }
    v3 = this->f0x108_32;
    if (v3 >= v2) {
        if (v3 > v2) {
            v4 = (uint32_t)v3;
            do {
                v5 = v4 - 1;
                v6 = (int32_t)v4;
                if (v5 < (int32_t)v4) {
                    v7 = (int64_t)v5 * 72;
                    v8 = v6 - v5;
                    do {
                        v9 = v7 + this->f0x100_64;
                        *(uint64_u *)(v9 + 24) = 0;
                        v10 = (void *)(v9 + 16);
                        v11 = *(uint64_u *)v10;
                        if (v11 != 0) {
                            sub_140324820(v11) /* likely */;
                            *(uint64_u *)v10 = 0;
                        }
                        *(uint64_u *)(v9 + 8) = 0;
                        v12 = *(uint64_u *)v9;
                        if (v12 != 0) {
                            sub_140324820(v12) /* likely */;
                            *(uint64_u *)v9 = 0;
                        }
                        v7 = v7 + 72;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
                v13 = this->f0x108_32 + ~v5;
                if (v13 != 0) {
                    v14 = this->f0x100_64;
                    memmove(v14 + (int64_t)v5 * 72, v14 + v6 * 72, (int64_t)v13 * 72) /* likely */;
                }
                v15 = this->f0x108_32 - 1;
                this->f0x108_32 = v15;
                v16 = sub_1402d7bd0(v15, this->f0x10c_32, 72);
                if ((uint32_t)v16 == this->f0x10c_32) goto continue_b33;
                this->f0x10c_32 = v16;
                v17 = this->f0x100_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    this->f0x100_64 = sub_140324c10(v17, (uint32_t)(v16 * 9) << 3, 8) /* likely */;
                }
            continue_b33:
                v18 = this->f0x108_32;
                v4 = (uint32_t)v18;
            } while (v18 > (int32_t)this->f0x160_32);
        }
    } else {
        do {
            v19 = this->f0x108_32;
            v20 = v19 + 1;
            this->f0x108_32 = v20;
            v21 = this->f0x10c_32;
            if (v20 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 72);
                this->f0x10c_32 = v22;
                v23 = this->f0x100_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    this->f0x100_64 = sub_140324c10(v23, (uint32_t)(v22 * 9) << 3, 8) /* likely */;
                }
            }
            v24 = (int64_t)v19 * 72;
            v25 = v24 + this->f0x100_64;
            *(uint128_u *)v25 = 0;
            *(uint128_u *)(v25 + 16) = 0;
            *(uint128_u *)(v25 + 32) = 0;
            *(uint128_u *)(v25 + 48) = 0;
            *(uint64_u *)(v25 + 64) = 0;
            sub_140398300(&local_38, u"Link %d", (uint32_t)v20) /* likely */;
            v26 = v24 + (this->f0x100_64 + 16);
            if (v26 != (uint64_t)&local_38) {
                v27 = *(uint32_u *)local_30;
                *(uint32_u *)(v26 + 12) = v27;
                v28 = (void *)(v26 + 8);
                *(uint32_u *)v28 = v27;
                v29 = *(uint64_u *)v26;
                if (v29 != 0 || v27 >= 1) {
                    v29 = sub_140324c10(v29, (uint32_t)(v27 << 1), 8) /* likely */;
                    *(uint64_u *)v26 = v29;
                }
                v30 = *(uint32_u *)v28;
                if (v30 != 0) {
                    memcpy(v29, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, (int64_t)v30 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_30 = 0;
            v31 = local_38;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_38 = 0;
            }
        } while ((int32_t)this->f0x108_32 < (int32_t)this->f0x160_32);
    }
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
