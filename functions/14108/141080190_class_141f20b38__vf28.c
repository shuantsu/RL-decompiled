/* class_141f20b38::vf28 @ 0x141080190
 * name: class_141f20b38::vf28 (vtable); C name class_141f20b38__vf28
 * 173 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410801a7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 7 loads from read-only memory folded
 * class: class_141f20b38 (slot 28, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 28 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: f32@xmm0 class_141f20b38__vf28(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct class_141f1d9b0; /* likely: a class, its layout is in types.h */

// 0x141080190 class_141f20b38__vf28 (173 bytes)
// likely: the result (heuristic)
__regs_t class_141f20b38__vf28(struct class_141f20b38 *this)
{
    uint64_t rax; // = rax at entry
    void *v1;
    float v2, v3, v4;

    v1 = (void *)this->f0x100_64;
    if (v1 == NULL) {
        return __regs(/*rax*/ rax, /*xmm0*/ 0);
    }
    v2 = as_f32((uint32_t)VCALL(v1, 8)(v1) /* likely */) + 1e-38f;
    v3 = as_f32((as_u32(v2) & 0x7fffff) + 0x3f800000);
    v4 = v3 + 1.0f;
    return __regs(/*rax*/ as_u32(v2) >> 23, /*xmm0*/ (uint128_t)as_u32(((v3 * v3 * v3 - 1.0f) * 1.1581186f / (v4 * v4 * v4) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v2) >> 23) - 127.0f) * 0.30103f) * 20.0f));
}
