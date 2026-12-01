/* class_14200fb08::class_14200fb08 @ 0x1413b3890
 * name: class_14200fb08::class_14200fb08 (vtable); C name class_14200fb08__ctor
 * 107 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b38c1 sub_1413742b0
 *   0x1413b38e3 sub_1413b3bc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fb08 g_14200fb08 stored
 * constructor candidate of class_14200fb08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fb08__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b3bc0_1; /* likely: accessed elsewhere (types.h) */

struct class_14200fb08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x60_64, f0x68_32 */

struct s_1413b3bc0_3; /* likely: accessed elsewhere (types.h) */

// 0x1413b3890 class_14200fb08__ctor (107 bytes)
// likely: the result (heuristic)
struct class_14200fb08 *class_14200fb08__ctor(struct class_14200fb08 *this, struct s_1413b3bc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1413b3bc0_3 *v1;

    v1 = (struct s_1413b3bc0_3 *)a5;
    this->vt = (void *)&g_14200fb08;
    this->f0x20_64 = 0;
    sub_1413742b0((void *)this + 48, a3);
    this->f0x60_64 = (uint64_t)this + 108;
    this->f0x68_32 = 512;
    sub_1413b3bc0(this, a2, a4, v1);
    return this;
}
