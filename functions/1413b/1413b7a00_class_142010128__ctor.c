/* class_142010128::class_142010128 @ 0x1413b7a00
 * name: class_142010128::class_142010128 (vtable); C name class_142010128__ctor
 * 197 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b7a45 sub_1413741b0
 *   0x1413b7a5b sub_141374610
 *   0x1413b7a6c sub_14135f680
 *   0x1413b7a7a sub_14135f700
 *   0x1413b7a90 sub_14135f680
 *   0x1413b7a9e sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010128 g_142010128 stored
 * constructor candidate of class_142010128 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010128__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010128; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b7a00 class_142010128__ctor (197 bytes)
// likely: the result (heuristic)
struct class_142010128 *class_142010128__ctor(struct class_142010128 *this, void *a2, uint64_t a3, struct s_14135f680_0 *a4, uint64_t a5)
{
    struct s_14135f680_0 *v1, *v4;
    void *v2;
    struct s_14135f680_0 *v3;

    v1 = (struct s_14135f680_0 *)a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142010128;
    v2 = (void *)this + 16;
    sub_1413741b0(v2);
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    sub_141374610(v2, a2);
    this->f0x20_64 = a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v3 = (struct s_14135f680_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x18_64 = (uint64_t)a4;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v4 = (struct s_14135f680_0 *)this->f0x28_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x28_64 = (uint64_t)v1;
    return this;
}
