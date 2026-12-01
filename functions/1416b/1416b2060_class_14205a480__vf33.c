/* class_14205a480::vf33 @ 0x1416b2060
 * name: class_14205a480::vf33 (vtable); C name class_14205a480__vf33
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2082 sub_141374040
 *   0x1416b2097 sub_141374040
 *   0x1416b20ac sub_141374040
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffec98 "Unknown"
 *   0x14205a794 "Vista"
 *   0x14205a79c "XP"
 * class: class_14205a480 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i64@rax class_14205a480__vf33(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0xbc_32 */

// 0x1416b2060 class_14205a480__vf33 (90 bytes)
// likely: the result (heuristic)
void *class_14205a480__vf33(struct class_14205a480 *this, void *a2)
{
    uint32_t v1;

    v1 = this->f0xbc_32;
    if (v1 == 0) {
        sub_141374040(a2, "XP");
        return a2;
    }
    if (v1 == 1) {
        sub_141374040(a2, "Vista");
        return a2;
    }
    sub_141374040(a2, "Unknown");
    return a2;
}
