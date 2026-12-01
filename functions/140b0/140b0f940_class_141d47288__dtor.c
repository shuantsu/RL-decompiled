/* class_141d47288::~class_141d47288 @ 0x140b0f940
 * name: class_141d47288::~class_141d47288 (vtable); C name class_141d47288__dtor
 * 119 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0f96b (indirect)
 *   0x140b0f98d sub_140468a00
 *   0x140b0f9a0 sub_140468a00
 * tail calls:
 *   class_141be4af0::~class_141be4af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141d47288 g_141d47288 stored
 * destructor of class_141d47288 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d47288__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47288; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x210_64 */

// 0x140b0f940 class_141d47288__dtor (119 bytes)
// likely: that there is no result (heuristic)
void class_141d47288__dtor(struct class_141d47288 *this)
{
    void *v1;

    this->vt = (void *)&g_141d47288;
    v1 = (void *)this->f0x100_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0x100_64 = 0;
    this->f0x210_64 = (uint64_t)&g_141b984c0;
    sub_140468a00((void *)this + 544);
    this->f0x108_64 = (uint64_t)&g_141b984c0;
    sub_140468a00((void *)this + 280);
    class_141be4af0__dtor((struct class_141be4af0 *)this); return;
}
