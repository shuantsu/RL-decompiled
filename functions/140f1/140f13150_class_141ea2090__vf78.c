/* class_141ea2090::vf78 @ 0x140f13150
 * name: class_141ea2090::vf78 (vtable); C name class_141ea2090__vf78
 * 122 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1315d class_141ea0920::vf78
 *   0x140f1316d sub_140f57bb0
 *   0x140f1317d sub_140f57bb0
 *   0x140f1318d sub_140f57bb0
 *   0x140f131a9 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516c98 g_142516c98 read 8
 * class: class_141ea2090 (slot 78, overrides class_141ea1e00::vf78; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141ea2090 vtable_141ea2090 [code]
 *   slot 78 of 0x141ea2328 vtable_141ea2328 [code]
 *   slot 78 of 0x141ea25c0 vtable_141ea25c0 [code]
 *   slot 78 of 0x141ea2858 vtable_141ea2858 [code]
 *   slot 78 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 78 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 78 of 0x141ea3070 vtable_141ea3070 [code]
 *   slot 78 of 0x141ea3330 vtable_141ea3330 [code]
 * interface:
 *   signature: void class_141ea2090__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2090; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140f13150 class_141ea2090__vf78 (122 bytes)
// likely: that there is no result (heuristic)
void class_141ea2090__vf78(struct class_141ea2090 *this, uint64_t a2)
{
    uint64_t v1;

    class_141ea0920__vf78((struct class_141ea0920 *)this, a2);
    sub_140f57bb0(this->f0x78_64, (void *)this + 128);
    sub_140f57bb0(this->f0x78_64, (void *)this + 144);
    sub_140f57bb0(this->f0x78_64, (void *)this + 160);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516c98, 0), 0, 0) /* likely */; return;
}
