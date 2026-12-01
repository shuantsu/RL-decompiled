/* class_141dfa800::class_141dfa800 @ 0x140c6ab00
 * name: class_141dfa800::class_141dfa800 (vtable); C name class_141dfa800__ctor
 * 35 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ab1a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa800 g_141dfa800 addr|stored
 * constructor candidate of class_141dfa800 [likely: installs]
 * interface:
 *   signature: i64@rax class_141dfa800__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa800; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140c6ab00 class_141dfa800__ctor (35 bytes)
// likely: the result (heuristic)
uint64_t class_141dfa800__ctor(struct class_141dfa800 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141dfa800;
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141dfa800;
    } else {
        v2 = VCALL(v1, 2)(v1) /* likely */;
    }
    return v2;
}
