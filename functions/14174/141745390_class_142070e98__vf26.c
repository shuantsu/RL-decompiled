/* class_142070e98::vf26 @ 0x141745390
 * name: class_142070e98::vf26 (vtable); C name class_142070e98__vf26
 * 80 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417453a5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142070dd0 g_142070dd0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070e98 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf26()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_32 */

// 0x141745390 class_142070e98__vf26 (80 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf26(void)
{
    void *v1;
    struct class_142070dd0 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142070dd0 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v2->f0x18_64 = 0xffffffffffffffff;
    v2->vt = (void *)&g_142070dd0;
    v2->f0x20_64 = 0xffffffffffffffff;
    v2->f0x28_64 = 0;
    v2->f0x30_32 = 0;
    return;
}
