/* class_141c86080::vf87 @ 0x14071b1a0
 * name: class_141c86080::vf87 (vtable); C name class_141c86080__vf87
 * 361 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b20e memmove (import)
 *   0x14071b225 sub_1402d7bd0
 *   0x14071b249 sub_140324c10
 *   0x14071b279 memmove (import)
 *   0x14071b28d sub_1402d7bd0
 *   0x14071b2b9 sub_140324c10
 *   0x14071b2d3 sub_14071a770
 *   0x14071b2e3 sub_14036db10
 *   0x14071b2f3 sub_14036db10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_64, f0xe8_32, f0xec_32, f0x110_32, f0x114_32 */

// 0x14071b1a0 class_141c86080__vf87 (361 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf87(struct class_141c86080 *this, int32_t a2)
{
    int32_t v1, v4, v7, v9, v11;
    uint32_t v2;
    uint64_t v3, v5, v6, v8, v10, v12;

    if (a2 < 0) {
        return;
    }
    v1 = this->f0xd0_32;
    if (a2 >= v1) {
        return;
    }
    v2 = ~a2;
    v3 = (int64_t)a2 * 68;
    v4 = v2 + v1;
    v5 = a2 + 1;
    if (v4 != 0) {
        v6 = this->f0xc8_64;
        memmove(v6 + v3, v5 * 68 + v6, (int64_t)v4 * 68) /* likely */;
    }
    this->f0xd0_32 = this->f0xd0_32 - 1;
    v7 = (uint32_t)sub_1402d7bd0(this->f0xd0_32, this->f0xd4_32, 68);
    if ((uint32_t)v7 != this->f0xd4_32) {
        this->f0xd4_32 = v7;
        v8 = this->f0xc8_64;
        if (v8 != 0 || v7 >= 1) {
            this->f0xc8_64 = sub_140324c10(v8, (uint32_t)(v7 * 68), 8) /* likely */;
        }
    }
    v9 = this->f0xe8_32 + v2;
    if (v9 != 0) {
        v10 = this->f0xe0_64;
        memmove(v10 + v3, v5 * 68 + v10, (int64_t)v9 * 68) /* likely */;
    }
    this->f0xe8_32 = this->f0xe8_32 - 1;
    v11 = (uint32_t)sub_1402d7bd0(this->f0xe8_32, this->f0xec_32, 68);
    if ((uint32_t)v11 != this->f0xec_32) {
        this->f0xec_32 = v11;
        v12 = this->f0xe0_64;
        if (v12 != 0 || v11 >= 1) {
            this->f0xe0_64 = sub_140324c10(v12, (uint32_t)(v11 * 68), 8) /* likely */;
        }
    }
    sub_14071a770((void *)this + 248, (uint32_t)a2, 1, 1);
    sub_14036db10((void *)this + 200, this->f0x110_32);
    sub_14036db10((void *)this + 224, this->f0x114_32);
    return;
}
