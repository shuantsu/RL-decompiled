/* class_1420125d0::vf25 @ 0x1413f76f0
 * name: class_1420125d0::vf25 (vtable); C name class_1420125d0__vf25
 * 128 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7712 (indirect)
 *   0x1413f7725 class_1420127d0::class_1420127d0 (3)
 *   0x1413f7741 (indirect)
 *   0x1413f7761 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i64@rax class_1420125d0__vf25(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3f0_8 */

// 0x1413f76f0 class_1420125d0__vf25 (128 bytes)
// likely: the result (heuristic)
struct class_1420127d0 *class_1420125d0__vf25(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct class_1420127d0 *v2;
    struct class_1420127d0 *v3;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420127d0 *)VCALL(v1, 10)(v1, 1016, 0) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct class_1420127d0 *)class_1420127d0__ctor_3(v2, 0, a2, a3);
    if (v3 == NULL) {
        return NULL;
    }
    if ((v3->f0x3f0_8 & 4) != 0) {
        if ((uint8_t)v3->vt->vf10(v3) /* likely */ == 0) {
            return (struct class_1420127d0 *)v3;
        }
    }
    v3->vt->vf0(v3, 1) /* likely */;
    return NULL;
}
