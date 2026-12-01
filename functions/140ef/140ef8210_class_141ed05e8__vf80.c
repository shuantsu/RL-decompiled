/* class_141ed05e8::vf80 @ 0x140ef8210
 * name: class_141ed05e8::vf80 (vtable); C name class_141ed05e8__vf80
 * 147 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef823d sub_140324c10
 *   0x140ef825d sub_1402d7bd0
 *   0x140ef827f sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed05e8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141ed05e8 vtable_141ed05e8 [code]
 * interface:
 *   signature: void class_141ed05e8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed05e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32 */

// 0x140ef8210 class_141ed05e8__vf80 (147 bytes)
// likely: that there is no result (heuristic)
void class_141ed05e8__vf80(struct class_141ed05e8 *this)
{
    int32_t v1, v3, v4, v5;
    uint64_t v2, v6, v7, v8;

    v1 = this->f0x7c_32;
    this->f0x78_32 = 0;
    if (v1 <= -1) {
        this->f0x7c_32 = 0;
        v2 = this->f0x70_64;
        if (v2 != 0) {
            this->f0x70_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0x78_32;
    v4 = this->f0x7c_32;
    v5 = v3 + 4;
    this->f0x78_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        this->f0x7c_32 = v6;
        v7 = this->f0x70_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            this->f0x70_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    v8 = this->f0x70_64 + ((int64_t)v3 << 3);
    *(uint128_u *)v8 = 0;
    *(uint128_u *)(v8 + 16) = 0;
    return;
}
