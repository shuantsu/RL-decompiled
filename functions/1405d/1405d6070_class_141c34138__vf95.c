/* class_141c34138::vf95 @ 0x1405d6070
 * name: class_141c34138::vf95 (vtable); C name class_141c34138__vf95
 * 81 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d60af sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: class_141c34138 (slot 95, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 95 of 0x141c34138 vtable_141c34138 [code]
 *   slot 95 of 0x141c36140 vtable_141c36140 [code]
 *   slot 95 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 95 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 95 of 0x141e79150 vtable_141e79150 [code]
 *   slot 95 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i64@rax class_141c34138__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xbc_32, f0x118_32 */

// 0x1405d6070 class_141c34138__vf95 (81 bytes)
// likely: the result (heuristic)
uint64_t class_141c34138__vf95(struct class_141c34138 *this)
{
    uint64_t v1, v2;

    this->f0x118_32 = *(uint32_u *)&g_1424f9f78;
    this->f0xb8_32 = 0;
    if (this->f0xbc_32 == 0) {
        v1 = 0;
    } else {
        this->f0xbc_32 = 0;
        v2 = this->f0xb0_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            this->f0xb0_64 = v1;
        }
    }
    return v1;
}
