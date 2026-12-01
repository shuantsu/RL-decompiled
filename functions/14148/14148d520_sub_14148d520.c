/* sub_14148d520 @ 0x14148d520
 * 118 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d539 sub_14135f720
 *   0x14148d54f sub_14135f720
 *   0x14148d568 sub_14135f700
 * tail calls:
 *   sub_141479cd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14148d520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x58_32, f0x94_8, f0xd8_64 */

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct class_142016660; /* likely: a class, its layout is in types.h */

// 0x14148d520 sub_14148d520 (118 bytes)
void sub_14148d520(struct class_142016588 *this)
{
    struct class_142016550 *v1;
    struct s_14135f720_0 *v2;
    struct class_142016660 *v3;

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct class_142016550 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    this->f0x10_64 = 0;
    v2 = (struct s_14135f720_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0x20_64 = 0;
    v3 = (struct class_142016660 *)this->f0xd8_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0xd8_64 = 0;
    this->f0x94_8 = this->f0x94_8 | 1;
    sub_141479cd0((void *)this + 80, 0, this->f0x58_32); return;
}
