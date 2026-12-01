/* class_141f1f920::vf7 @ 0x14105c040
 * name: class_141f1f920::vf7 (vtable); C name class_141f1f920__vf7
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c060 sub_140fe2f40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f1f920 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f1f920 vtable_141f1f920 [code]
 * interface:
 *   signature: void class_141f1f920__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x58_64, f0x70_32 */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x14105c040 class_141f1f920__vf7 (51 bytes)
// likely: that there is no result (heuristic)
void class_141f1f920__vf7(struct class_141f1f920 *this)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x70_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = this->f0x2c_32;
        this->f0x70_32 = v1 | 2;
        sub_140fe2f40(*(uint64_u *)&g_142517c18, v2);
        this->f0x58_64 = 0;
    }
    return;
}
