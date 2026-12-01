/* sub_141392d70 @ 0x141392d70
 * 134 bytes, 17 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392d82 sub_14135f700
 *   0x141392d90 sub_14135f700
 *   0x141392d9e sub_14135f700
 *   0x141392dac sub_14135f700
 *   0x141392dba sub_14135f700
 *   0x141392dc8 sub_14135f700
 *   0x141392dd6 sub_14135f700
 *   0x141392de4 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d2e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141392d70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141392d70 sub_141392d70 (134 bytes)
// likely: that there is no result (heuristic)
void sub_141392d70(struct class_14200d2e0 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v8;

    v1 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    v5 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
