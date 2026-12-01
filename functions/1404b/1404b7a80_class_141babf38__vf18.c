/* class_141babf38::vf18 @ 0x1404b7a80
 * name: class_141babf38::vf18 (vtable); C name class_141babf38__vf18
 * 87 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b7a89 class_141bab1c8::vf18
 *   0x1404b7aaf (indirect)
 *   0x1404b7ac1 (indirect)
 * tail calls:
 *   sub_1404bf940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 * class: class_141babf38 (slot 18, overrides class_141bab1c8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141babf38 vtable_141babf38 [code]
 * interface:
 *   signature: void class_141babf38__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141babf38; /* likely: a class, its layout is in types.h */

// 0x1404b7a80 class_141babf38__vf18 (87 bytes)
// likely: that there is no result (heuristic)
void class_141babf38__vf18(struct class_141babf38 *this, void *a2)
{
    void *v1, *v2;

    class_141bab1c8__vf18((struct class_141bab1c8 *)this, a2);
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1724 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 9)(v1, 71) /* likely */;
    v2 = *(ptr_u *)&g_1423b8df0;
    VCALL(v2, 9)(v2, 16) /* likely */;
    sub_1404bf940(this); return;
}
