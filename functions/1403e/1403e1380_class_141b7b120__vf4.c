/* class_141b7b120::vf4 @ 0x1403e1380
 * name: class_141b7b120::vf4 (vtable); C name class_141b7b120__vf4
 * 176 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e13a5 TryEnterCriticalSection (import)
 *   0x1403e13b2 EnterCriticalSection (import)
 *   0x1403e1403 memmove (import)
 *   0x1403e1413 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b120 (slot 4, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 4 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i32@rax class_141b7b120__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x38_64, f0x40_32 */

// 0x1403e1380 class_141b7b120__vf4 (176 bytes)
// likely: the result (heuristic)
int32_t class_141b7b120__vf4(struct class_141b7b120 *this, uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    int32_t v3, v7;
    void *v4, *v6;

    v1 = this->f0x38_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (this->f0x40_32 != 0) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v3 = this->f0x10_32;
    if (v3 < 1) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v4 = (void *)this->f0x8_64;
    v5 = 0;
    v6 = v4;
    for (;;) {
        v7 = v5 + 1;
        if (*(uint64_u *)v6 == a2) break;
        if (v7 >= v3) {
            v2 = 0;
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
        v5 = (uint32_t)v7;
        v6 = v6 + 8;
    }
    if (v7 < v3) {
        memmove(v4 + ((int64_t)(int32_t)v5 << 3), v4 + ((int64_t)v7 << 3), (int64_t)(v3 - v7) << 3, v4) /* likely */;
    }
    this->f0x10_32 = this->f0x10_32 - 1;
    v2 = 1;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
