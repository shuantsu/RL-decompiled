/* sub_141434150 @ 0x141434150
 * 139 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141434193 sub_141431bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141434150(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i16 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x70_64, f0x78_64, f0x88_64 */

// 0x141434150 sub_141434150 (139 bytes)
// likely: the result (heuristic)
int32_t sub_141434150(struct class_1420149d8 *this, float a2, float a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_18[8];
    uint8_t local_10[4];

    v1 = a5;
    v2 = this->f0x70_64 >> 4;
    *(float_u *)local_18 = a2;
    *(float_u *)&local_18[4] = a3;
    *(uint16_u *)local_10 = a4;
    *(uint16_u *)&local_10[2] = v1;
    if (v2 >= this->f0x78_64) {
        sub_141431bf0((void *)this + 104, v2);
    }
    v3 = *(uint32_u *)local_10;
    v4 = *(uint64_u *)(this->f0x88_64 + (v2 << 3)) + (uint64_t)(this->f0x70_32 & 0xf) * 12;
    *(uint64_u *)v4 = *(uint64_u *)local_18;
    *(uint32_u *)(v4 + 8) = v3;
    this->f0x70_64 = this->f0x70_64 + 1;
    return this->f0x70_32 - 1;
}
