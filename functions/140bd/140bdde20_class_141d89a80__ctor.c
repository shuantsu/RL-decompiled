/* class_141d89a80::class_141d89a80 @ 0x140bdde20
 * name: class_141d89a80::class_141d89a80 (vtable); C name class_141d89a80__ctor
 * 104 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdde3e sub_1403a8120
 *   0x140bdde4b sub_14030ad50
 *   0x140bdde58 sub_14030ad50
 *   0x140bdde62 sub_1403ed520
 *   0x140bdde6b sub_1403ed520
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 *   0x141d89a80 g_141d89a80 stored
 *   0x141d89cf0 g_141d89cf0 stored
 * constructor candidate of class_141d89a80 [likely: installs]
 * interface:
 *   signature: void class_141d89a80__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89a80; /* likely: a class, its layout is in types.h */

// 0x140bdde20 class_141d89a80__ctor (104 bytes)
// likely: that there is no result (heuristic)
void class_141d89a80__ctor(struct class_141d89a80 *this)
{
    void *v1;

    this->vt = (void *)&g_141d89a80;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d89cf0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 168);
    sub_14030ad50((void *)this + 136);
    sub_1403ed520((void *)this + 120);
    sub_1403ed520((void *)this + 104);
    *(ptr_u *)v1 = (void *)&g_141a608a0;
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
