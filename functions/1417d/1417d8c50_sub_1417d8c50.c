/* sub_1417d8c50 @ 0x1417d8c50
 * 472 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d8c64 _fpclass (import)
 *   0x1417d8ca8 _fpclass (import)
 *   0x1417d8ce9 _fpclass (import)
 *   0x1417d8d2a _fpclass (import)
 *   0x1417d8d52 _fpclass (import)
 *   0x1417d8d93 _fpclass (import)
 *   0x1417d8db7 sub_1417da870
 *   0x1417d8dda (indirect)
 *   0x1417d8dfb (indirect)
 *   0x1417d8e15 sub_1406f8260
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a300 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1417d8c50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a300; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x8c_32, f0xa0_64, f0xc0_64, f0xe0_32, f0xe8_32, f0xec_32, f0xf0_32 */

// 0x1417d8c50 sub_1417d8c50 (472 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8c50(struct class_14207a300 *this)
{
    uint32_t v1;

    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x88_32)) /* likely */ & 0x207) != 0) {
        return 1;
    }
    if (0.0f >= this->f0x88_f32) {
        return 2;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x8c_32)) /* likely */ & 0x207) != 0) {
        return 3;
    }
    if (0.0f > this->f0x8c_f32) {
        return 4;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0xe0_32)) /* likely */ & 0x207) != 0) {
        return 5;
    }
    if (0.0f >= this->f0xe0_f32) {
        return 6;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0xe8_32)) /* likely */ & 0x207) != 0) {
        return 7;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0xec_32)) /* likely */ & 0x207) != 0) {
        return 8;
    }
    if (0.0f > this->f0xec_f32) {
        return 9;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0xf0_32)) /* likely */ & 0x207) != 0) {
        return 10;
    }
    if ((uint8_t)sub_1417da870((void *)this + 144) == 0) {
        return 11;
    }
    if ((uint8_t)VCALL(&this->f0xa0_64, 2)((void *)this + 160) /* likely */ == 0) {
        return 12;
    }
    if ((uint8_t)VCALL(&this->f0xc0_64, 2)((void *)this + 192) /* likely */ != 0) {
        v1 = (uint32_t)sub_1406f8260(this) * 14;
        return v1;
    }
    return 13;
}
