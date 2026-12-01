/* class_141d6a538::vf94 @ 0x140bbdd40
 * name: class_141d6a538::vf94 (vtable); C name class_141d6a538__vf94
 * 74 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbdd51 class_141b7eaa0::vf94
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d6a538 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141d6a538 vtable_141d6a538 [code]
 * interface:
 *   signature: i32@rax class_141d6a538__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x270_32 */

// 0x140bbdd40 class_141d6a538__vf94 (74 bytes)
// likely: the result (heuristic)
int32_t class_141d6a538__vf94(struct class_141d6a538 *this, uint128_t a2, uint64_t a3)
{
    uint64_t v1;
    float v2, v3;

    v1 = class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    v2 = as_f32((uint32_t)a2) + this->f0x270_f32;
    v3 = this->f0x26c_f32;
    this->f0x270_f32 = v2;
    if (v2 > v3) {
        this->f0x270_f32 = v2 - v3;
    }
    return v1;
}
