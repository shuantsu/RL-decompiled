/* class_14207a490::vf153 @ 0x1417cb1d0
 * name: class_14207a490::vf153 (vtable); C name class_14207a490__vf153
 * 168 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cb1fc (indirect)
 *   0x1417cb22b (indirect)
 *   0x1417cb239 (indirect)
 *   0x1417cb250 (indirect)
 *   0x1417cb25e __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 153, introduced)
 * vtable slots:
 *   slot 153 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf153(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417cb1d0 class_14207a490__vf153 (168 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf153(struct class_14207a490 *this, uint64_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint32_t local_68;
    uint64_t local_58;

    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            v2 = (void *)(uint64_t)this->vt;
            local_68 = 59;
            local_58 = a2;
            ((struct class_14207a490_vtbl *)v2)->vf172(this, &local_68, v1) /* likely */;
            v3 = v1 + 1;
            if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    v4 = (void *)this->f0x628_64;
    VCALL(v4, 113)(v4, a2) /* likely */;
    return;
}
