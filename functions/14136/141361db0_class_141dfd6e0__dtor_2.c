/* class_141dfd6e0::~class_141dfd6e0 (2) @ 0x141361db0
 * name: class_141dfd6e0::~class_141dfd6e0 (2) (vtable); C name class_141dfd6e0__dtor_2
 * 106 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361dc9 (indirect)
 *   0x141361de7 (indirect)
 *   0x141361ded sub_14135f700
 *   0x141361e05 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_141dfd6e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfd6e0__dtor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd6e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x28_64 */

struct s_141361db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361db0_32) == 8, "");

// 0x141361db0 class_141dfd6e0__dtor_2 (106 bytes)
// likely: that there is no result (heuristic)
void class_141dfd6e0__dtor_2(struct class_141dfd6e0 *this)
{
    void *v1, *v4;
    struct s_141361db0_32 *v2;
    uint64_t v3;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    this->vt = (void *)&g_141dfd6e0;
    v2 = (struct s_141361db0_32 *)this->f0x10_64;
    this->f0x10_64 = 0;
    if (v2 != NULL) {
        VCALL(v2, 8)(v2) /* likely */;
        sub_14135f700(v2);
    }
    v3 = this->f0x20_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
