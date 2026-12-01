/* class_14207a490::vf31 @ 0x1417c6440
 * name: class_14207a490::vf31 (vtable); C name class_14207a490__vf31
 * 157 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c646b sub_1417d9c60
 *   0x1417c647b (indirect)
 *   0x1417c649f (indirect)
 *   0x1417c64ae (indirect)
 *   0x1417c64c3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf31(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1417c6440 class_14207a490__vf31 (157 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf31(struct class_14207a490 *this)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint32_t local_68;
    uint32_t local_58;

    v1 = (uint32_t)(sub_1417d9c60((void *)this + 1512) + 1);
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)(uint64_t)this->vt;
            local_68 = 16;
            local_58 = v1;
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
