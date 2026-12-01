/* class_141d8c758::vf8 @ 0x140c19520
 * name: class_141d8c758::vf8 (vtable); C name class_141d8c758__vf8
 * 185 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1953c (indirect)
 *   0x140c19546 sub_140c17ef0
 *   0x140c19557 (indirect)
 *   0x140c19572 sub_140c17ef0
 *   0x140c19584 (indirect)
 *   0x140c19598 (indirect)
 *   0x140c195af (indirect)
 *   0x140c195b9 Sleep (import)
 *   0x140c195c4 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c758 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141d8c758 vtable_141d8c758 [code]
 * interface:
 *   signature: void class_141d8c758__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c758; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_64, f0x40_64 */

// 0x140c19520 class_141d8c758__vf8 (185 bytes)
// likely: that there is no result (heuristic)
void class_141d8c758__vf8(struct class_141d8c758 *this, uint32_t a2)
{
    void *v1, *v2, *v3;

    if (a2 != 0) {
        v1 = (void *)this->f0x40_64;
        if (v1 == NULL) {
            if (this->f0x30_32 != 0) {
                sub_140c17ef0(this);
            }
        } else if ((uint32_t)VCALL(v1, 4)(v1, this) /* likely */ != 0) {
            sub_140c17ef0(this);
            v2 = (void *)this->f0x38_64;
            if (v2 == NULL) {
                this->f0x40_64 = 0;
                return;
            }
            VCALL(v2, 2)(v2) /* likely */;
            this->f0x40_64 = 0;
            return;
        }
    }
    if (this->f0x40_64 == 0) {
        return;
    }
    this->vt->vf10(this) /* likely */;
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 5)(v3, 0xffffffff) /* likely */;
        this->f0x40_64 = 0;
        return;
    }
    if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
        this->f0x40_64 = 0;
        return;
    }
    for (;;) {
        Sleep(0.0) /* likely */;
        if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
            this->f0x40_64 = 0;
            return;
        }
    }
}
