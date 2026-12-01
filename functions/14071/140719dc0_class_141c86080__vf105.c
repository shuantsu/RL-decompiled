/* class_141c86080::vf105 @ 0x140719dc0
 * name: class_141c86080::vf105 (vtable); C name class_141c86080__vf105
 * 811 bytes, 28 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140719e6b sub_1406fa370
 *   0x140719e81 sub_1406fa370
 *   0x140719e9c sub_1406fa8a0
 *   0x140719eb5 sub_1406fa8a0
 *   0x140719ebe sub_140719470
 *   0x140719ed3 sub_1406f9e00
 *   0x140719eec sub_1406f9e00
 *   0x140719f1c sub_140324c10
 *   0x140719fae sub_1402d7bd0
 *   0x140719fd5 sub_140324c10
 *   0x14071a010 memmove (import)
 *   0x14071a04e sub_140324820
 *   0x14071a05d sub_140324820
 *   0x14071a06c sub_140324820
 *   0x14071a090 (indirect)
 *   0x14071a0a8 (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c86080 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 105 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf105(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc8_64, f0xd0_32, f0xf8_64, f0x100_32, f0x104_32 */

// 0x140719dc0 class_141c86080__vf105 (811 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf105(struct class_141c86080 *this, uint128_t a2, uint128_t a3, uint128_t a4)
{
    int32_t v1, v3, v6, v12, v16, v17;
    uint64_t v2, v8, v13, v18, v19, v20, v21, v23, v24, v25;
    void *v4, *v5, *v7, *v15;
    uint32_t v9, v10, v22;
    float v11;
    int64_t v14;
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x78_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + this->f0x70_64);
                VCALL(v4, 6)(v4, 1) /* likely */;
                v5 = *(ptr_u *)(v2 + this->f0x70_64);
                VCALL(v5, 105)(v5, a2, a3, a4) /* likely */;
                v6 = v3 + 1;
                v2 = v2 + 8;
                v3 = v6;
            } while (v3 < (int32_t)this->f0x78_32);
        }
    } else {
        *(uint128_u *)local_b8 = 0;
        local_a8 = 0;
        local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_68 = as_u32(as_f32((uint32_t)a4) / 100.0f);
        local_64 = as_u32(as_f32((uint32_t)a2) - 0.0005f);
        local_60 = as_u32(as_f32((uint32_t)a3) + 0.0005f);
        sub_1406fa370(local_b8, (void *)this + 200);
        v7 = (void *)this + 224;
        sub_1406fa370(local_b8, v7);
        if (*(int32_u *)local_98 >= 1) {
            sub_1406fa8a0(local_b8, (void *)this + 200, 3, 0);
            sub_1406fa8a0(local_b8, v7, 3, 3);
            sub_140719470(local_b8);
            sub_1406f9e00(local_b8, (void *)this + 200, 3, 0);
            sub_1406f9e00(local_b8, v7, 3, 3);
        }
        this->f0x100_32 = 0;
        if (this->f0x104_32 != 0) {
            this->f0x104_32 = 0;
            v8 = this->f0xf8_64;
            if (v8 != 0) {
                this->f0xf8_64 = sub_140324c10(v8, 0, 8) /* likely */;
            }
        }
        local_c8 = 0;
        v9 = this->f0xd0_32;
        shadow_0 = v9;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(float_u *)((int64_t)(int32_t)v10 * 68 + this->f0xc8_64);
                v12 = this->f0x100_32;
                if (v12 < 1) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = (void *)(this->f0xf8_64 + 8);
                    v13 = 0;
                    v14 = 0;
                    while (v11 > *(float_u *)v15) {
                        v13 = (uint32_t)v13 + 1;
                        v14 = v14 + 1;
                        if (v14 >= v12) break;
                        v15 = v15 + 12;
                    }
                }
                v16 = v12 + 1;
                this->f0x100_32 = v16;
                v17 = this->f0x104_32;
                if (v16 <= v17) goto continue_b16;
                v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 12);
                this->f0x104_32 = v18;
                v19 = this->f0xf8_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    this->f0xf8_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 2, 8) /* likely */;
                }
            continue_b16:
                v20 = this->f0xf8_64;
                memmove(v20 + (int64_t)(int32_t)(v13 + 1) * 12, v20 + (int64_t)(int32_t)v13 * 12, (int64_t)(int32_t)(v12 - (uint32_t)v13) * 12, v20) /* likely */;
                v21 = v14 * 12;
                *(float_u *)(this->f0xf8_64 + v21 + 8) = v11;
                *(uint64_u *)(this->f0xf8_64 + v21) = 0;
                v22 = v10 + 1;
                v10 = v22;
            } while (v10 < shadow_0);
        }
        v23 = local_90;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        v24 = local_a0;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v25 = *(uint64_u *)local_b8;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    return;
}
