/* class_142016588::~class_142016588 @ 0x14148c800
 * name: class_142016588::~class_142016588 (vtable); C name class_142016588__dtor
 * 225 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c817 sub_14148d520
 *   0x14148c828 sub_14148c790
 *   0x14148c83a (indirect)
 *   0x14148c85b (indirect)
 *   0x14148c86b (indirect)
 *   0x14148c87a sub_14135f700
 *   0x14148c886 class_141dfa7f0::~class_141dfa7f0
 *   0x14148c897 sub_14135f700
 *   0x14148c8a0 sub_1414782d0
 *   0x14148c8ae sub_14135f720
 *   0x14148c8bc sub_14135f700
 *   0x14148c8ca sub_14135f720
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016588 g_142016588 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142016588 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142016588__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0xd8_64, f0x130_64 */

struct s_14148c790_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14148c800 class_142016588__dtor (225 bytes)
// likely: that there is no result (heuristic)
void class_142016588__dtor(struct class_142016588 *this)
{
    struct s_14148c790_0 *v1;
    void *v2, *v3, *v4, *v5;
    struct s_14135f700_0 *v6;
    struct s_14135f700_0 *v7;
    struct s_14135f720_0 *v8;
    struct s_14135f700_0 *v9;
    struct s_14135f720_0 *v10;

    this->vt = (void *)&g_142016588;
    sub_14148d520(this);
    v1 = (struct s_14148c790_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14148c790(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = (void *)this->f0x28_64;
    this->f0x30_64 = 0;
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, *(uint64_u *)v3) /* likely */;
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v3) /* likely */;
    }
    v6 = (struct s_14135f700_0 *)this->f0x130_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 224));
    v7 = (struct s_14135f700_0 *)this->f0xd8_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    sub_1414782d0((void *)this + 80);
    v8 = (struct s_14135f720_0 *)this->f0x20_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    v10 = (struct s_14135f720_0 *)this->f0x10_64;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
