/* class_141bd6178::vf102 @ 0x1404face0
 * name: class_141bd6178::vf102 (vtable); C name class_141bd6178__vf102
 * 155 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404facfa (indirect)
 *   0x1404fad1b sub_1404ede20
 *   0x1404fad38 sub_1404fa230
 *   0x1404fad56 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2ec0 u"Material usage changed"
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141bd6178 (slot 102, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 102 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 102 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 102 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 102 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf102(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h */

struct s_1404ede20_0; /* likely: accessed elsewhere (types.h) */

// 0x1404face0 class_141bd6178__vf102 (155 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf102(struct class_141bd6178 *this, uint32_t a2, uint32_t a3)
{
    struct s_1404ede20_0 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1404ede20_0 *)this->vt->vf95(this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    shadow_0 = 0;
    sub_1404ede20(v1, &shadow_0, a2, a3);
    if (shadow_0 != 0) {
        sub_1404fa230(this, *(uint32_u *)&g_1422c2a40, 0, 0);
        this->vt->vf58(this, 1, u"Material usage changed") /* likely */;
    }
    return;
}
