/* class_141b78c28::vf5 @ 0x1403da0e0
 * name: class_141b78c28::vf5 (vtable); C name class_141b78c28__vf5
 * 276 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403da0fc TryEnterCriticalSection (import)
 *   0x1403da109 EnterCriticalSection (import)
 *   0x1403da1af memmove (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

// 0x1403da0e0 class_141b78c28__vf5 (276 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf5(struct class_141b78c28 *this, uint64_t a2)
{
    void *v1, *v8;
    int32_t v2, v3, v6, v9;
    int64_t v4;
    uint32_t v5, v7;
    uint64_t v10;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = this->f0x40_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)this->f0x38_64 != a2;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        if (v4 < v2) {
            v8 = (void *)(this->f0x38_64 + (v4 << 3));
            while (v5 == (*(uint64_u *)v8 != a2)) {
                v7 = v7 + 1;
                v4 = v4 + 1;
                if (v4 >= v2) break;
                v8 = v8 + 8;
            }
        }
        v9 = v7 - v3;
        if (v5 == 0) goto continue_b12;
        if (v6 != v3) {
            v10 = this->f0x38_64;
            memmove(v10 + ((int64_t)v6 << 3), v10 + ((int64_t)v3 << 3), (int64_t)v9 << 3) /* likely */;
        }
        v6 = v6 + v9;
    continue_b12:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v2);
    this->f0x40_32 = v6;
    LeaveCriticalSection(v1) /* likely */; return;
}
