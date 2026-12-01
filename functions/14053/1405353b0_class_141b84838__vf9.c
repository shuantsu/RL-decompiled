/* class_141b84838::vf9 @ 0x1405353b0
 * name: class_141b84838::vf9 (vtable); C name class_141b84838__vf9
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405353c6 (indirect)
 * tail calls:
 *   sub_1405d5630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141b84838 (slot 9, overrides sub_1405d5630; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141b84838 vtable_141b84838 [code]
 *   slot 9 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 9 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 9 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 9 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 9 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 9 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 9 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 9 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 9 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 9 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 9 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141b84838__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84838; /* likely: a class, its layout is in types.h */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1405353b0 class_141b84838__vf9 (41 bytes)
// likely: that there is no result (heuristic)
void class_141b84838__vf9(struct class_141b84838 *this)
{
    struct class_141c4b790 *v1;

    v1 = *(ptr_u *)&g_1424fb470;
    v1->vt->vf18_DumpTempAllocsToFile(v1, this) /* likely */;
    sub_1405d5630(this); return;
}
