/* class_141caac48::vf82 @ 0x14084b960
 * name: class_141caac48::vf82 (vtable); C name class_141caac48__vf82
 * 92 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084b989 sub_1403a9c70
 *   0x14084b99c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: class_141caac48 (slot 82, overrides sub_140715870; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141caac48 vtable_141caac48 [code]
 *   slot 82 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 82 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x14084b960 class_141caac48__vf82 (92 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf82(struct class_141caac48 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    this->f0x60_32 = shadow_0;
    this->vt->vf109(this) /* likely */; return;
}
