/* class_141cc17b8::vf18 @ 0x14088cee0
 * name: class_141cc17b8::vf18 (vtable); C name class_141cc17b8__vf18
 * 787 bytes, 36 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088cf40 sub_1402d7bd0
 *   0x14088cf67 sub_140324c10
 *   0x14088cffa sub_140324820
 *   0x14088d018 sub_140324820
 *   0x14088d05d memmove (import)
 *   0x14088d07c sub_1402d7bd0
 *   0x14088d0ab sub_140324c10
 *   0x14088d10c sub_140398300
 *   0x14088d14b sub_140324c10
 *   0x14088d176 memcpy (import)
 *   0x14088d18b sub_140324820
 *   0x14088d1b1 (indirect)
 *   0x14088d1bd sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cc1b08 u"%d - %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cc17b8 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cc17b8 vtable_141cc17b8 [code]
 * interface:
 *   signature: void class_141cc17b8__vf18(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc17b8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32, f0x160_64, f0x168_32 */

// 0x14088cee0 class_141cc17b8__vf18 (787 bytes)
// likely: that there is no result (heuristic)
void class_141cc17b8__vf18(struct class_141cc17b8 *this)
{
    int32_t v1, v2, v3, v5, v13, v18, v19, v20, v21, v22, v26, v29, v32, v35, v37;
    uint64_t v4, v6, v7, v8, v9, v11, v12, v14, v16, v17, v23, v24, v25, v27, v28, v30, v31, v34, v36;
    void *v10, *v33;
    uint32_t v15;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = this->f0x108_32;
    v2 = this->f0x168_32;
    if (v1 >= v2) {
        if (v1 <= v2) {
            v3 = v2;
        } else {
            v4 = (uint32_t)v1;
            do {
                v5 = v4 - 1;
                v6 = (int32_t)v4;
                if (v5 < (int32_t)v4) {
                    v7 = (int64_t)v5 * 72;
                    v8 = v6 - v5;
                    do {
                        v9 = this->f0x100_64 + v7;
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
                if ((uint32_t)v16 == this->f0x10c_32) goto continue_b23;
                this->f0x10c_32 = v16;
                v17 = this->f0x100_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    this->f0x100_64 = sub_140324c10(v17, (uint32_t)(v16 * 9) << 3, 8) /* likely */;
                }
            continue_b23:
                v18 = this->f0x108_32;
                v19 = this->f0x168_32;
                v4 = (uint32_t)v18;
            } while (v18 > v19);
            v3 = v19;
        }
    } else {
        do {
            v20 = this->f0x108_32;
            v21 = v20 + 1;
            this->f0x108_32 = v21;
            v22 = this->f0x10c_32;
            if (v21 <= v22) goto continue_b6;
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 72);
            this->f0x10c_32 = v23;
            v24 = this->f0x100_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                this->f0x100_64 = sub_140324c10(v24, (uint32_t)(v23 * 9) << 3, 8) /* likely */;
            }
        continue_b6:
            v25 = this->f0x100_64 + (int64_t)v20 * 72;
            *(uint128_u *)v25 = 0;
            *(uint128_u *)(v25 + 16) = 0;
            *(uint128_u *)(v25 + 32) = 0;
            *(uint128_u *)(v25 + 48) = 0;
            *(uint64_u *)(v25 + 64) = 0;
            v26 = this->f0x168_32;
        } while ((int32_t)this->f0x108_32 < v26);
        v3 = v26;
    }
    if (v3 >= 1) {
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = this->f0x160_64 + v27;
            sub_140398300(&local_38, u"%d - %d", *(uint32_u *)v30, *(uint32_u *)(v30 + 4)) /* likely */;
            v31 = this->f0x100_64 + 16 + v28;
            if (v31 != (uint64_t)&local_38) {
                v32 = *(uint32_u *)local_30;
                *(uint32_u *)(v31 + 12) = v32;
                v33 = (void *)(v31 + 8);
                *(uint32_u *)v33 = v32;
                v34 = *(uint64_u *)v31;
                if (v34 != 0 || v32 >= 1) {
                    v34 = sub_140324c10(v34, (uint32_t)(v32 << 1), 8) /* likely */;
                    *(uint64_u *)v31 = v34;
                }
                v35 = *(uint32_u *)v33;
                if (v35 != 0) {
                    memcpy(v34, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, (int64_t)v35 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_30 = 0;
            v36 = local_38;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_38 = 0;
            }
            v37 = v29 + 1;
            v27 = v27 + 8;
            v28 = v28 + 72;
            v29 = v37;
        } while (v29 < (int32_t)this->f0x168_32);
    }
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
