/* class_141b7b120::vf6 @ 0x1403e1430
 * name: class_141b7b120::vf6 (vtable); C name class_141b7b120__vf6
 * 280 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e145a TryEnterCriticalSection (import)
 *   0x1403e1467 EnterCriticalSection (import)
 *   0x1403e1496 memmove (import)
 *   0x1403e14aa sub_1402d7bd0
 *   0x1403e14d1 sub_140324c10
 *   0x1403e14f6 sub_1402d7bd0
 *   0x1403e1518 sub_140324c10
 *   0x1403e152c LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b120 (slot 6, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 6 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i64@rax class_141b7b120__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x24_32, f0x38_64, f0x40_32 */

// 0x1403e1430 class_141b7b120__vf6 (280 bytes)
// likely: the result (heuristic)
uint64_t class_141b7b120__vf6(struct class_141b7b120 *this, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11;
    int32_t v3, v7, v8, v9;
    void *v4;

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
    } else {
        v4 = (void *)this->f0x8_64;
        v2 = *(uint64_u *)v4;
        if (v3 != 1) {
            memmove(v4, v4 + 8, (int64_t)(v3 - 1) << 3) /* likely */;
        }
        this->f0x10_32 = this->f0x10_32 - 1;
        v5 = sub_1402d7bd0(this->f0x10_32, this->f0x14_32, 8);
        if ((uint32_t)v5 != this->f0x14_32) {
            this->f0x14_32 = v5;
            v6 = this->f0x8_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                this->f0x8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        if (v2 != 0) {
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
    }
    v7 = this->f0x20_32;
    v8 = v7 + 1;
    this->f0x20_32 = v8;
    v9 = this->f0x24_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
        this->f0x24_32 = v10;
        v11 = this->f0x18_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x18_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x18_64 + ((int64_t)v7 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
