/* class_141bd6178::vf12 @ 0x1404fcb30
 * name: class_141bd6178::vf12 (vtable); C name class_141bd6178__vf12
 * 291 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fcb6d sub_14083cee0
 *   0x1404fcb91 sub_14083cee0
 *   0x1404fcbad sub_14083cee0
 *   0x1404fcbc6 (indirect)
 *   0x1404fcbde sub_1404f7240
 *   0x1404fcbeb sub_1417096b8
 *   0x1404fcc0b (indirect)
 *   0x1404fcc23 sub_1404f7240
 *   0x1404fcc30 sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 * class: class_141bd6178 (slot 12, overrides sub_1403aa140; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 12 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 12 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 12 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_1404f7240_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fcb30 class_141bd6178__vf12 (291 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf12(struct class_141bd6178 *this)
{
    void *v1, *v2, *v3, *v4, *v6;
    struct s_1404f7240_0 *v5;
    struct s_1404f7240_0 *v7;

    if (*(uint32_u *)&g_1423b8e1c == 0 && !((this->f0x10_32 >> 9) & 1)) {
        v1 = (void *)this->f0x2d0_64;
        sub_14083cee0(v1 == NULL ? 0 : (uint64_t)v1 + 240, 0);
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v2 = (void *)this->f0x2d8_64;
            sub_14083cee0(v2 == NULL ? 0 : (uint64_t)v2 + 240, 0);
            v3 = (void *)this->f0x2e0_64;
            sub_14083cee0(v3 == NULL ? 0 : (uint64_t)v3 + 240, 0);
        }
    }
    v4 = (void *)this->f0x2c0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
        this->f0x2c0_64 = 0;
    }
    v5 = (struct s_1404f7240_0 *)this->f0x2b0_64;
    if (v5 != NULL) {
        sub_1404f7240(v5);
        sub_14038f780();
        this->f0x2b0_64 = 0;
    }
    v6 = (void *)this->f0x2c8_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
        this->f0x2c8_64 = 0;
    }
    v7 = (struct s_1404f7240_0 *)this->f0x2b8_64;
    if (v7 != NULL) {
        sub_1404f7240(v7);
        sub_14038f780();
        this->f0x2b8_64 = 0;
    }
    sub_1403aa140(this); return;
}
