/* class_141cd2d28::vf82 @ 0x14088ae80
 * name: class_141cd2d28::vf82 (vtable); C name class_141cd2d28__vf82
 * 141 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088aea9 sub_1403a9c70
 *   0x14088aebc (indirect)
 *   0x14088aef6 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: class_141cd2d28 (slot 82, overrides sub_140715870) [likely]
 * vtable slots:
 *   slot 82 of 0x141cd2d28 vtable_141cd2d28 [code]
 * interface:
 *   signature: void class_141cd2d28__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2d28; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x108_64, f0x110_32, f0x114_32 */

// 0x14088ae80 class_141cd2d28__vf82 (141 bytes)
// likely: that there is no result (heuristic)
void class_141cd2d28__vf82(struct class_141cd2d28 *this)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    this->f0x60_32 = shadow_0;
    v4 = this->f0x114_32;
    this->f0x110_32 = 0;
    if (v4 != 0) {
        this->f0x114_32 = 0;
        v5 = this->f0x108_64;
        if (v5 != 0) {
            this->f0x108_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    return;
}
