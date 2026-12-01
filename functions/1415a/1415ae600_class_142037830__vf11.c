/* class_142037830::vf11 @ 0x1415ae600
 * name: class_142037830::vf11 (vtable); C name class_142037830__vf11
 * 351 bytes, 24 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae614 class_142036b00::vf11
 *   0x1415ae647 sub_1415b6730
 *   0x1415ae655 sub_1413c5580
 *   0x1415ae679 sub_141650600
 *   0x1415ae680 sub_141650390
 *   0x1415ae69b sub_1416257c0
 *   0x1415ae6d0 sub_1416257c0
 *   0x1415ae6fb sub_1416253e0
 *   0x1415ae70f sub_1416253e0
 *   0x1415ae723 sub_1416253e0
 *   0x1415ae737 sub_1416253e0
 *   0x1415ae750 sub_1416253e0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142037830 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x142037830 vtable_142037830 [code]
 * interface:
 *   signature: void class_142037830__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ae600_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1415ae600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae600_2) == 120, "");

struct class_142037830; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x61_8, f0x62_8, f0x63_8, f0x64_8, f0x68_64, f0x70_64, f0x8c_8 */

struct s_1415ae600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae600_32) == 28, "");

// 0x1415ae600 class_142037830__vf11 (351 bytes)
// likely: that there is no result (heuristic)
void class_142037830__vf11(struct class_142037830 *this, uint32_t a2, struct s_1415ae600_2 *a3)
{
    struct s_1415ae600_32 *v1;
    uint32_t v2, v3;
    double v4, v5;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        v1 = (struct s_1415ae600_32 *)a3->f0x70_64;
        local_38 = 0;
        local_30 = 0;
        shadow_3 = (uint64_t)v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        sub_1415b6730(this, &local_38, &shadow_3);
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1);
        }
        v3 = local_38;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
    }
    if (a2 >= 5) {
        sub_1416257c0((void *)a3 + 128, shadow_1, &shadow_3);
        v4 = as_f64(shadow_3) * 20.0;
        this->f0x8c_8 = 1;
        this->f0x68_f64 = v4;
    }
    if (a2 >= 6) {
        sub_1416257c0((void *)a3 + 160, shadow_1, &shadow_3);
        v5 = as_f64(shadow_3) * 20.0;
        this->f0x8c_8 = 1;
        this->f0x70_f64 = v5;
    }
    if (a2 >= 7) {
        this->f0x61_8 = (uint8_t)sub_1416253e0((void *)a3 + 192);
    }
    if (a2 >= 8) {
        this->f0x60_8 = (uint8_t)sub_1416253e0((void *)a3 + 224);
    }
    if (a2 >= 9) {
        this->f0x62_8 = (uint8_t)sub_1416253e0((void *)a3 + 256);
    }
    if (a2 >= 10) {
        this->f0x63_8 = (uint8_t)sub_1416253e0((void *)a3 + 288);
    }
    if (a2 >= 11) {
        this->f0x64_8 = (uint8_t)sub_1416253e0((void *)a3 + 320);
    }
    return;
}
