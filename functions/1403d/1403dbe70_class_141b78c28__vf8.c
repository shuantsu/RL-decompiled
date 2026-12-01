/* class_141b78c28::vf8 @ 0x1403dbe70
 * name: class_141b78c28::vf8 (vtable); C name class_141b78c28__vf8
 * 157 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dbe95 TryEnterCriticalSection (import)
 *   0x1403dbea3 EnterCriticalSection (import)
 *   0x1403dbee3 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b78c28 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

// 0x1403dbe70 class_141b78c28__vf8 (157 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf8(struct class_141b78c28 *this, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    int32_t v3, v7;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if ((int32_t)this->f0x30_32 < 1) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)a2;
        v5 = this->f0x28_64 + v2;
        if (*(uint32_u *)(v5 + 8) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)v5;
        }
        VTCALL(v4, 0)(a2, v6, *(uint32_u *)(v5 + 16)) /* likely */;
        v7 = v3 + 1;
        v2 = v2 + 24;
        v3 = v7;
    } while (v3 < (int32_t)this->f0x30_32);
    LeaveCriticalSection(v1) /* likely */; return;
}
