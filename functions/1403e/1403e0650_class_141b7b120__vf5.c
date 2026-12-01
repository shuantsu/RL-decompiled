/* class_141b7b120::vf5 @ 0x1403e0650
 * name: class_141b7b120::vf5 (vtable); C name class_141b7b120__vf5
 * 144 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e0670 TryEnterCriticalSection (import)
 *   0x1403e067d EnterCriticalSection (import)
 *   0x1403e06bf LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b120 (slot 5, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 5 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i32@rax class_141b7b120__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x38_64, f0x40_32 */

// 0x1403e0650 class_141b7b120__vf5 (144 bytes)
// likely: the result (heuristic)
int32_t class_141b7b120__vf5(struct class_141b7b120 *this, uint64_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6;

    v1 = this->f0x38_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (this->f0x40_32 == 0) {
        v2 = (void *)this->f0x8_64;
        v3 = v2 + ((int64_t)(int32_t)this->f0x10_32 << 3);
        v4 = v2;
        for (;;) {
            if ((uint64_t)v4 >= (uint64_t)v3) {
                v5 = 0xffffffff;
                break;
            }
            if (*(uint64_u *)v4 == a2) {
                v5 = (int64_t)((uint64_t)v4 - (uint64_t)v2) >> 3;
                break;
            }
            v4 = v4 + 8;
        }
        v6 = v5 != -1;
    } else {
        v6 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
