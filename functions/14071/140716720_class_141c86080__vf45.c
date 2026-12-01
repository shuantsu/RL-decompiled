/* class_141c86080::vf45 @ 0x140716720
 * name: class_141c86080::vf45 (vtable); C name class_141c86080__vf45
 * 806 bytes, 31 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407167ed sub_1402d7bd0
 *   0x140716814 sub_140324c10
 *   0x14071684e memmove (import)
 *   0x140716976 sub_140565960
 *   0x140716991 sub_140565960
 *   0x140716a22 sub_14036db10
 *   0x140716a32 sub_14036db10
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 45 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf45(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_64, f0xe8_32, f0xf8_64, f0x100_32, f0x104_32, f0x110_32, f0x114_32 */

// 0x140716720 class_141c86080__vf45 (806 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf45(struct class_141c86080 *this)
{
    int32_t v1, v2, v3, v8, v9, v10, v12, v17, v18, v26, v27;
    uint64_t v4, v5, v6, v7, v11, v14, v19, v20, v21, v22, v23, v24, v25;
    float v13;
    int64_t v15;
    void *v16;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x100_32;
    v2 = this->f0xd0_32;
    if (v2 <= v1) {
        if ((uint32_t)v2 != this->f0xe8_32 || v2 >= v1) {
            return;
        }
        v3 = v1 - v2;
        if (v3 >= 1) {
            local_68 = 0;
            local_60 = 0;
            local_5c = 0;
            local_54 = 0;
            v4 = 0;
            v5 = v3;
            do {
                sub_140565960((void *)this + 200, *(uint32_u *)(v4 + this->f0xf8_64 + 8), &local_68);
                sub_140565960((void *)this + 224, *(uint32_u *)(v4 + this->f0xf8_64 + 8), &local_5c);
                v4 = v4 + 12;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v6 = (int64_t)v3 * 12;
        v7 = (int64_t)v3 * 68;
        v8 = v3;
        while (v8 < (int32_t)this->f0x100_32) {
            v6 = v6 + 12;
            v7 = v7 + 68;
            v9 = v8 + 1;
            *(uint32_u *)(v7 + this->f0xc8_64 - 68) = *(uint32_u *)(v6 + this->f0xf8_64 - 4);
            *(uint32_u *)(v7 + this->f0xe0_64 - 68) = *(uint32_u *)(v6 + this->f0xf8_64 - 4);
            v8 = v9;
        }
        sub_14036db10((void *)this + 200, this->f0x110_32);
        sub_14036db10((void *)this + 224, this->f0x114_32);
    } else {
        v10 = v2 - v1;
        shadow_0 = 0;
        if (v10 >= 1) {
            shadow_1 = 0;
            shadow_2 = v10;
            v11 = 0;
            do {
                v12 = this->f0x100_32;
                v13 = *(float_u *)(v11 + this->f0xc8_64);
                if (v12 < 1) {
                    v14 = 0;
                    v15 = 0;
                } else {
                    v16 = (void *)(this->f0xf8_64 + 8);
                    v14 = 0;
                    v15 = 0;
                    while (v13 > *(float_u *)v16) {
                        v14 = (uint32_t)v14 + 1;
                        v15 = v15 + 1;
                        if (v15 >= v12) break;
                        v16 = v16 + 12;
                    }
                }
                v17 = v12 + 1;
                this->f0x100_32 = v17;
                v18 = this->f0x104_32;
                if (v17 <= v18) goto continue_b11;
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 12);
                this->f0x104_32 = v19;
                v20 = this->f0xf8_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    this->f0xf8_64 = sub_140324c10(v20, (uint32_t)(v19 * 3) << 2, 8) /* likely */;
                }
            continue_b11:
                v21 = this->f0xf8_64;
                memmove(v21 + (int64_t)(int32_t)(v14 + 1) * 12, v21 + (int64_t)(int32_t)v14 * 12, (int64_t)(int32_t)(v12 - (uint32_t)v14) * 12, v21) /* likely */;
                v22 = v15 * 12;
                *(float_u *)(this->f0xf8_64 + v22 + 8) = v13;
                *(uint64_u *)(this->f0xf8_64 + v22) = 0;
                v11 = shadow_1 + 68;
                v23 = shadow_2;
                shadow_2 = v23 - 1;
                shadow_1 = v11;
            } while (v23 != 1);
        }
        if (v10 < (int32_t)this->f0xd0_32) {
            v24 = (int64_t)v10 * 68;
            v25 = (int64_t)v10 * 12;
            v26 = v10;
            do {
                v24 = v24 + 68;
                v25 = v25 + 12;
                v27 = v26 + 1;
                *(uint32_u *)(v25 + this->f0xf8_64 - 4) = *(uint32_u *)(v24 + this->f0xc8_64 - 68);
                v26 = v27;
            } while (v26 < (int32_t)this->f0xd0_32);
            return;
        }
    }
    return;
}
