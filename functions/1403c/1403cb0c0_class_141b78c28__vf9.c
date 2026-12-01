/* class_141b78c28::vf9 @ 0x1403cb0c0
 * name: class_141b78c28::vf9 (vtable); C name class_141b78c28__vf9
 * 208 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb0ea TryEnterCriticalSection (import)
 *   0x1403cb0f8 EnterCriticalSection (import)
 *   0x1403cb132 sub_140324820
 *   0x1403cb164 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32, f0x4c_32 */

// 0x1403cb0c0 class_141b78c28__vf9 (208 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf9(struct class_141b78c28 *this, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    this->f0x4c_32 = a2;
    if (a2 != 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = this->f0x30_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = this->f0x28_64 + v3;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    this->f0x30_32 = 0;
    if (this->f0x34_32 != 0) {
        this->f0x34_32 = 0;
        v7 = this->f0x28_64;
        if (v7 != 0) {
            this->f0x28_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
