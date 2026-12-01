/* class_141eef610::vf3 @ 0x140f3f320
 * name: class_141eef610::vf3 (vtable); C name class_141eef610__vf3
 * 148 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f340 sub_140f2af60
 *   0x140f3f398 sub_140348a30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * class: class_141eef610 (slot 3, overrides sub_1402db5c0) [likely]
 * vtable slots:
 *   slot 3 of 0x141eef610 vtable_141eef610 [code]
 * interface:
 *   signature: void class_141eef610__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eef610; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

// 0x140f3f320 class_141eef610__vf3 (148 bytes)
// likely: that there is no result (heuristic)
void class_141eef610__vf3(struct class_141eef610 *this, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;

    sub_140f2af60(this, a3);
    if (a3 != 1) {
        sub_140348a30(*(uint64_u *)this->f0x90_64, this->f0x98_32, a2, 0, a3);
        this->f0x98_32 = this->f0x98_32 + a3;
    } else {
        if ((*(uint8_t *)a2 & (uint8_t)a3) != 0) {
            v1 = this->f0x98_32;
            v2 = *(uint64_u *)this->f0x90_64 + ((int64_t)v1 >> 3);
            *(uint8_t *)v2 = *(uint8_t *)v2 | *(uint8_t *)(g_1422b1b00 + ((uint32_t)v1 & 7));
        }
        this->f0x98_32 = this->f0x98_32 + 1;
    }
    return;
}
