/* class_141e15aa0::vf87 @ 0x140d21e50
 * name: class_141e15aa0::vf87 (vtable); C name class_141e15aa0__vf87
 * 140 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d21e5b sub_14038f5c0
 *   0x140d21e9e (indirect)
 *   0x140d21ea8 ordinal_9 (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d84100 g_141d84100 stored
 *   0x141e14e00 g_141e14e00 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffca4 g_1424ffca4 read 2
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e15aa0 (slot 87, overrides class_141d89440::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf87()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf78 at 0x140c13f50, through class_141d89440::vf87
 * virtual caller (likely): class_141d89440::vf82 at 0x140c29b70, through class_141d89440::vf87
 * virtual caller (likely): class_141e15aa0::vf93 at 0x140d1bb35, through class_141e15aa0::vf87
 * virtual caller (likely): class_141e15aa0::vf78 at 0x140d215a1, through class_141e15aa0::vf87
 * virtual caller (likely): class_141e15aa0::vf82 at 0x140d32d1a, through class_141e15aa0::vf87
 */
struct class_141e14e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x18_64, f0x20_32 */

// 0x140d21e50 class_141e15aa0__vf87 (140 bytes)
// likely: the result (heuristic)
struct class_141e14e00 *class_141e15aa0__vf87(void)
{
    struct class_141e14e00 *v1;
    void *v2;

    v1 = (struct class_141e14e00 *)sub_14038f5c0(40) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141d84100;
    *(uint128_u *)&v1->f0x8_16 = 0;
    v1->f0x8_16 = 2;
    v2 = *(ptr_u *)&g_14250ade0;
    if (v2 != NULL) {
        VCALL(v2, 15)(v2, *(uint64_u *)&g_1422b1420, (void *)v1 + 8) /* likely */;
        v1->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(*(uint16_u *)&g_1424ffca4) /* likely */;
    }
    v1->vt = (void *)&g_141e14e00;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    return v1;
}
