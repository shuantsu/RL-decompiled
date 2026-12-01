/* class_141ce3e70::vf1 @ 0x140909780
 * name: class_141ce3e70::vf1 (vtable); C name class_141ce3e70__vf1
 * 112 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409097a4 sub_1402d7bd0
 *   0x1409097be sub_1402d7bd0
 *   0x1409097e1 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce3e70 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce3e70 vtable_141ce3e70 [code]
 * interface:
 *   signature: i64@rax class_141ce3e70__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3e70; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

// 0x140909780 class_141ce3e70__vf1 (112 bytes)
// likely: the result (heuristic)
uint64_t class_141ce3e70__vf1(struct class_141ce3e70 *this, uint32_t a2)
{
    int64_t v1;
    uint32_t v2, v3;
    int32_t v4;
    uint64_t v5;

    v1 = a2;
    v2 = this->f0x18_32;
    if (v2 >= a2) {
        if (v2 <= a2) {
            return v1;
        }
        v3 = this->f0x1c_32;
        this->f0x18_32 = this->f0x18_32 + (a2 - v2);
        v1 = sub_1402d7bd0(this->f0x18_32, v3, 60);
        if ((uint32_t)v1 == this->f0x1c_32) {
            return v1;
        }
    } else {
        this->f0x18_32 = a2;
        v4 = this->f0x1c_32;
        if ((int32_t)a2 <= v4) {
            return v1;
        }
        v1 = sub_1402d7bd0(a2, (uint32_t)v4, 60);
    }
    this->f0x1c_32 = v1;
    v5 = this->f0x10_64;
    if (v5 != 0 || (int32_t)v1 >= 1) {
        v1 = sub_140324c10(v5, (uint32_t)v1 * 60, 8) /* likely */;
        this->f0x10_64 = v1;
    }
    return v1;
}
