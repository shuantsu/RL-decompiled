/* class_141c864b0::vf105 @ 0x14071a0f0
 * name: class_141c864b0::vf105 (vtable); C name class_141c864b0__vf105
 * 614 bytes, 23 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071a16a sub_1406fa610
 *   0x14071a18a sub_1406fb190
 *   0x14071a194 sub_140719880
 *   0x14071a1ae sub_1406fa0e0
 *   0x14071a1dc sub_140324c10
 *   0x14071a26d sub_1402d7bd0
 *   0x14071a294 sub_140324c10
 *   0x14071a2ce memmove (import)
 *   0x14071a30a sub_140324820
 *   0x14071a31a sub_140324820
 *   0x14071a32a sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c864b0 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 105 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: void class_141c864b0__vf105(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xf0_64, f0xf8_32, f0xfc_32 */

// 0x14071a0f0 class_141c864b0__vf105 (614 bytes)
// likely: that there is no result (heuristic)
void class_141c864b0__vf105(struct class_141c864b0 *this, float a2, float a3, float a4)
{
    uint64_t v1, v6, v11, v12, v13, v14, v16, v17, v18;
    uint32_t v2, v3, v15;
    float v4;
    int32_t v5, v9, v10;
    int64_t v7;
    void *v8;
    uint8_t local_88[16];
    uint8_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_4c = as_u32(a4 / 100.0f);
    local_48 = as_u32(a2 - 0.0005f);
    local_44 = as_u32(a3 + 0.0005f);
    sub_1406fa610(local_88, (void *)this + 200);
    if (*(int32_u *)local_68 >= 1) {
        sub_1406fb190(local_88, (void *)this + 200, 1, 0);
        sub_140719880(local_88);
        sub_1406fa0e0(local_88, (void *)this + 200, 1, 0) /* likely */;
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v1 = this->f0xf0_64;
        if (v1 != 0) {
            this->f0xf0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    shadow_0 = 0;
    v2 = this->f0xd0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(float_u *)((int64_t)(int32_t)v3 * 28 + this->f0xc8_64);
            v5 = this->f0xf8_32;
            if (v5 < 1) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = (void *)(this->f0xf0_64 + 8);
                v6 = 0;
                v7 = 0;
                while (v4 > *(float_u *)v8) {
                    v6 = (uint32_t)v6 + 1;
                    v7 = v7 + 1;
                    if (v7 >= v5) break;
                    v8 = v8 + 12;
                }
            }
            v9 = v5 + 1;
            this->f0xf8_32 = v9;
            v10 = this->f0xfc_32;
            if (v9 <= v10) goto continue_b15;
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 12);
            this->f0xfc_32 = v11;
            v12 = this->f0xf0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0xf0_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 2, 8) /* likely */;
            }
        continue_b15:
            v13 = this->f0xf0_64;
            memmove(v13 + (int64_t)(int32_t)(v6 + 1) * 12, v13 + (int64_t)(int32_t)v6 * 12, (int64_t)(int32_t)(v5 - (uint32_t)v6) * 12, v13) /* likely */;
            v14 = v7 * 12;
            *(float_u *)(this->f0xf0_64 + v14 + 8) = v4;
            *(uint64_u *)(this->f0xf0_64 + v14) = 0;
            v15 = v3 + 1;
            v3 = v15;
        } while (v3 < v2);
    }
    v16 = local_60;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    v17 = local_70;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    v18 = *(uint64_u *)local_88;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
