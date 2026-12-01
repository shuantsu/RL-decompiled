/* class_1420133e0::~class_1420133e0 @ 0x141408580
 * name: class_1420133e0::~class_1420133e0 (vtable); C name class_1420133e0__dtor
 * 137 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414085bb (indirect)
 *   0x1414085cb (indirect)
 *   0x1414085d5 class_141dfa7f0::~class_141dfa7f0
 *   0x1414085e1 sub_1414782d0
 *   0x1414085f2 sub_14137b5a0
 * tail calls:
 *   class_142010a78::~class_142010a78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420133e0 g_1420133e0 stored
 *   0x142013698 g_142013698 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420133e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420133e0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x90_64, f0x170_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141408580 class_1420133e0__dtor (137 bytes)
// likely: that there is no result (heuristic)
void class_1420133e0__dtor(struct class_1420133e0 *this)
{
    void *v1, *v2, *v3;
    struct s_14137b5a0_0 *v4;

    v1 = (void *)this->f0x170_64;
    this->vt = (void *)&g_1420133e0;
    this->f0x18_64 = (uint64_t)&g_142013698;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 288));
    sub_1414782d0((void *)this + 192);
    v4 = (struct s_14137b5a0_0 *)this->f0x90_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    class_142010a78__dtor((struct class_142010a78 *)this); return;
}
