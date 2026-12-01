/* class_14202a230::vf0 @ 0x141566a00
 * name: class_14202a230::vf0 (vtable); C name class_14202a230__vf0
 * 122 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566a23 sub_141637630
 *   0x141566a55 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a230 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x14202a230 vtable_14202a230 [code]
 * interface:
 *   signature: void class_14202a230__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a230; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x141566a00 class_14202a230__vf0 (122 bytes)
// likely: that there is no result (heuristic)
void class_14202a230__vf0(struct class_14202a230 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    v1 = this->f0xd0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(this->f0xc8_64 + (v2 << 3));
        if (*(uint64_u *)v3 != 0) {
            ((fn_t)a3)(a2, v3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
