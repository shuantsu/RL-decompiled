/* class_14200fef8::vf16 @ 0x141411490
 * name: class_14200fef8::vf16 (vtable); C name class_14200fef8__vf16
 * 125 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414114b9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d918 g_14200d918 stored
 *   0x14200fef8 g_14200fef8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fef8 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x14200fef8 vtable_14200fef8 [code]
 * interface:
 *   signature: void class_14200fef8__vf16(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_8 */

// 0x141411490 class_14200fef8__vf16 (125 bytes)
// likely: that there is no result (heuristic)
void class_14200fef8__vf16(struct class_14200fef8 *this)
{
    void *v1;
    struct class_14200fef8 *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 71;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200fef8 *)VCALL(v1, 14)(v1, this, 32, &shadow_1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v2->f0x8_64 = 0;
    v2->vt = (void *)&g_141dfa7f0;
    v2->vt = (void *)&g_14200d918;
    v2->f0x8_32 = 1;
    v2->f0x10_64 = this->f0x10_64;
    v2->f0x18_8 = this->f0x18_8;
    v2->vt = (void *)&g_14200fef8;
    return;
}
