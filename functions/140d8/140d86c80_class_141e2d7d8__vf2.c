/* class_141e2d7d8::vf2 @ 0x140d86c80
 * name: class_141e2d7d8::vf2 (vtable); C name class_141e2d7d8__vf2
 * 71 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86cbc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f370 g_14250f370 read 8
 * class: class_141e2d7d8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d7d8 vtable_141e2d7d8 [code]
 * interface:
 *   signature: void class_141e2d7d8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d7d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140d86c80 class_141e2d7d8__vf2 (71 bytes)
// likely: that there is no result (heuristic)
void class_141e2d7d8__vf2(struct class_141e2d7d8 *this, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (void *)this->f0x8_64;
    v2 = *(uint64_u *)&g_14250f370;
    shadow_0 = *(uint8_t *)a2 != 0;
    shadow_0_4 = this->f0x10_32;
    VCALL(v1, 69)(v1, v2, v1 + 2024, &shadow_0, 0) /* likely */;
    return;
}
