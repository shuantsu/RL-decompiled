/* class_141ca4ad8::vf12 @ 0x14080a770
 * name: class_141ca4ad8::vf12 (vtable); C name class_141ca4ad8__vf12
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080a78d sub_14080a460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 stored
 * class: class_141ca4ad8 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: void class_141ca4ad8__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf6_off144 at 0x1410a87b8, through class_141ca4a50::vf12 (vf12__purecall)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14080a460_1; /* likely: accessed elsewhere (types.h) */

struct s_14080a460_2; /* likely: accessed elsewhere (types.h) */

struct s_14080a460_0; /* likely: accessed elsewhere (types.h) */

// 0x14080a770 class_141ca4ad8__vf12 (39 bytes)
// likely: that there is no result (heuristic)
void class_141ca4ad8__vf12(struct class_141ca4ad8 *this, struct s_14080a460_1 *a2, struct s_14080a460_2 *a3)
{
    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    sub_14080a460(this->f0x8_64, a2, a3, this, &g_1422dc0e0);
    return;
}
