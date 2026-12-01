/* class_14200c528::class_14200c528 @ 0x1413777a0
 * name: class_14200c528::class_14200c528 (vtable); C name class_14200c528__ctor
 * 31 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141378e00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200c528 g_14200c528 stored
 * constructor candidate of class_14200c528 [likely: installs]
 * interface:
 *   signature: void class_14200c528__ctor(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c528; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141378e00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413777a0 class_14200c528__ctor (31 bytes)
// likely: that there is no result (heuristic)
void class_14200c528__ctor(struct class_14200c528 *this)
{
    struct s_141378e00_0 *v1;

    this->vt = (void *)&g_14200c528;
    v1 = (struct s_141378e00_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_141378e00(v1, this); return;
}
