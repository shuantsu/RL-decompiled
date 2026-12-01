/* class_141be26f8::vf3 @ 0x140526430
 * name: class_141be26f8::vf3 (vtable); C name class_141be26f8__vf3
 * 187 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140526465 (indirect)
 *   0x140526483 (indirect)
 *   0x1405264a0 (indirect)
 *   0x1405264bd (indirect)
 *   0x1405264da (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 * class: class_141be26f8 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141be26f8 vtable_141be26f8 [code]
 * interface:
 *   signature: void class_141be26f8__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141be26f8::vf10 at 0x14052f6cc, through class_141be26f8::vf3 (vf3_DumpTempAllocsToFile)
 */
struct class_141be26f8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x140526430 class_141be26f8__vf3 (187 bytes)
// likely: that there is no result (heuristic)
void class_141be26f8__vf3(struct class_141be26f8 *this)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2, v4, v6, v8;

    if (*(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, 0, 0) /* likely */;
    v2 = this->f0x38_64;
    this->f0x38_64 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 225)(v3, v2) /* likely */;
    }
    v4 = this->f0x40_64;
    this->f0x40_64 = 0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 227)(v5, v4) /* likely */;
    }
    v6 = this->f0x48_64;
    this->f0x48_64 = 0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 225)(v7, v6) /* likely */;
    }
    v8 = this->f0x50_64;
    this->f0x50_64 = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 227)(v9, v8) /* likely */;
    }
    return;
}
