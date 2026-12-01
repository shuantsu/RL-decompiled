/* class_142012cc8::vf3 @ 0x1413ff130
 * name: class_142012cc8::vf3 (vtable); C name class_142012cc8__vf3
 * 92 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425305b8 g_1425305b8 read|write 1
 * class: class_142012cc8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i64@rax class_142012cc8__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012cc8::vf5 at 0x141400228, through class_142012cc8::vf3
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x1413ff130 class_142012cc8__vf3 (92 bytes)
// likely: the result (heuristic)
uint64_t class_142012cc8__vf3(struct class_142012cc8 *this, uint32_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf21(this) /* likely */;
    }
    v1 = this->f0x70_64;
    if (v1 == 0) {
        v2 = *(uint8_t *)&g_1425305b8;
        v3 = (void *)(uint64_t)this->vt;
        *(uint8_t *)&g_1425305b8 = v2 == 0 ? 1 : (uint32_t)v2;
        return ((struct class_142012cc8_vtbl *)v3)->vf21(this, 1) /* likely */;
    }
    v4 = a2;
    if (v4 >= v1) {
        return v4;
    }
    return this->f0x68_64;
}
