/* class_141d86230::vf101 @ 0x140c2de80
 * name: class_141d86230::vf101 (vtable); C name class_141d86230__vf101
 * 94 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2de9f (indirect)
 *   0x140c2dec3 (indirect)
 * tail calls:
 *   class_141b7eaa0::vf101
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d86230 (slot 101, overrides class_141b7eaa0::vf101) [likely]
 * vtable slots:
 *   slot 101 of 0x141d86230 vtable_141d86230 [code]
 * interface:
 *   signature: void class_141d86230__vf101(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86230; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x280_64 */

// 0x140c2de80 class_141d86230__vf101 (94 bytes)
// likely: that there is no result (heuristic)
void class_141d86230__vf101(struct class_141d86230 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x270_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        VCALL(v2, 9)(v2, v1) /* likely */;
        this->f0x270_64 = 0;
    }
    v3 = this->f0x280_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14250ade0;
        VCALL(v4, 9)(v4, v3) /* likely */;
        this->f0x280_64 = 0;
    }
    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this); return;
}
