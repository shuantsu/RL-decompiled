/* class_141c80a20::vf86 @ 0x1407237a0
 * name: class_141c80a20::vf86 (vtable); C name class_141c80a20__vf86
 * 107 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407237c9 sub_1403a9c70
 *   0x1407237dc (indirect)
 *   0x1407237fa (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: class_141c80a20 (slot 86, introduced; also inherited by 19 classes)
 * vtable slots:
 *   slot 86 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 86 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 86 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 86 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 86 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 86 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 86 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 *   slot 86 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 86 of 0x141cd1670 vtable_141cd1670 [code]
 *   slot 86 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 86 of 0x141cd1d00 vtable_141cd1d00 [code]
 *   slot 86 of 0x141cd2048 vtable_141cd2048 [code]
 *   slot 86 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 86 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 86 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 86 of 0x141cd2d28 vtable_141cd2d28 [code]
 * interface:
 *   signature: void class_141c80a20__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80a20; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x1407237a0 class_141c80a20__vf86 (107 bytes)
// likely: that there is no result (heuristic)
void class_141c80a20__vf86(struct class_141c80a20 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    v4 = this->f0x60_32;
    v5 = shadow_0;
    this->f0x60_32 = v5;
    if (v4 != v5) {
        this->vt->vf58(this, 1, 0) /* likely */;
    }
    return;
}
