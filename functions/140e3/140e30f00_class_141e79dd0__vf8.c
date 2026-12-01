/* class_141e79dd0::vf8 @ 0x140e30f00
 * name: class_141e79dd0::vf8 (vtable); C name class_141e79dd0__vf8
 * 185 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e30f1c (indirect)
 *   0x140e30f26 sub_140e2ee00
 *   0x140e30f37 (indirect)
 *   0x140e30f52 sub_140e2ee00
 *   0x140e30f64 (indirect)
 *   0x140e30f78 (indirect)
 *   0x140e30f8f (indirect)
 *   0x140e30f99 Sleep (import)
 *   0x140e30fa4 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e79dd0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e79dd0 vtable_141e79dd0 [code]
 * interface:
 *   signature: void class_141e79dd0__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79dd0; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64, f0x50_64 */

// 0x140e30f00 class_141e79dd0__vf8 (185 bytes)
// likely: that there is no result (heuristic)
void class_141e79dd0__vf8(struct class_141e79dd0 *this, uint32_t a2)
{
    void *v1, *v2, *v3;

    if (a2 != 0) {
        v1 = (void *)this->f0x50_64;
        if (v1 == NULL) {
            if (this->f0x40_32 != 0) {
                sub_140e2ee00(this);
            }
        } else if ((uint32_t)VCALL(v1, 4)(v1, this) /* likely */ != 0) {
            sub_140e2ee00(this);
            v2 = (void *)this->f0x48_64;
            if (v2 == NULL) {
                this->f0x50_64 = 0;
                return;
            }
            VCALL(v2, 2)(v2) /* likely */;
            this->f0x50_64 = 0;
            return;
        }
    }
    if (this->f0x50_64 == 0) {
        return;
    }
    this->vt->vf10(this) /* likely */;
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 5)(v3, 0xffffffff) /* likely */;
        this->f0x50_64 = 0;
        return;
    }
    if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
        this->f0x50_64 = 0;
        return;
    }
    for (;;) {
        Sleep(0.0) /* likely */;
        if ((uint32_t)this->vt->vf10(this) /* likely */ != 0) {
            this->f0x50_64 = 0;
            return;
        }
    }
}
