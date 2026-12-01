/* class_142012e50::vf3 @ 0x1413ff1a0
 * name: class_142012e50::vf3 (vtable); C name class_142012e50__vf3
 * 94 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142012e50 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: v128@xmm0 class_142012e50__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012e50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x6c_32, f0x94_32 */

// 0x1413ff1a0 class_142012e50__vf3 (94 bytes)
// likely: the result (heuristic)
uint128_t class_142012e50__vf3(struct class_142012e50 *this, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    if ((uint16_t)a2 != 0xffff) {
        v1 = (uint32_t)((a2 << 3) + 2) + this->f0x6c_32;
        v2 = *(ptr_u *)this->f0x60_64;
        return (uint128_t)as_u32((float)(int64_t)(uint64_t)(*(uint8_t *)(v2 + v1) | (uint32_t)(int16_t)(*(uint8_t *)(v2 + (v1 + 1)) << 8)) * 1024.0f / (float)(int64_t)(uint64_t)this->f0x94_32);
    }
    return this->vt->vf21(this) /* likely */;
}
