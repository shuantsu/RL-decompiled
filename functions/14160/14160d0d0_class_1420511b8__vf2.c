/* class_1420511b8::vf2 @ 0x14160d0d0
 * name: class_1420511b8::vf2 (vtable); C name class_1420511b8__vf2
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d0eb (indirect)
 *   0x14160d0f6 class_1420561b0::class_1420561b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420511b8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420511b8 vtable_1420511b8 [code]
 * interface:
 *   signature: i64@rax class_1420511b8__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h */

// 0x14160d0d0 class_1420511b8__vf2 (71 bytes)
// likely: the result (heuristic)
void *class_1420511b8__vf2(uint64_t a1, void *a2)
{
    void *v1;
    struct class_1420561b0 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420561b0 *)VCALL(v1, 10)(v1, 272, 0) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_1420561b0__ctor(v2);
    return a2;
}
