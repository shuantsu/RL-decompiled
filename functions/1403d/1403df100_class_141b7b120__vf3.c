/* class_141b7b120::vf3 @ 0x1403df100
 * name: class_141b7b120::vf3 (vtable); C name class_141b7b120__vf3
 * 288 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df12a TryEnterCriticalSection (import)
 *   0x1403df137 EnterCriticalSection (import)
 *   0x1403df14a (indirect)
 *   0x1403df175 sub_1402d7bd0
 *   0x1403df19c sub_140324c10
 *   0x1403df1b3 (indirect)
 *   0x1403df1cf sub_1402d7bd0
 *   0x1403df1f1 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b120 (slot 3, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 3 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: void class_141b7b120__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x24_32, f0x38_64, f0x40_32 */

// 0x1403df100 class_141b7b120__vf3 (288 bytes)
// likely: that there is no result (heuristic)
void class_141b7b120__vf3(struct class_141b7b120 *this, void *a2)
{
    uint64_t v1, v4, v5, v9, v10;
    int32_t v2, v6, v7, v8;
    void *v3;

    v1 = this->f0x38_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (this->f0x40_32 == 0) {
        v2 = this->f0x20_32;
        if (v2 >= 1) {
            v3 = *(ptr_u *)(this->f0x18_64 + ((int64_t)v2 << 3) - 8);
            this->f0x20_32 = this->f0x20_32 - 1;
            v4 = sub_1402d7bd0(this->f0x20_32, this->f0x24_32, 8);
            if ((uint32_t)v4 != this->f0x24_32) {
                this->f0x24_32 = v4;
                v5 = this->f0x18_64;
                if (v5 != 0 || (int32_t)v4 >= 1) {
                    this->f0x18_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
                }
            }
            if (v3 != NULL) {
                VCALL(v3, 3)(v3, a2) /* likely */;
                LeaveCriticalSection(v1) /* likely */; return;
            }
        }
        v6 = this->f0x10_32;
        v7 = v6 + 1;
        this->f0x10_32 = v7;
        v8 = this->f0x14_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
            this->f0x14_32 = v9;
            v10 = this->f0x8_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                this->f0x8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x8_64 + ((int64_t)v6 << 3)) = a2;
    } else {
        VCALL(a2, 2)(a2) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
