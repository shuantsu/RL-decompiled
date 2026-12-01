/* class_141c4c0b8::vf4 @ 0x14099b750
 * name: class_141c4c0b8::vf4 (vtable); C name class_141c4c0b8__vf4
 * 249 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099b78e (indirect)
 *   0x14099b7b0 (indirect)
 *   0x14099b7d1 (indirect)
 *   0x14099b7eb (indirect)
 *   0x14099b80b (indirect)
 *   0x14099b820 memcpy (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c4c0b8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141c4c0b8 vtable_141c4c0b8 [code]
 *   slot 4 of 0x141d23ef8 vtable_141d23ef8 [code]
 * interface:
 *   signature: void class_141c4c0b8__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32 */

// 0x14099b750 class_141c4c0b8__vf4 (249 bytes)
// likely: that there is no result (heuristic)
void class_141c4c0b8__vf4(struct class_141c4c0b8 *this)
{
    void *v1, *v5, *v6, *v7, *v8, *v10;
    uint64_t v2, v3, v4, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 23)(v1, &shadow_0, 4, this->f0x38_32 << 2, 0, 1) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 203)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 229)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 229)(v7, v4) /* likely */;
    }
    v8 = *(ptr_u *)&g_1424f43b0;
    v9 = VCALL(v8, 26)(v8, this->f0x28_64, 0, this->f0x38_32 << 2) /* likely */;
    memcpy(v9, this->f0x30_64, (int64_t)(int32_t)this->f0x38_32 << 2) /* likely */;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 27)(v10, this->f0x28_64) /* likely */; return;
}
