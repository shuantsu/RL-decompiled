/* class_141ce3fb8::vf17 @ 0x140909130
 * name: class_141ce3fb8::vf17 (vtable); C name class_141ce3fb8__vf17
 * 135 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140909168 memmove (import)
 *   0x14090917c sub_1402d7bd0
 *   0x1409091a3 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce3fb8 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void class_141ce3fb8__vf17(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32 */

// 0x140909130 class_141ce3fb8__vf17 (135 bytes)
// likely: that there is no result (heuristic)
void class_141ce3fb8__vf17(struct class_141ce3fb8 *this, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x50_32 - a2;
    if (v1 != a3) {
        v2 = this->f0x48_64;
        memmove(v2 + ((int64_t)a2 << 2), v2 + ((int64_t)(int32_t)(a2 + a3) << 2), (int64_t)(int32_t)(v1 - a3) << 2, v2) /* likely */;
    }
    this->f0x50_32 = this->f0x50_32 - a3;
    v3 = sub_1402d7bd0(this->f0x50_32, this->f0x54_32, 4);
    if ((uint32_t)v3 != this->f0x54_32) {
        this->f0x54_32 = v3;
        v4 = this->f0x48_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            this->f0x48_64 = sub_140324c10(v4, (uint32_t)(v3 << 2), 8) /* likely */;
        }
    }
    return;
}
