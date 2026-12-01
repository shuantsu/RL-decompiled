/* class_142012d88::vf6 @ 0x1413ffcd0
 * name: class_142012d88::vf6 (vtable); C name class_142012d88__vf6
 * 80 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ffcef sub_1413ffab0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142012d88 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142012d88 vtable_142012d88 [code]
 * interface:
 *   signature: v128@xmm0 class_142012d88__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xa4_32 */

// 0x1413ffcd0 class_142012d88__vf6 (80 bytes)
// likely: the result (heuristic)
uint128_t class_142012d88__vf6(struct class_142012d88 *this, uint32_t a2)
{
    int64_t v1;
    uint128_t v2;

    if ((uint16_t)a2 == 0xffff || a2 >= this->f0x78_32) {
        return this->vt->vf22(this) /* likely */;
    }
    v1 = this->f0xa4_32;
    v2 = sub_1413ffab0((void *)this + 96, a2);
    return insert128(v2, as_u32(as_f32((uint32_t)v2) * 1024.0f / (float)v1), 0, 32);
}
