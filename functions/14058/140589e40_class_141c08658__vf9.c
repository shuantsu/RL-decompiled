/* class_141c08658::vf9 @ 0x140589e40
 * name: class_141c08658::vf9 (vtable); C name class_141c08658__vf9
 * 162 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140589e49 sub_1403a7810
 *   0x140589e56 (indirect)
 *   0x140589e6c sub_14054ace0
 *   0x140589e7c sub_14054aae0
 *   0x140589e97 (indirect)
 *   0x140589eb9 sub_14038f5c0
 * tail calls:
 *   sub_14054aae0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08658 (slot 9, overrides class_141c07340::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: void class_141c08658__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x118_64, f0x168_64, f0x1d0_64 */

// 0x140589e40 class_141c08658__vf9 (162 bytes)
// likely: that there is no result (heuristic)
void class_141c08658__vf9(struct class_141c08658 *this)
{
    void *v1, *v2, *v3;

    sub_1403a7810(this);
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 0) {
        v1 = (void *)this->f0x118_64;
        if (v1 != NULL) {
            sub_14054ace0(v1);
            sub_14054aae0(this->f0x118_64 + 96);
            this->f0x60_32 = this->f0x60_32 | 0x10000;
        }
    }
    v2 = (void *)this->f0x168_64;
    if (v2 != NULL) {
        VCALL(v2, 85)(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    v3 = (void *)this->f0x1d0_64;
    if (v3 == NULL) {
        v3 = (void *)sub_14038f5c0(4) /* likely */;
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0;
        }
        this->f0x1d0_64 = (uint64_t)v3;
    }
    sub_14054aae0(v3); return;
}
