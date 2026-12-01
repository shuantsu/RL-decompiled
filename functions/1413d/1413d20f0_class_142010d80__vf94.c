/* class_142010d80::vf94 @ 0x1413d20f0
 * name: class_142010d80::vf94 (vtable); C name class_142010d80__vf94
 * 85 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2128 (indirect)
 *   0x1413d213a __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142010d80 (slot 94, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 94 of 0x142010d80 vtable_142010d80 [code]
 *   slot 94 of 0x142011168 vtable_142011168 [code]
 *   slot 94 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 94 of 0x142052d08 vtable_142052d08 [code]
 *   slot 94 of 0x142053880 vtable_142053880 [code]
 *   slot 94 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d20f0 class_142010d80__vf94 (85 bytes)
// likely: the result (heuristic)
uint64_t class_142010d80__vf94(struct class_142010d80 *this, uint64_t a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(uint64_t)this->vt;
    local_38 = 0x3f800000;
    local_28 = 0x3f80000000000000;
    ((struct class_142010d80_vtbl *)v1)->vf62(this, 1.0f, 0.0078125, &local_38) /* likely */;
    return a2;
}
