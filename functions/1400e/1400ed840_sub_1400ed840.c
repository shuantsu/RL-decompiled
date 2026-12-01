/* sub_1400ed840 @ 0x1400ed840
 * 151 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ed8e0, unwind sub_1400ed9c0
 * calls:
 *   0x1400ed896 sub_1401382e0
 *   0x1400ed8b5 sub_1401382e0
 *   0x1400ed8c5 sub_1401382e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 *   0x1420027b0 g_1420027b0 stored
 * class: class_142002550 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1400ed840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct class_142002480; /* likely: a class, its layout is in types.h */

struct class_142002550; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x1400ed840 sub_1400ed840 (151 bytes)
// likely: the result (heuristic)
struct class_142002550 *sub_1400ed840(struct class_142002550 *this, struct class_142002480 *a2, struct s_1401382e0_1 *a3)
{
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->f0x10_64 = (uint64_t)this;
    *(uint64_u *)this = 0x142002550;
    *(ptr_u *)((void *)this + 8) = (void *)&g_1420027b0;
    this->f0x20_64 = (uint64_t)&g_1420027b0;
    this->f0x28_64 = (uint64_t)&this->f0x18_64;
    sub_1401382e0((void *)this + 48, (void *)a2 + 24);
    this->f0x18_64 = (uint64_t)&g_142002480;
    sub_1401382e0((void *)this + 80, (void *)a2 + 56);
    sub_1401382e0((void *)this + 112, a3);
    return this;
}
