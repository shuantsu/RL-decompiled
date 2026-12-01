/* class_141f1fd50::vf10 @ 0x141063070
 * name: class_141f1fd50::vf10 (vtable); C name class_141f1fd50__vf10
 * 115 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410630d9 sub_1410630f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1fd50 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1fd50 vtable_141f1fd50 [code]
 * interface:
 *   signature: void class_141f1fd50__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085058, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085186, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x50_32, f0x54_8 */

// 0x141063070 class_141f1fd50__vf10 (115 bytes)
// likely: that there is no result (heuristic)
void class_141f1fd50__vf10(struct class_141f1fd50 *this, void *a2)
{
    uint64_t r8; // = r8 at entry
    float v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = this->f0x50_f32 - this->f0x4c_f32;
    if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 0.0f;
    } else {
        v3 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v3;
        v4 = v_sitof32to64x2(v3 >> 33);
        v2 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v4, as_u64(as_f64((uint64_t)v4) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1)))), 0, 64)));
    }
    sub_1410630f0(this, a2, r8, this->f0x54_8, v2 + this->f0x4c_f32 + this->f0x48_f32) /* likely */;
    return;
}
