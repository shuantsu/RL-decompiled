/* class_141cf9a78::vf12 @ 0x140992cd0
 * name: class_141cf9a78::vf12 (vtable); C name class_141cf9a78__vf12
 * 132 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992cec sub_14096d9f0
 *   0x140992d0f sub_1409b1790
 *   0x140992d1c (indirect)
 *   0x140992d2b sub_140969f50
 * tail calls:
 *   sub_1403aa140
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cf9a78 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141cf9a78 vtable_141cf9a78 [code]
 * interface:
 *   signature: void class_141cf9a78__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141cf9a78; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_32, f0x80_64, f0xd8_64 */

// 0x140992cd0 class_141cf9a78__vf12 (132 bytes)
// likely: that there is no result (heuristic)
void class_141cf9a78__vf12(struct class_141cf9a78 *this)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = this->f0x80_64;
    if (v1 == 0) {
        sub_1403aa140(this); return;
    }
    v2 = sub_14096d9f0(this->f0x74_32);
    if (v2 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v3, 10)(v3, v1) /* likely */;
            } else {
                sub_1409b1790(v1);
            }
            v4 = (void *)this->f0xd8_64;
            if (v4 != NULL) {
                sub_140969f50(v4);
            }
        }
    }
    this->f0x78_32 = this->f0x78_32 | 0x1000;
    this->f0x80_64 = 0;
    sub_1403aa140(this); return;
}
