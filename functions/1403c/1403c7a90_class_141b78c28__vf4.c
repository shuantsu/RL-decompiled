/* class_141b78c28::vf4 @ 0x1403c7a90
 * name: class_141b78c28::vf4 (vtable); C name class_141b78c28__vf4
 * 196 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7ab7 TryEnterCriticalSection (import)
 *   0x1403c7ac5 EnterCriticalSection (import)
 *   0x1403c7b02 sub_1402d7bd0
 *   0x1403c7b24 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32 */

// 0x1403c7a90 class_141b78c28__vf4 (196 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf4(struct class_141b78c28 *this, uint64_t a2)
{
    void *v1, *v3;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v8, v9;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (a2 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = this->f0x40_32;
    if (v2 >= 1) {
        v3 = (void *)this->f0x38_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = v2 + 1;
    this->f0x40_32 = v6;
    v7 = this->f0x44_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
        this->f0x44_32 = v8;
        v9 = this->f0x38_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            this->f0x38_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x38_64 + ((int64_t)v2 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
