/* class_142016660::~class_142016660 @ 0x1414952a0
 * name: class_142016660::~class_142016660 (vtable); C name class_142016660__dtor
 * 107 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414952b7 sub_141495060
 *   0x1414952c5 sub_14135f700
 *   0x1414952d3 sub_14135f700
 *   0x1414952e1 sub_14135f700
 *   0x1414952ef sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008dc0 g_142008dc0 stored
 *   0x142016660 g_142016660 stored
 * destructor of class_142016660 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016660__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414952a0 class_142016660__dtor (107 bytes)
// likely: that there is no result (heuristic)
void class_142016660__dtor(struct class_142016660 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;

    this->vt = (void *)&g_142016660;
    sub_141495060((void *)this + 48);
    v1 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->vt = (void *)&g_142008dc0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
