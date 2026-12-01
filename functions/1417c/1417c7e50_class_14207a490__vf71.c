/* class_14207a490::vf71 @ 0x1417c7e50
 * name: class_14207a490::vf71 (vtable); C name class_14207a490__vf71
 * 132 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7e6f (indirect)
 *   0x1417c7e90 sub_141815860
 *   0x1417c7e9e sub_141815880
 *   0x1417c7eb5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 71, introduced)
 * vtable slots:
 *   slot 71 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf71(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x488_64, f0x7d2_8 */

// 0x1417c7e50 class_14207a490__vf71 (132 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf71(struct class_14207a490 *this)
{
    void *v1, *v4;
    bool v2;
    uint64_t v3, v5;

    v1 = (void *)this->f0x488_64;
    v2 = v1 == NULL;
    if (v2) {
        return 0;
    }
    v3 = VCALL(v1, 33)(v1) /* likely */;
    this->f0x488_64 = v3;
    if (v3 == 0) {
        v4 = (void *)this + 168;
        if (this->f0x7d2_8 == (uint8_t)v3) {
            v5 = sub_141815880(v4);
        } else {
            v5 = sub_141815860(v4);
            this->f0x7d2_8 = 0;
        }
        this->f0x488_64 = v5;
    }
    if (!v2) {
        return VCALL(v1, 13)(v1) /* likely */ - 24;
    }
    return 0;
}
