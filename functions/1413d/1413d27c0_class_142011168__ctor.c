/* class_142011168::class_142011168 @ 0x1413d27c0
 * name: class_142011168::class_142011168 (vtable); C name class_142011168__ctor
 * 99 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d27e0 class_142010d80::class_142010d80
 *   0x1413d2801 sub_14145dfa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011168 g_142011168 stored
 *   0x142011568 g_142011568 stored
 * constructor candidate of class_142011168 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011168__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x6a_16, f0x108_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d27c0 class_142011168__ctor (99 bytes)
// likely: the result (heuristic)
struct class_142011168 *class_142011168__ctor(struct class_142011168 *this, struct s_14135f680_0 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_142010d80__ctor((struct class_142010d80 *)this, a2, a3, a4, &a5);
    this->vt = (void *)&g_142011168;
    this->f0x18_64 = (uint64_t)&g_142011568;
    sub_14145dfa0((void *)this + 216);
    this->f0x108_64 = 0;
    this->f0x6a_16 = this->f0x6a_16 | 0x200;
    return this;
}
