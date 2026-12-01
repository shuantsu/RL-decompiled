/* class_14200c660::~class_14200c660 @ 0x14137c8b0
 * name: class_14200c660::~class_14200c660 (vtable); C name class_14200c660__dtor
 * 108 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c8dd DeleteCriticalSection (import)
 *   0x14137c8e6 sub_14137c650
 *   0x14137c8f4 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008448 g_142008448 stored
 *   0x14200c650 g_14200c650 stored
 *   0x14200c660 g_14200c660 stored
 *   0x14200c668 g_14200c668 stored
 *   0x14200c690 g_14200c690 stored
 * destructor of class_14200c660 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c660__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c660; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137c8b0 class_14200c660__dtor (108 bytes)
// likely: that there is no result (heuristic)
void class_14200c660__dtor(struct class_14200c660 *this)
{
    void *v1;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_14200c660;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_14200c668;
    this->f0x18_64 = (uint64_t)&g_14200c690;
    DeleteCriticalSection((void *)this + 48) /* likely */;
    sub_14137c650((void *)this + 40);
    v2 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x18_64 = (uint64_t)&g_14200c650;
    *(ptr_u *)v1 = (void *)&g_142008448;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
