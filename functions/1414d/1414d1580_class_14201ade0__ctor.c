/* class_14201ade0::class_14201ade0 @ 0x1414d1580
 * name: class_14201ade0::class_14201ade0 (vtable); C name class_14201ade0__ctor
 * 113 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d15b3 class_1420107d0::class_1420107d0
 *   0x1414d15d5 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201ade0 g_14201ade0 stored
 *   0x14201b078 g_14201b078 stored
 * constructor candidate of class_14201ade0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201ade0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14201ade0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64 */

// 0x1414d1580 class_14201ade0__ctor (113 bytes)
// likely: the result (heuristic)
struct class_14201ade0 *class_14201ade0__ctor(struct class_14201ade0 *this, struct s_14135f680_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_1420107d0__ctor((struct class_1420107d0 *)this, a3, a4, &a5);
    this->vt = (void *)&g_14201ade0;
    this->f0x18_64 = (uint64_t)&g_14201b078;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x70_64 = (uint64_t)a2;
    return this;
}
