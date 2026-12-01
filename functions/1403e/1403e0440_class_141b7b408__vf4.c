/* class_141b7b408::vf4 @ 0x1403e0440
 * name: class_141b7b408::vf4 (vtable); C name class_141b7b408__vf4
 * 392 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e048a (indirect)
 *   0x1403e04ac (indirect)
 *   0x1403e04cd (indirect)
 *   0x1403e04e7 (indirect)
 *   0x1403e0508 (indirect)
 *   0x1403e0524 (indirect)
 *   0x1403e0551 (indirect)
 *   0x1403e0570 (indirect)
 *   0x1403e0591 (indirect)
 *   0x1403e05ab (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b7b408 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b7b408 vtable_141b7b408 [code]
 * interface:
 *   signature: void class_141b7b408__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1403e1980 at 0x1403e1a7e, through class_141b7b408::vf4 (vf4_DumpTempAllocsToFile)
 */
struct class_141b7b408; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x68_64, f0x70_32, f0x74_32 */

// 0x1403e0440 class_141b7b408__vf4 (392 bytes)
// likely: that there is no result (heuristic)
void class_141b7b408__vf4(struct class_141b7b408 *this)
{
    void *v1, *v5, *v6, *v7, *v10, *v11, *v12, *v16, *v17, *v18;
    uint64_t v2, v3, v4, v8, v9, v13, v14, v15;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 34)(v1, &shadow_0, this->f0x70_32, this->f0x74_32, 2, 1, 0x20000, 0) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x68_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 199)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x68_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 225)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 225)(v7, v4) /* likely */;
    }
    v8 = this->f0x68_64;
    v9 = this->f0x28_64;
    if (v8 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 200)(v10, v8) /* likely */;
    }
    this->f0x28_64 = v8;
    if (v9 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 226)(v11, v9) /* likely */;
    }
    local_28 = 0;
    local_18 = 0;
    local_10 = 0;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 3)(v12, &shadow_0, &local_28) /* likely */;
    v13 = shadow_0;
    v14 = this->f0x30_64;
    if (v13 == 0) {
        v15 = v13;
    } else {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 216)(v16, v13) /* likely */;
        v15 = shadow_0;
    }
    this->f0x30_64 = v13;
    if (v14 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 242)(v17, v14) /* likely */;
        v15 = shadow_0;
    }
    if (v15 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 242)(v18, v15) /* likely */;
    }
    return;
}
