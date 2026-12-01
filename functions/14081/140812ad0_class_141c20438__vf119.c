/* class_141c20438::vf119 @ 0x140812ad0
 * name: class_141c20438::vf119 (vtable); C name class_141c20438__vf119
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812ad9 class_141b7eaa0::vf119
 * tail calls:
 *   sub_140945f60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 119, overrides class_141b7eaa0::vf119; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 119 of 0x141c20438 vtable_141c20438 [code]
 *   slot 119 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 119 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 119 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 119 of 0x141eda310 vtable_141eda310 [code]
 *   slot 119 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 119 of 0x141edb440 vtable_141edb440 [code]
 *   slot 119 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 119 of 0x141edc570 vtable_141edc570 [code]
 *   slot 119 of 0x141edce08 vtable_141edce08 [code]
 *   slot 119 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

struct s_140945f60_0; /* likely: accessed elsewhere (types.h) */

// 0x140812ad0 class_141c20438__vf119 (49 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf119(struct class_141c20438 *this)
{
    class_141b7eaa0__vf119((struct class_141b7eaa0 *)this);
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    sub_140945f60(*(uint64_u *)&g_1424ffc98, this); return;
}
