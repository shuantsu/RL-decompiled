/* class_141e18800::vf28 @ 0x140d2c180
 * name: class_141e18800::vf28 (vtable); C name class_141e18800__vf28
 * 82 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c18c ordinal_8 (import)
 *   0x140d2c1ba ordinal_9 (import)
 *   0x140d2c1c3 ordinal_15 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e18800 (slot 28, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 28 of 0x141e18800 vtable_141e18800 [code]
 *   slot 28 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: void class_141e18800__vf28(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

// 0x140d2c180 class_141e18800__vf28 (82 bytes)
// likely: that there is no result (heuristic)
void class_141e18800__vf28(struct class_141e18800 *this)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    ((fn_t)*(uint64_u *)&g_141a4be38)(this->f0x30_32) /* likely */;
    v1 = this->f0x34_32;
    v2 = (uint16_t)((int32_t)v1 >> 24) & 0xff;
    v3 = ((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)(((((uint16_t)(v1 >> 20) & 0xf) | ((uint16_t)v1 << 4)) << 8) | v2), v2) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v3) /* likely */;
    return;
}
