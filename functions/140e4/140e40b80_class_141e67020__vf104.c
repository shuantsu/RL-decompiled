/* class_141e67020::vf104 @ 0x140e40b80
 * name: class_141e67020::vf104 (vtable); C name class_141e67020__vf104
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e40b8d class_141c79d88::vf104
 *   0x140e40ba9 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512b78 g_142512b78 read 8
 * class: class_141e67020 (slot 104, overrides class_141c79d88::vf104) [likely]
 * vtable slots:
 *   slot 104 of 0x141e67020 vtable_141e67020 [code]
 * interface:
 *   signature: void class_141e67020__vf104(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5afe, through class_141c79d88::vf104
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5ba8, through class_141c79d88::vf104
 */
struct class_141e67020; /* likely: a class, its layout is in types.h */

// 0x140e40b80 class_141e67020__vf104 (74 bytes)
// likely: that there is no result (heuristic)
void class_141e67020__vf104(struct class_141e67020 *this)
{
    uint64_t v1;

    class_141c79d88__vf104((struct class_141c79d88 *)this);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512b78, 0), 0, 0) /* likely */; return;
}
