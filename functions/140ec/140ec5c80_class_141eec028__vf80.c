/* class_141eec028::vf80 @ 0x140ec5c80
 * name: class_141eec028::vf80 (vtable); C name class_141eec028__vf80
 * 91 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5c89 class_141b84018::vf80
 *   0x140ec5cbd sub_1403a9c70
 *   0x140ec5cce (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517450 g_142517450 read 8
 * class: class_141eec028 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141eec028 vtable_141eec028 [code]
 * interface:
 *   signature: void class_141eec028__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eec028; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32 */

// 0x140ec5c80 class_141eec028__vf80 (91 bytes)
// likely: that there is no result (heuristic)
void class_141eec028__vf80(struct class_141eec028 *this)
{
    uint32_t v1;
    uint64_t v2;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = this->f0x11c_32;
    if (((uint8_t)v1 & 2) == 0) {
        this->f0x11c_32 = v1 | 2;
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517450, 0), 0, 0) /* likely */;
    }
    return;
}
