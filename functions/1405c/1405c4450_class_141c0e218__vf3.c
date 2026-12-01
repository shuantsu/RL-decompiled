/* class_141c0e218::vf3 @ 0x1405c4450
 * name: class_141c0e218::vf3 (vtable); C name class_141c0e218__vf3
 * 314 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c4460 (indirect)
 *   0x1405c4482 (indirect)
 *   0x1405c44a5 (indirect)
 *   0x1405c44c8 (indirect)
 *   0x1405c44eb (indirect)
 *   0x1405c450e (indirect)
 *   0x1405c4531 (indirect)
 *   0x1405c4554 (indirect)
 *   0x1405c4571 (indirect)
 * tail calls:
 *   sub_140596b30
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c0e218 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: void class_141c0e218__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64 */

// 0x1405c4450 class_141c0e218__vf3 (314 bytes)
// likely: that there is no result (heuristic)
void class_141c0e218__vf3(struct class_141c0e218 *this)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16;

    this->vt->vf5_DumpTempAllocsToFile(this) /* likely */;
    v1 = this->f0xb0_64;
    this->f0xb0_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = this->f0xb8_64;
    this->f0xb8_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    v5 = this->f0xc0_64;
    this->f0xc0_64 = 0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = this->f0xc8_64;
    this->f0xc8_64 = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = this->f0xd0_64;
    this->f0xd0_64 = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 227)(v10, v9) /* likely */;
    }
    v11 = this->f0xd8_64;
    this->f0xd8_64 = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 227)(v12, v11) /* likely */;
    }
    v13 = this->f0xa8_64;
    this->f0xa8_64 = 0;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 222)(v14, v13) /* likely */;
    }
    v15 = this->f0x70_64;
    this->f0x70_64 = 0;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 227)(v16, v15) /* likely */;
    }
    sub_140596b30((void *)this + 120); return;
}
