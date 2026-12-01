/* class_14200d570::vf3 @ 0x1413949b0
 * name: class_14200d570::vf3 (vtable); C name class_14200d570__vf3
 * 90 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251fc7d g_14251fc7d read|write 1
 * class: class_14200d570 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: i64@rax class_14200d570__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d570::vf5 at 0x141394d16, through class_14200d570::vf3
 */
struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x1413949b0 class_14200d570__vf3 (90 bytes)
// likely: the result (heuristic)
uint64_t class_14200d570__vf3(struct class_14200d570 *this, uint32_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    if (a2 == -1) {
        return this->vt->vf21(this) /* likely */;
    }
    v1 = this->f0x58_64;
    if (v1 == 0) {
        v2 = *(uint8_t *)&g_14251fc7d;
        v3 = (void *)(uint64_t)this->vt;
        *(uint8_t *)&g_14251fc7d = v2 == 0 ? 1 : (uint32_t)v2;
        return ((struct class_14200d570_vtbl *)v3)->vf21(this, 1) /* likely */;
    }
    v4 = a2;
    if (v4 >= v1) {
        return v4;
    }
    return this->f0x50_64;
}
