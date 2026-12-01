/* class_14207a490::vf144 @ 0x1417cac10
 * name: class_14207a490::vf144 (vtable); C name class_14207a490__vf144
 * 156 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cac41 (indirect)
 *   0x1417cac4d (indirect)
 *   0x1417cac76 (indirect)
 *   0x1417cac84 (indirect)
 *   0x1417cac96 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 144, introduced)
 * vtable slots:
 *   slot 144 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64, f0x808_32 */

// 0x1417cac10 class_14207a490__vf144 (156 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf144(struct class_14207a490 *this)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint32_t local_68;

    this->f0x808_32 = 0;
    v1 = (void *)this->f0x628_64;
    VCALL(v1, 129)(v1) /* likely */;
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)(uint64_t)this->vt;
            local_68 = 54;
            ((struct class_14207a490_vtbl *)v3)->vf172(this, &local_68, v2) /* likely */;
            v4 = v2 + 1;
            if (v4 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v2 = v4;
            } else {
                break;
            }
        }
    }
    return;
}
