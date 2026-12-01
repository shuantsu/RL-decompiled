/* class_1420159c0::vf80 @ 0x14146eef0
 * name: class_1420159c0::vf80 (vtable); C name class_1420159c0__vf80
 * 140 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ef1f sub_1413d2340
 *   0x14146ef2b sub_1413d1b90
 *   0x14146ef50 class_1420159c0::vf104
 * tail calls:
 *   sub_1413d1a30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 80, overrides class_142010d80::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xfc_32 */

// 0x14146eef0 class_1420159c0__vf80 (140 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf80(struct class_1420159c0 *this, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    this->f0xb8_32 = this->f0xb8_32 & 0xfff0ffff;
    this->f0xfc_32 = this->f0xfc_32 | 0x4000;
    this->f0xb8_32 = this->f0xb8_32 | ((((uint32_t)a2 & 0xf) | 0x10) << 16);
    if ((uint8_t)sub_1413d2340(this) == 0) {
        sub_1413d1b90(this);
    }
    v1 = this->f0xb8_32;
    if (((uint8_t)(v1 >> 21) & 1) == 0 || ((uint8_t)(v1 >> 22) & 1) != 0) {
        v2 = 0;
    } else {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v3 = (uint32_t)class_1420159c0__vf104(this, v2);
    if (v3 == -1) {
        this->f0xb8_32 = this->f0xb8_32 | 0x400000;
    } else if (v3 == 1) {
        sub_1413d1a30(this); return;
    }
    return;
}
