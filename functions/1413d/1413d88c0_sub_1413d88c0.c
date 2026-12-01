/* sub_1413d88c0 @ 0x1413d88c0
 * 142 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d88d4 sub_1413834f0
 *   0x1413d88e0 sub_1413833f0
 *   0x1413d88ec class_141dfa7f0::~class_141dfa7f0
 *   0x1413d88f5 sub_1413834f0
 *   0x1413d88fe sub_1413833f0
 *   0x1413d8907 class_141dfa7f0::~class_141dfa7f0
 *   0x1413d891a (indirect)
 *   0x1413d892b (indirect)
 *   0x1413d8937 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011700 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413d88c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011700; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d88c0 sub_1413d88c0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1413d88c0(struct class_142011700 *this)
{
    void *v1, *v2;
    struct s_14135f700_0 *v3;

    sub_1413834f0((void *)this + 224);
    sub_1413833f0((void *)this + 200);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 176));
    sub_1413834f0((void *)this + 120);
    sub_1413833f0((void *)this + 96);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 72));
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x30_64) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, this->f0x18_64) /* likely */;
    v3 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
