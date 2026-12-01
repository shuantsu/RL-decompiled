/* sub_140602550 @ 0x140602550
 * 68 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602578 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 92, class_141c34d00 slot 92, class_141c38920 slot 92, class_141c38d28 slot 92, class_141c3a150 slot 92
 * vtable slots:
 *   slot 92 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 92 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 92 of 0x141c38920 vtable_141c38920 [code]
 *   slot 92 of 0x141c38d28 vtable_141c38d28 [code]
 *   slot 92 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: void sub_140602550(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x138_32 */

// 0x140602550 sub_140602550 (68 bytes)
// likely: that there is no result (heuristic)
void sub_140602550(struct class_141c344f0 *a1)
{
    int32_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x138_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            a1->vt->vf127(a1, v2) /* likely */;
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < v1);
    }
    return;
}
