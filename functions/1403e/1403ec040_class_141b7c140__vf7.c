/* class_141b7c140::vf7 @ 0x1403ec040
 * name: class_141b7c140::vf7 (vtable); C name class_141b7c140__vf7
 * 132 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec05c sub_140398300
 *   0x1403ec078 sub_140324820
 *   0x1403ec0af sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7c068 u"%d"
 * class: class_141b7c140 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b7c140 vtable_141b7c140 [code]
 * interface:
 *   signature: void class_141b7c140__vf7(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c140; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x1403ec040 class_141b7c140__vf7 (132 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141b7c140__vf7(struct class_141b7c140 *this, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140398300(&local_18, u"%d", a2) /* likely */;
    if ((void *)&this->f0x18_64 == &local_18) {
        v1 = local_18;
    } else {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        this->f0x18_64 = local_18;
        local_18 = 0;
        this->f0x20_32 = *(uint32_u *)local_10;
        this->f0x24_32 = *(uint32_u *)&local_10[4];
        v1 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    this->f0x10_32 = this->f0x10_32 | 2;
    return;
}
