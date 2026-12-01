/* class_141b5ef50::vf3 @ 0x1403435c0
 * name: class_141b5ef50::vf3 (vtable); C name class_141b5ef50__vf3
 * 189 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403435e7 memset (import)
 *   0x14034364b sub_140348a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * class: class_141b5ef50 (slot 3, overrides sub_1402db5c0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 3 of 0x141d66308 vtable_141d66308 [code]
 *   slot 3 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: void class_141b5ef50__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ef50; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_32, f0xa4_32 */

// 0x1403435c0 class_141b5ef50__vf3 (189 bytes)
// likely: that there is no result (heuristic)
void class_141b5ef50__vf3(struct class_141b5ef50 *this, void *a2, uint64_t a3)
{
    int32_t v1;
    void *v2;

    memset(a2, 0, (int64_t)((int32_t)(a3 + 7) >> 3)) /* likely */;
    v1 = this->f0xa4_32;
    if ((int32_t)(v1 + (uint32_t)a3) > (int32_t)this->f0xa0_32) {
        this->f0x3c_32 = 1;
        return;
    }
    v2 = (void *)this->f0x90_64;
    if ((uint32_t)a3 != 1) {
        sub_140348a30(a2, 0, v2, (uint32_t)v1, (uint32_t)a3);
        this->f0xa4_32 = this->f0xa4_32 + (uint32_t)a3;
        return;
    }
    if ((*(uint8_t *)(g_1422b1b00 + ((uint32_t)v1 & 7)) & *(uint8_t *)(v2 + ((int64_t)v1 >> 3))) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)a3;
    }
    this->f0xa4_32 = this->f0xa4_32 + 1;
    return;
}
