/* class_141c20438::vf251 @ 0x14082a810
 * name: class_141c20438::vf251 (vtable); C name class_141c20438__vf251
 * 95 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a828 sub_14080cf10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 251, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 251 of 0x141c20438 vtable_141c20438 [code]
 *   slot 251 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 251 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 251 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 251 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 251 of 0x141eda310 vtable_141eda310 [code]
 *   slot 251 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 251 of 0x141edb440 vtable_141edb440 [code]
 *   slot 251 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 251 of 0x141edc570 vtable_141edc570 [code]
 *   slot 251 of 0x141edce08 vtable_141edce08 [code]
 *   slot 251 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c20438__vf251(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf260 at 0x14081fadd, through class_141c20438::vf251
 * virtual caller (likely): class_141c20438::vf260 at 0x14081fbd8, through class_141c20438::vf251
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_32, f0x2f8_32, f0x37c_32, f0x380_32, f0x384_32 */

// 0x14082a810 class_141c20438__vf251 (95 bytes)
// likely: the result (heuristic)
float class_141c20438__vf251(struct class_141c20438 *this)
{
    float v1;
    uint8_t v2;

    if ((uint32_t)sub_14080cf10(this, 0) != 0) {
        v1 = 1.0f;
    } else {
        v1 = as_f32(this->f0x2f8_32);
    }
    v2 = this->f0x2c8_32;
    if ((v2 & 0x10) == 0) {
        if ((v2 & 4) != 0) {
            v1 = v1 * this->f0x37c_f32;
        }
    } else {
        v1 = v1 * this->f0x384_f32;
    }
    return v1 * this->f0x380_f32;
}
