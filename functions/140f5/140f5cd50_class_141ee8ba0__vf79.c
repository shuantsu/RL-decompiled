/* class_141ee8ba0::vf79 @ 0x140f5cd50
 * name: class_141ee8ba0::vf79 (vtable); C name class_141ee8ba0__vf79
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5cd71 sub_1403a9c70
 *   0x140f5cd82 (indirect)
 * tail calls:
 *   class_141ee8180::vf79
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516d08 g_142516d08 read 8
 * class: class_141ee8ba0 (slot 79, overrides class_141ee8180::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee8ba0 vtable_141ee8ba0 [code]
 * interface:
 *   signature: void class_141ee8ba0__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8ba0; /* likely: a class, its layout is in types.h */

// 0x140f5cd50 class_141ee8ba0__vf79 (70 bytes)
// likely: that there is no result (heuristic)
void class_141ee8ba0__vf79(struct class_141ee8ba0 *this)
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516d08, 0), 0, 0) /* likely */;
    class_141ee8180__vf79((struct class_141ee8180 *)this); return;
}
