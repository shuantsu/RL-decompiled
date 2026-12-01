/* class_141c4f4e8::vf8 @ 0x140635510
 * name: class_141c4f4e8::vf8 (vtable); C name class_141c4f4e8__vf8
 * 214 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063552f (indirect)
 *   0x140635539 sub_140634060
 *   0x140635551 (indirect)
 *   0x140635572 sub_140634060
 *   0x140635587 (indirect)
 *   0x14063559e (indirect)
 *   0x1406355b8 (indirect)
 *   0x1406355c3 Sleep (import)
 *   0x1406355ce (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4f4e8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 * interface:
 *   signature: void class_141c4f4e8__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_64, f0xb8_64 */

// 0x140635510 class_141c4f4e8__vf8 (214 bytes)
// likely: that there is no result (heuristic)
void class_141c4f4e8__vf8(struct class_141c4f4e8 *this, uint32_t a2)
{
    void *v1, *v2, *v3;

    if (a2 != 0) {
        v1 = (void *)this->f0xb8_64;
        if (v1 == NULL) {
            if (this->f0xa8_32 != 0) {
                sub_140634060(this);
            }
        } else if ((uint32_t)VCALL(v1, 4)(v1, this) /* likely */ != 0) {
            sub_140634060(this);
            v2 = (void *)this->f0xb0_64;
            if (v2 == NULL) {
                this->f0xb8_64 = 0;
                return;
            }
            VCALL(v2, 2)(v2) /* likely */;
            this->f0xb8_64 = 0;
            return;
        }
    }
    if (this->f0xb8_64 == 0) {
        return;
    }
    this->vt->vf10(this) /* likely */;
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        VCALL(v3, 5)(v3, 0xffffffff) /* likely */;
        this->f0xb8_64 = 0;
        return;
    }
    if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
        this->f0xb8_64 = 0;
        return;
    }
    for (;;) {
        Sleep(0.0) /* likely */;
        if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
            this->f0xb8_64 = 0;
            return;
        }
    }
}
