/* class_142097848::class_142097848 (2) @ 0x141895b60
 * name: class_142097848::class_142097848 (2) (vtable); C name class_142097848__ctor_2
 * 102 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141895b86 sub_1418604e0
 *   0x141895ba0 sub_1418604e0
 *   0x141895bb3 class_142093a48::vf119
 * tail calls:
 *   class_142093738::class_142093738
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142097848 g_142097848 addr|stored
 * constructor candidate of class_142097848 [likely: installs]
 * interface:
 *   signature: void class_142097848__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097848; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32 */

// 0x141895b60 class_142097848__ctor_2 (102 bytes)
// likely: that there is no result (heuristic)
void class_142097848__ctor_2(struct class_142097848 *this)
{
    uint32_t v1, v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142097848;
    v1 = this->f0x170_32;
    if (v1 != 0) {
        sub_1418604e0(v1);
        this->f0x170_32 = 0;
    }
    v2 = this->f0x174_32;
    if (v2 != 0) {
        sub_1418604e0(v2);
        this->f0x174_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this);
    class_142093738__ctor((struct class_142093738 *)this, __noarg, __noarg, __noarg) /* likely */; return;
}
