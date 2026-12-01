/* class_141ca4ad8::vf13 @ 0x14080ada0
 * name: class_141ca4ad8::vf13 (vtable); C name class_141ca4ad8__vf13
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14080aca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 * class: class_141ca4ad8 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: void class_141ca4ad8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf14_off144 at 0x1410a8820, through class_141ca4a50::vf13 (vf13__purecall)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14080aca0_1; /* likely: accessed elsewhere (types.h) */

struct s_14080aca0_0; /* likely: accessed elsewhere (types.h) */

// 0x14080ada0 class_141ca4ad8__vf13 (15 bytes)
// likely: that there is no result (heuristic)
void class_141ca4ad8__vf13(struct class_141ca4ad8 *this, struct s_14080aca0_1 *a2)
{
    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    sub_14080aca0(this->f0x8_64, a2); return;
}
