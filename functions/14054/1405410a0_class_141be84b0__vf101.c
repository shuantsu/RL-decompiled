/* class_141be84b0::vf101 @ 0x1405410a0
 * name: class_141be84b0::vf101 (vtable); C name class_141be84b0__vf101
 * 34 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14072ec30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141be84b0 (slot 101, overrides class_141b7eaa0::vf101) [likely]
 * vtable slots:
 *   slot 101 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf101(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x3a0_64 */

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x1405410a0 class_141be84b0__vf101 (34 bytes)
void class_141be84b0__vf101(struct class_141be84b0 *this)
{
    struct s_14072ec30_1 *v1;

    v1 = (struct s_14072ec30_1 *)this->f0x3a0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14072ec30(*(uint64_u *)&g_1424ffc98, v1, 0, 1); return;
}
