/* class_142076ac0::vf5 @ 0x1417a95b0
 * name: class_142076ac0::vf5 (vtable); C name class_142076ac0__vf5
 * 65 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc739
 * calls:
 *   0x1417a95d2 (indirect)
 *   0x1417a95e2 class_142071a38::class_142071a38 (4)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076ac0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i64@rax class_142076ac0__vf5(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h */

// 0x1417a95b0 class_142076ac0__vf5 (65 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
uint64_t class_142076ac0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_142071a38 *v2;
    struct class_142071a38 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142071a38 *)VCALL(v1, 2)(v1, 520, 14, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142071a38 *)class_142071a38__ctor_4(v2);
    }
    return (uint64_t)v3;
}
