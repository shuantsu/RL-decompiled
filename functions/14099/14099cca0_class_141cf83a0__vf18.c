/* class_141cf83a0::vf18 @ 0x14099cca0
 * name: class_141cf83a0::vf18 (vtable); C name class_141cf83a0__vf18
 * 60 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099ccc1 (indirect)
 * tail calls:
 *   sub_1405c0cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cf83a0 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf83a0 vtable_141cf83a0 [code]
 * interface:
 *   signature: void class_141cf83a0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf83a0; /* likely: a class, its layout is in types.h */

// 0x14099cca0 class_141cf83a0__vf18 (60 bytes)
// likely: that there is no result (heuristic)
void class_141cf83a0__vf18(struct class_141cf83a0 *this, void *a2)
{
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        this->vt->vf95(this, 1) /* likely */;
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
