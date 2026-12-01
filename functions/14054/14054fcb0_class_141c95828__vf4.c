/* class_141c95828::vf4 @ 0x14054fcb0
 * name: class_141c95828::vf4 (vtable); C name class_141c95828__vf4
 * 304 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054fcfb (indirect)
 *   0x14054fd1d (indirect)
 *   0x14054fd3e (indirect)
 *   0x14054fd58 (indirect)
 *   0x14054fd73 (indirect)
 *   0x14054fd83 memcpy (import)
 *   0x14054fd96 (indirect)
 *   0x14054fdc4 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c95828 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c95828 vtable_141c95828 [code]
 * interface:
 *   signature: void class_141c95828__vf4(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95828; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x3c_32 */

// 0x14054fcb0 class_141c95828__vf4 (304 bytes)
// likely: that there is no result (heuristic)
void class_141c95828__vf4(struct class_141c95828 *this)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8, *v9, *v11;
    uint64_t v3, v4, v5, v10, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x38_32 << 2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 23)(v2, &shadow_0, 4, v1, 0, 1) /* likely */;
        v3 = shadow_0;
        v4 = this->f0x28_64;
        if (v3 == 0) {
            v5 = v3;
        } else {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 203)(v6, v3) /* likely */;
            v5 = shadow_0;
        }
        this->f0x28_64 = v3;
        if (v4 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 229)(v7, v4) /* likely */;
            v5 = shadow_0;
        }
        if (v5 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 229)(v8, v5) /* likely */;
        }
        v9 = *(ptr_u *)&g_1424f43b0;
        v10 = VCALL(v9, 26)(v9, this->f0x28_64, 0, v1) /* likely */;
        memcpy(v10, this->f0x30_64, v1) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 27)(v11, this->f0x28_64) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        this->f0x38_32 = 0;
        if (this->f0x3c_32 != 0) {
            this->f0x3c_32 = 0;
            v12 = this->f0x30_64;
            if (v12 != 0) {
                this->f0x30_64 = sub_140324c10(v12, 0, 8) /* likely */;
            }
        }
    }
    return;
}
