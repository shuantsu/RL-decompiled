/* class_142046968::vf0 @ 0x1415ecb80
 * name: class_142046968::vf0 (vtable); C name class_142046968__vf0
 * 688 bytes, 54 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ecb98 sub_141637630
 *   0x1415ecbbb sub_141637f00
 *   0x1415ecbde sub_141637f00
 *   0x1415ecc03 sub_141637f00
 *   0x1415ecc28 sub_141637f00
 *   0x1415ecc4d sub_141637f00
 *   0x1415ecc72 sub_141637f00
 *   0x1415ecc97 sub_141637f00
 *   0x1415eccbc sub_141637f00
 *   0x1415ecce1 sub_141637f00
 *   0x1415ecd06 sub_141637f00
 *   0x1415ecd2b sub_141637f00
 *   0x1415ecd50 sub_141637f00
 *   0x1415ecd75 sub_141637f00
 *   0x1415ecd9a sub_141637f00
 *   0x1415ecdaf (indirect)
 *   0x1415ecdd1 sub_141637f00
 *   0x1415ecdf6 sub_141637f00
 *   0x1415ece1b sub_141637f00
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142046968 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142046968 vtable_142046968 [code]
 * interface:
 *   signature: void class_142046968__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046968; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x60_32, f0x80_32, f0xa0_32, f0xc0_32, f0xe0_32, f0x100_32, f0x120_32, f0x140_32, f0x160_32, f0x180_32, f0x1a0_32, f0x1c0_32, f0x1e0_32, f0x200_64, f0x208_32, … (18 in all) */

// 0x1415ecb80 class_142046968__vf0 (688 bytes)
// likely: that there is no result (heuristic)
void class_142046968__vf0(struct class_142046968 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    v1 = this->f0x40_32;
    if ((uint8_t)(v1 & 0x1f) >= 11 && ((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 64, a3);
    }
    v2 = this->f0x60_32;
    if ((uint8_t)(v2 & 0x1f) >= 11 && ((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 96, a3);
    }
    v3 = this->f0x80_32;
    if ((uint8_t)(v3 & 0x1f) >= 11 && ((uint8_t)(v3 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 128, a3);
    }
    v4 = this->f0xa0_32;
    if ((uint8_t)(v4 & 0x1f) >= 11 && ((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 160, a3);
    }
    v5 = this->f0xc0_32;
    if ((uint8_t)(v5 & 0x1f) >= 11 && ((uint8_t)(v5 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 192, a3);
    }
    v6 = this->f0xe0_32;
    if ((uint8_t)(v6 & 0x1f) >= 11 && ((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 224, a3);
    }
    v7 = this->f0x100_32;
    if ((uint8_t)(v7 & 0x1f) >= 11 && ((uint8_t)(v7 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 256, a3);
    }
    v8 = this->f0x120_32;
    if ((uint8_t)(v8 & 0x1f) >= 11 && ((uint8_t)(v8 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 288, a3);
    }
    v9 = this->f0x140_32;
    if ((uint8_t)(v9 & 0x1f) >= 11 && ((uint8_t)(v9 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 320, a3);
    }
    v10 = this->f0x160_32;
    if ((uint8_t)(v10 & 0x1f) >= 11 && ((uint8_t)(v10 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 352, a3);
    }
    v11 = this->f0x180_32;
    if ((uint8_t)(v11 & 0x1f) >= 11 && ((uint8_t)(v11 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 384, a3);
    }
    v12 = this->f0x1a0_32;
    if ((uint8_t)(v12 & 0x1f) >= 11 && ((uint8_t)(v12 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 416, a3);
    }
    v13 = this->f0x1c0_32;
    if ((uint8_t)(v13 & 0x1f) >= 11 && ((uint8_t)(v13 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 448, a3);
    }
    v14 = this->f0x1e0_32;
    if ((uint8_t)(v14 & 0x1f) >= 11 && ((uint8_t)(v14 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 480, a3);
    }
    if (this->f0x200_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 512) /* likely */;
    }
    v15 = this->f0x208_32;
    if ((uint8_t)(v15 & 0x1f) >= 11 && ((uint8_t)(v15 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 520, a3);
    }
    v16 = this->f0x228_32;
    if ((uint8_t)(v16 & 0x1f) >= 11 && ((uint8_t)(v16 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 552, a3);
    }
    v17 = this->f0x248_32;
    if ((uint8_t)(v17 & 0x1f) >= 11 && ((uint8_t)(v17 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 584, a3);
    }
    return;
}
