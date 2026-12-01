/* class_141cd7c90::vf53 @ 0x1408cd280
 * name: class_141cd7c90::vf53 (vtable); C name class_141cd7c90__vf53
 * 635 bytes, 41 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd2e8 sub_140324c10
 *   0x1408cd30f sub_140324c10
 *   0x1408cd32f sub_1403f5890
 *   0x1408cd367 sub_140324820
 *   0x1408cd37c sub_140324820
 *   0x1408cd3b9 sub_140324c10
 *   0x1408cd3f7 sub_140324820
 *   0x1408cd40c sub_140324820
 *   0x1408cd449 sub_140324c10
 *   0x1408cd494 sub_140324c10
 *   0x1408cd4bb sub_140324c10
 *   0x1408cd4d7 sub_1403f5890
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd7c90 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 53 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: void class_141cd7c90__vf53(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_64, f0xe0_32, f0xe4_32, f0x148_64, f0x150_32 */

// 0x1408cd280 class_141cd7c90__vf53 (635 bytes)
// likely: that there is no result (heuristic)
void class_141cd7c90__vf53(struct class_141cd7c90 *this, uint32_t a2)
{
    uint64_t v1, v3, v5, v8, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v28, v30,
        v33;
    int32_t v2, v9, v10, v18, v27, v34;
    void *v4, *v6, *v7, *v14, *v22, *v29, *v31, *v32;

    if ((a2 & 0xfffc0001) != 0) {
        return;
    }
    if ((int32_t)this->f0xc0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0xb8_64 + v1;
            *(uint32_u *)(v3 + 8) = 0;
            v4 = (void *)(v3 + 12);
            if (*(uint32_u *)v4 != 0) {
                *(uint32_u *)v4 = 0;
                v5 = *(uint64_u *)v3;
                if (v5 != 0) {
                    *(uint64_u *)v3 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
            *(uint32_u *)(v3 + 24) = 0;
            v6 = (void *)(v3 + 28);
            if (*(uint32_u *)v6 == 0) goto continue_b9;
            *(uint32_u *)v6 = 0;
            v7 = (void *)(v3 + 16);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                *(uint64_u *)v7 = sub_140324c10(v8, 0, 8) /* likely */;
            }
        continue_b9:
            v9 = v2 + 1;
            v1 = v1 + 32;
            v2 = v9;
        } while (v2 < (int32_t)this->f0xc0_32);
    }
    sub_1403f5890((void *)this + 184, 0);
    v10 = this->f0xd0_32;
    if (v10 >= 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = this->f0xc8_64 + v11;
            *(uint64_u *)(v13 + 24) = 0;
            v14 = (void *)(v13 + 16);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            *(uint64_u *)(v13 + 8) = 0;
            v16 = *(uint64_u *)v13;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            v11 = v11 + 32;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    this->f0xd0_32 = 0;
    if (this->f0xd4_32 != 0) {
        this->f0xd4_32 = 0;
        v17 = this->f0xc8_64;
        if (v17 != 0) {
            this->f0xc8_64 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    }
    v18 = this->f0xe0_32;
    if (v18 >= 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = this->f0xd8_64 + v19;
            *(uint64_u *)(v21 + 24) = 0;
            v22 = (void *)(v21 + 16);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            *(uint64_u *)(v21 + 8) = 0;
            v24 = *(uint64_u *)v21;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v19 = v19 + 32;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    this->f0xe0_32 = 0;
    if (this->f0xe4_32 != 0) {
        this->f0xe4_32 = 0;
        v25 = this->f0xd8_64;
        if (v25 != 0) {
            this->f0xd8_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x150_32 < 1) {
        sub_1403f5890((void *)this + 328, 0);
        return;
    }
    v26 = 0;
    v27 = 0;
    do {
        v28 = this->f0x148_64 + v26;
        *(uint32_u *)(v28 + 8) = 0;
        v29 = (void *)(v28 + 12);
        if (*(uint32_u *)v29 != 0) {
            *(uint32_u *)v29 = 0;
            v30 = *(uint64_u *)v28;
            if (v30 != 0) {
                *(uint64_u *)v28 = sub_140324c10(v30, 0, 8) /* likely */;
            }
        }
        *(uint32_u *)(v28 + 24) = 0;
        v31 = (void *)(v28 + 28);
        if (*(uint32_u *)v31 == 0) goto continue_b38;
        *(uint32_u *)v31 = 0;
        v32 = (void *)(v28 + 16);
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            *(uint64_u *)v32 = sub_140324c10(v33, 0, 8) /* likely */;
        }
    continue_b38:
        v34 = v27 + 1;
        v26 = v26 + 32;
        v27 = v34;
    } while (v27 < (int32_t)this->f0x150_32);
    sub_1403f5890((void *)this + 328, 0);
    return;
}
