/* class_141c20438::vf101 @ 0x140812e40
 * name: class_141c20438::vf101 (vtable); C name class_141c20438__vf101
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812e49 class_141b7eaa0::vf101
 * tail calls:
 *   sub_140956a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 101, overrides class_141b7eaa0::vf101; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 101 of 0x141c20438 vtable_141c20438 [code]
 *   slot 101 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 101 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 101 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h */

struct s_140956a60_0; /* likely: accessed elsewhere (types.h) */

// 0x140812e40 class_141c20438__vf101 (34 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf101(struct class_141c20438 *this)
{
    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this);
    sub_140956a60(*(uint64_u *)&g_1424ffc98, this); return;
}
